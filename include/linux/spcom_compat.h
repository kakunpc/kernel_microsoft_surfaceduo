/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _LINUX_SPCOM_COMPAT_H
#define _LINUX_SPCOM_COMPAT_H

#include <linux/poll.h>
#include <uapi/linux/spcom.h>

extern const struct file_operations spcom_fops;

static inline bool spcom_needs_poll_compat(struct file *file, u16 events)
{
	return (events & (SPCOM_POLL_WAIT_FLAG | SPCOM_POLL_READY_FLAG)) &&
	       file->f_op == &spcom_fops;
}

u16 spcom_poll_legacy(struct file *file, poll_table *wait, u16 events,
		      u64 *start);

#endif /* _LINUX_SPCOM_COMPAT_H */
