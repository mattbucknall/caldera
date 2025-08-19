// Copyright (c) 2025 Matthew T. Bucknall
// SPDX-License-Identifier: MIT
//
// This file is part of Caledra and is licensed under the MIT License.
// See the LICENSE file in the project root for details.

#include "cdr-result.h"


const char *cdr_result_to_string(cdr_result_t result) {
    switch (result) {
    case CDR_RESULT_OK:
        return "OK";

    /* POSIX base errors */
    case CDR_RESULT_PERM:
        return "Operation not permitted";
    case CDR_RESULT_NOENT:
        return "No such file or directory";
    case CDR_RESULT_SRCH:
        return "No such process";
    case CDR_RESULT_INTR:
        return "Interrupted system call";
    case CDR_RESULT_IO:
        return "I/O error";
    case CDR_RESULT_NXIO:
        return "No such device or address";
    case CDR_RESULT_2BIG:
        return "Argument list too long";
    case CDR_RESULT_NOEXEC:
        return "Exec format error";
    case CDR_RESULT_BADF:
        return "Bad file descriptor";
    case CDR_RESULT_CHILD:
        return "No child processes";
    case CDR_RESULT_AGAIN:
        return "Resource temporarily unavailable";
    case CDR_RESULT_NOMEM:
        return "Cannot allocate memory";
    case CDR_RESULT_ACCES:
        return "Permission denied";
    case CDR_RESULT_FAULT:
        return "Bad address";
    case CDR_RESULT_BUSY:
        return "Device or resource busy";
    case CDR_RESULT_EXIST:
        return "File exists";
    case CDR_RESULT_XDEV:
        return "Cross-device link";
    case CDR_RESULT_NODEV:
        return "No such device";
    case CDR_RESULT_NOTDIR:
        return "Not a directory";
    case CDR_RESULT_ISDIR:
        return "Is a directory";
    case CDR_RESULT_INVAL:
        return "Invalid argument";
    case CDR_RESULT_NFILE:
        return "Too many open files in system";
    case CDR_RESULT_MFILE:
        return "Too many open files";
    case CDR_RESULT_NOTTY:
        return "Inappropriate ioctl for device";
    case CDR_RESULT_FBIG:
        return "File too large";
    case CDR_RESULT_NOSPC:
        return "No space left on device";
    case CDR_RESULT_SPIPE:
        return "Illegal seek";
    case CDR_RESULT_ROFS:
        return "Read-only file system";
    case CDR_RESULT_MLINK:
        return "Too many links";
    case CDR_RESULT_PIPE:
        return "Broken pipe";
    case CDR_RESULT_DOM:
        return "Numerical argument out of domain";
    case CDR_RESULT_RANGE:
        return "Numerical result out of range";

    /* Socket-related errors */
    case CDR_RESULT_ADDRINUSE:
        return "Address already in use";
    case CDR_RESULT_ADDRNOTAVAIL:
        return "Cannot assign requested address";
    case CDR_RESULT_AFNOSUPPORT:
        return "Address family not supported";
    case CDR_RESULT_ALREADY:
        return "Operation already in progress";
    case CDR_RESULT_CONNABORTED:
        return "Software caused connection abort";
    case CDR_RESULT_CONNREFUSED:
        return "Connection refused";
    case CDR_RESULT_CONNRESET:
        return "Connection reset by peer";
    case CDR_RESULT_DESTADDRREQ:
        return "Destination address required";
    case CDR_RESULT_HOSTUNREACH:
        return "No route to host";
    case CDR_RESULT_INPROGRESS:
        return "Operation now in progress";
    case CDR_RESULT_ISCONN:
        return "Transport endpoint is already connected";
    case CDR_RESULT_NETDOWN:
        return "Network is down";
    case CDR_RESULT_NETRESET:
        return "Network dropped connection on reset";
    case CDR_RESULT_NETUNREACH:
        return "Network is unreachable";
    case CDR_RESULT_NOBUFS:
        return "No buffer space available";
    case CDR_RESULT_NOPROTOOPT:
        return "Protocol not available";
    case CDR_RESULT_NOTCONN:
        return "Transport endpoint is not connected";
    case CDR_RESULT_NOTSOCK:
        return "Socket operation on non-socket";
    case CDR_RESULT_OPNOTSUPP:
        return "Operation not supported on socket";
    case CDR_RESULT_PROTONOSUPPORT:
        return "Protocol not supported";
    case CDR_RESULT_PROTOTYPE:
        return "Protocol wrong type for socket";
    case CDR_RESULT_TIMEDOUT:
        return "Connection timed out";

    default:
        return "Undefined error";
    }
}
