#ifndef _ZBD_H_
#define _ZBD_H_

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <libgen.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>
#include <malloc.h>
#include <libzbd/zbd.h>

enum zbd_cmd {
	ZBD_REPORT,
	ZBD_RESET,
	ZBD_OPEN,
	ZBD_CLOSE,
	ZBD_FINISH,
	ZBD_DUMP,
	ZBD_RESTORE,
};

struct zbd_opts {
	/* Common options */
	char			*dev_path;
	char			*dump_path;
	char			*dump_prefix;
	struct zbd_info		dev_info;
	enum zbd_cmd		cmd;
	long long		ofst;
	long long		len;
	size_t			unit;

	/* Report zones options */
	bool			rep_csv;
	bool			rep_num_zones;
	bool			rep_capacity;
	bool			rep_dump;
	enum zbd_report_option	rep_opt;
};
#endif
