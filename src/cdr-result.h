/// @file cdr-result.h
// Copyright (c) 2025 Matthew T. Bucknall
// SPDX-License-Identifier: MIT
//
// This file is part of Caledra and is licensed under the MIT License.
// See the LICENSE file in the project root for details.

#pragma once

#include <errno.h>


/**
 * Enumeration of result codes. @ref CDR_RESULT_OK is the only affirmativeg result code - all other result codes
 * indicate occurance of an error.
 */
typedef enum {
    CDR_RESULT_OK = 0,

    /* POSIX base errors */
    CDR_RESULT_PERM = EPERM,     /* Operation not permitted */
    CDR_RESULT_NOENT = ENOENT,   /* No such file or directory */
    CDR_RESULT_SRCH = ESRCH,     /* No such process */
    CDR_RESULT_INTR = EINTR,     /* Interrupted system call */
    CDR_RESULT_IO = EIO,         /* I/O error */
    CDR_RESULT_NXIO = ENXIO,     /* No such device or address */
    CDR_RESULT_2BIG = E2BIG,     /* Argument list too long */
    CDR_RESULT_NOEXEC = ENOEXEC, /* Exec format error */
    CDR_RESULT_BADF = EBADF,     /* Bad file descriptor */
    CDR_RESULT_CHILD = ECHILD,   /* No child processes */
    CDR_RESULT_AGAIN = EAGAIN,   /* Resource temporarily unavailable */
    CDR_RESULT_NOMEM = ENOMEM,   /* Cannot allocate memory */
    CDR_RESULT_ACCES = EACCES,   /* Permission denied */
    CDR_RESULT_FAULT = EFAULT,   /* Bad address */
    CDR_RESULT_BUSY = EBUSY,     /* Device or resource busy */
    CDR_RESULT_EXIST = EEXIST,   /* File exists */
    CDR_RESULT_XDEV = EXDEV,     /* Cross-device link */
    CDR_RESULT_NODEV = ENODEV,   /* No such device */
    CDR_RESULT_NOTDIR = ENOTDIR, /* Not a directory */
    CDR_RESULT_ISDIR = EISDIR,   /* Is a directory */
    CDR_RESULT_INVAL = EINVAL,   /* Invalid argument */
    CDR_RESULT_NFILE = ENFILE,   /* Too many open files in system */
    CDR_RESULT_MFILE = EMFILE,   /* Too many open files */
    CDR_RESULT_NOTTY = ENOTTY,   /* Inappropriate ioctl for device */
    CDR_RESULT_FBIG = EFBIG,     /* File too large */
    CDR_RESULT_NOSPC = ENOSPC,   /* No space left on device */
    CDR_RESULT_SPIPE = ESPIPE,   /* Illegal seek */
    CDR_RESULT_ROFS = EROFS,     /* Read-only file system */
    CDR_RESULT_MLINK = EMLINK,   /* Too many links */
    CDR_RESULT_PIPE = EPIPE,     /* Broken pipe */
    CDR_RESULT_DOM = EDOM,       /* Numerical argument out of domain */
    CDR_RESULT_RANGE = ERANGE,   /* Numerical result out of range */

    /* Additional POSIX errors useful for Windows mapping */
    CDR_RESULT_CANCELED = ECANCELED,       /* Operation canceled */
    CDR_RESULT_NOTSUP = ENOTSUP,           /* Operation not supported (non-socket) */
    CDR_RESULT_OVERFLOW = EOVERFLOW,       /* Value too large for data type */
    CDR_RESULT_LOOP = ELOOP,               /* Too many levels of symbolic links */
    CDR_RESULT_NAMETOOLONG = ENAMETOOLONG, /* Filename too long */
    CDR_RESULT_DEADLK = EDEADLK,           /* Resource deadlock avoided */

    /* Socket-related errors (POSIX.1-2008) */
    CDR_RESULT_ADDRINUSE = EADDRINUSE,           /* Address already in use */
    CDR_RESULT_ADDRNOTAVAIL = EADDRNOTAVAIL,     /* Cannot assign requested address */
    CDR_RESULT_AFNOSUPPORT = EAFNOSUPPORT,       /* Address family not supported */
    CDR_RESULT_ALREADY = EALREADY,               /* Operation already in progress */
    CDR_RESULT_CONNABORTED = ECONNABORTED,       /* Connection aborted */
    CDR_RESULT_CONNREFUSED = ECONNREFUSED,       /* Connection refused */
    CDR_RESULT_CONNRESET = ECONNRESET,           /* Connection reset by peer */
    CDR_RESULT_DESTADDRREQ = EDESTADDRREQ,       /* Destination address required */
    CDR_RESULT_HOSTUNREACH = EHOSTUNREACH,       /* No route to host */
    CDR_RESULT_INPROGRESS = EINPROGRESS,         /* Operation in progress */
    CDR_RESULT_ISCONN = EISCONN,                 /* Already connected */
    CDR_RESULT_NETDOWN = ENETDOWN,               /* Network is down */
    CDR_RESULT_NETRESET = ENETRESET,             /* Connection reset by network */
    CDR_RESULT_NETUNREACH = ENETUNREACH,         /* Network unreachable */
    CDR_RESULT_NOBUFS = ENOBUFS,                 /* No buffer space available */
    CDR_RESULT_NOPROTOOPT = ENOPROTOOPT,         /* Protocol not available */
    CDR_RESULT_NOTCONN = ENOTCONN,               /* Not connected */
    CDR_RESULT_NOTSOCK = ENOTSOCK,               /* Socket operation on non-socket */
    CDR_RESULT_OPNOTSUPP = EOPNOTSUPP,           /* Operation not supported on socket */
    CDR_RESULT_PROTONOSUPPORT = EPROTONOSUPPORT, /* Protocol not supported */
    CDR_RESULT_PROTOTYPE = EPROTOTYPE,           /* Protocol wrong type */
    CDR_RESULT_TIMEDOUT = ETIMEDOUT,             /* Connection timed out */

    CDR_RESULT_WOULDBLOCK = EWOULDBLOCK /* Operation would block */
} cdr_result_t;


/**
 * Provides user readable string indicative of given result code.
 *
 * @param result    Result code.
 *
 * @return  String.
 */
const char *cdr_result_to_string(cdr_result_t result);
