import re
from collections import Counter

input_file = "./seq_checkpoint_page_order.txt"      # 체크포인트 로그가 들어 있는 파일 이름
output_file = "checkpoint_count100000.txt"   # 결과를 저장할 파일 이름

def main():
    pgno_list = []

    with open(input_file, "r") as f:
        for line in f:
            # "pgno=숫자" 패턴 찾기
            match = re.search(r"pgno=(\d+)", line)
            if match:
                pgno = int(match.group(1))
                pgno_list.append(pgno)

    # 페이지 번호별 등장 횟수 계산
    counter = Counter(pgno_list)

    # 등장 횟수 기준 내림차순 정렬
    sorted_items = sorted(counter.items(), key=lambda x: x[1], reverse=True)

    # 결과 파일로 저장
    with open(output_file, "w") as f:
        for pgno, count in sorted_items:
            f.write(f"{pgno}\t{count}\n")

    print(f"완료되었습니다. 결과가 '{output_file}' 파일에 저장되었습니다.")

if __name__ == "__main__":
    main()

