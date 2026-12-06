/* hostsfile HEADER */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* access facility for the local system HOSTS database */
/* version %I% last-modified %G% */


/* revision history:

	= 1998-06-01, David A­D­ Morano
	This code was originally written (and largely forgotten).

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */

#ifndef	HOSTSFILE_INCLUDE
#define	HOSTSFILE_INCLUDE


#include	<envstandards.h>	/* MUST be first to configure */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<vecelem.h>		/* LIBUC */
#include	<vecstr.h>		/* LIBUC */


#define	HOSTSFILE		struct hostsfile_head
#define	HOSTSFILE_FI		struct hostsfile_filer
#define	HOSTSFILE_ENT		struct hostsfile_entry
#define	HOSTSFILE_ERR		struct hostsfile_errline
#define	HOSTSFILE_CUR		struct hostsfile_cursor
#define	HOSTSFILE_MAGIC		0x31415926
#define	HOSTSFILE_FILEMAGIC	"hostscache"
#define	HOSTSFILE_CACHEDIR	"/var/tmp/hostscache"
#define	HOSTSFILE_CACHENAMELEN	14


struct hostsfile_cursor {
	int		i, j ;
} ;

struct hostsfile_head {
	char		*cdir ;			/* cache directory */
	vecelem		*flp ;			/* file-list-pointer */
	vecelem		*hlp ;			/* host-list-pointer */
	time_t		checktime ;
	uint		magval ;
} ; /* end struct */

struct hostsfile_file {
	cchar		*hostsfname ;		/* file path name */
	cchar		*cachefname ;
	time_t		mtime ;
} ; /* end struct */

struct hostsfile_entry {
	uint		fi ;			/* file index */
	uint		ai ;			/* access index to record */
} ; /* end struct */

struct hostsfile_errline {
	cchar		*filename ;
	int		line ;
} ; /* end struct */

typedef	HOSTSFILE	hostsfile ;
typedef	HOSTSFILE_FI	hostsfile_fi ;
typedef	HOSTSFILE_ENT	hostsfile_ent ;
typedef	HOSTSFILE_ERR	hostsfile_err ;
typedef	HOSTSFILE_CUR	hostsfile_cur ;

EXTERNC_begin
    extern int hostsfile_start(hostsfile *,char *,char *,vecelem *) noex ;
    extern int hostsfile_fileadd(hostsfile *,char *,vecele *) noex ;
    extern int hostsfile_finish(hostsfile *) noex ;
    extern int hostsfile_check(hostsfile *,vecelem *) noex ;
    extern int hostsfile_curbegin(hostsfile *,hostsfile_cur *) noex ;
    extern int hostsfile_curenum(hostsfile *,hostsfile_cur *,
		hostsfile_ent **) noex ;
    extern int hostsfile_curend(hostsfile *,hostsfile_cur *) noex ;
    extern int hostsfile_allowed(hostsfile *,char *,char *,
		char *,char *) noex ;
    extern int hostsfile_anyallowed(hostsfile *,vecstr *,vecstr *,
		char *,char *) noex ;
EXTERNC_end

#ifdef	COMMENT
EXTERNC_begin
    extern int hostsfile_find(hostsfile *,char *,HOSTSFILE_ENT **) noex ;
EXTERNC_end
#endif


#endif /* HOSTSFILE_INCLUDE */


