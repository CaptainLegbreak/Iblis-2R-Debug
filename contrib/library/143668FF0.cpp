// libcurl 7.75.0 (curl licence): the library's own text.
// iblis: lang:c
#define SECURITY_WIN32 1
#include <ws2tcpip.h>
#include <stdio.h>
#include <limits.h>
#include <sys/types.h>
#include <time.h>
#include <winsock2.h>
#include <winerror.h>
#include <windows.h>
#include <tchar.h>
#include <assert.h>
#include <io.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <ctype.h>
#include <errno.h>
#include <malloc.h>
#include <fcntl.h>
#include <stdbool.h>
#include <stddef.h>
#include <security.h>
#include <sspi.h>
#include <rpc.h>
#include <schnlsp.h>
#include <schannel.h>
size_t fread(void*, size_t, size_t, FILE*);   // 0x0000000143AE8760
// iblis: differs the library's own declaration
typedef int curl_socklen_t;
typedef __int64 curl_off_t;
typedef struct Curl_easy CURL;
typedef SOCKET curl_socket_t;
typedef enum {
  CURLSSLBACKEND_NONE = 0,
  CURLSSLBACKEND_OPENSSL = 1,
  CURLSSLBACKEND_GNUTLS = 2,
  CURLSSLBACKEND_NSS = 3,
  CURLSSLBACKEND_OBSOLETE4 = 4,
  CURLSSLBACKEND_GSKIT = 5,
  CURLSSLBACKEND_POLARSSL = 6,
  CURLSSLBACKEND_WOLFSSL = 7,
  CURLSSLBACKEND_SCHANNEL = 8,
  CURLSSLBACKEND_SECURETRANSPORT = 9,
  CURLSSLBACKEND_AXTLS = 10,
  CURLSSLBACKEND_MBEDTLS = 11,
  CURLSSLBACKEND_MESALINK = 12,
  CURLSSLBACKEND_BEARSSL = 13
} curl_sslbackend;
struct curl_httppost {
  struct curl_httppost *next;
  char *name;
  long namelength;
  char *contents;
  long contentslength;

  char *buffer;
  long bufferlength;
  char *contenttype;
  struct curl_slist *contentheader;
  struct curl_httppost *more;


  long flags;
  char *showfilename;


  void *userp;

  curl_off_t contentlen;


};
typedef int (*curl_progress_callback)(void *clientp,
                                      double dltotal,
                                      double dlnow,
                                      double ultotal,
                                      double ulnow);
typedef int (*curl_xferinfo_callback)(void *clientp,
                                      curl_off_t dltotal,
                                      curl_off_t dlnow,
                                      curl_off_t ultotal,
                                      curl_off_t ulnow);
typedef size_t (*curl_write_callback)(char *buffer,
                                      size_t size,
                                      size_t nitems,
                                      void *outstream);
typedef int (*curl_resolver_start_callback)(void *resolver_state,
                                            void *reserved, void *userdata);
typedef long (*curl_chunk_bgn_callback)(const void *transfer_info,
                                        void *ptr,
                                        int remains);
typedef long (*curl_chunk_end_callback)(void *ptr);
typedef int (*curl_fnmatch_callback)(void *ptr,
                                     const char *pattern,
                                     const char *string);
typedef int (*curl_seek_callback)(void *instream,
                                  curl_off_t offset,
                                  int origin);
typedef size_t (*curl_read_callback)(char *buffer,
                                      size_t size,
                                      size_t nitems,
                                      void *instream);
typedef int (*curl_trailer_callback)(struct curl_slist **list,
                                      void *userdata);
typedef enum {
  CURLSOCKTYPE_IPCXN,
  CURLSOCKTYPE_ACCEPT,
  CURLSOCKTYPE_LAST
} curlsocktype;
typedef int (*curl_sockopt_callback)(void *clientp,
                                     curl_socket_t curlfd,
                                     curlsocktype purpose);
struct curl_sockaddr {
  int family;
  int socktype;
  int protocol;
  unsigned int addrlen;


  struct sockaddr addr;
};
typedef curl_socket_t
(*curl_opensocket_callback)(void *clientp,
                            curlsocktype purpose,
                            struct curl_sockaddr *address);
typedef int
(*curl_closesocket_callback)(void *clientp, curl_socket_t item);
typedef enum {
  CURLIOE_OK,
  CURLIOE_UNKNOWNCMD,
  CURLIOE_FAILRESTART,
  CURLIOE_LAST
} curlioerr;
typedef curlioerr (*curl_ioctl_callback)(CURL *handle,
                                         int cmd,
                                         void *clientp);
typedef void *(*curl_malloc_callback)(size_t size);
typedef void (*curl_free_callback)(void *ptr);
typedef void *(*curl_realloc_callback)(void *ptr, size_t size);
typedef char *(*curl_strdup_callback)(const char *str);
typedef void *(*curl_calloc_callback)(size_t nmemb, size_t size);
typedef enum {
  CURLINFO_TEXT = 0,
  CURLINFO_HEADER_IN,
  CURLINFO_HEADER_OUT,
  CURLINFO_DATA_IN,
  CURLINFO_DATA_OUT,
  CURLINFO_SSL_DATA_IN,
  CURLINFO_SSL_DATA_OUT,
  CURLINFO_END
} curl_infotype;
typedef int (*curl_debug_callback)
       (CURL *handle,
        curl_infotype type,
        char *data,
        size_t size,
        void *userptr);
typedef enum {
  CURLE_OK = 0,
  CURLE_UNSUPPORTED_PROTOCOL,
  CURLE_FAILED_INIT,
  CURLE_URL_MALFORMAT,
  CURLE_NOT_BUILT_IN,

  CURLE_COULDNT_RESOLVE_PROXY,
  CURLE_COULDNT_RESOLVE_HOST,
  CURLE_COULDNT_CONNECT,
  CURLE_WEIRD_SERVER_REPLY,
  CURLE_REMOTE_ACCESS_DENIED,


  CURLE_FTP_ACCEPT_FAILED,

  CURLE_FTP_WEIRD_PASS_REPLY,
  CURLE_FTP_ACCEPT_TIMEOUT,


  CURLE_FTP_WEIRD_PASV_REPLY,
  CURLE_FTP_WEIRD_227_FORMAT,
  CURLE_FTP_CANT_GET_HOST,
  CURLE_HTTP2,


  CURLE_FTP_COULDNT_SET_TYPE,
  CURLE_PARTIAL_FILE,
  CURLE_FTP_COULDNT_RETR_FILE,
  CURLE_OBSOLETE20,
  CURLE_QUOTE_ERROR,
  CURLE_HTTP_RETURNED_ERROR,
  CURLE_WRITE_ERROR,
  CURLE_OBSOLETE24,
  CURLE_UPLOAD_FAILED,
  CURLE_READ_ERROR,
  CURLE_OUT_OF_MEMORY,




  CURLE_OPERATION_TIMEDOUT,
  CURLE_OBSOLETE29,
  CURLE_FTP_PORT_FAILED,
  CURLE_FTP_COULDNT_USE_REST,
  CURLE_OBSOLETE32,
  CURLE_RANGE_ERROR,
  CURLE_HTTP_POST_ERROR,
  CURLE_SSL_CONNECT_ERROR,
  CURLE_BAD_DOWNLOAD_RESUME,
  CURLE_FILE_COULDNT_READ_FILE,
  CURLE_LDAP_CANNOT_BIND,
  CURLE_LDAP_SEARCH_FAILED,
  CURLE_OBSOLETE40,
  CURLE_FUNCTION_NOT_FOUND,
  CURLE_ABORTED_BY_CALLBACK,
  CURLE_BAD_FUNCTION_ARGUMENT,
  CURLE_OBSOLETE44,
  CURLE_INTERFACE_FAILED,
  CURLE_OBSOLETE46,
  CURLE_TOO_MANY_REDIRECTS,
  CURLE_UNKNOWN_OPTION,
  CURLE_TELNET_OPTION_SYNTAX,
  CURLE_OBSOLETE50,
  CURLE_OBSOLETE51,
  CURLE_GOT_NOTHING,
  CURLE_SSL_ENGINE_NOTFOUND,
  CURLE_SSL_ENGINE_SETFAILED,

  CURLE_SEND_ERROR,
  CURLE_RECV_ERROR,
  CURLE_OBSOLETE57,
  CURLE_SSL_CERTPROBLEM,
  CURLE_SSL_CIPHER,
  CURLE_PEER_FAILED_VERIFICATION,

  CURLE_BAD_CONTENT_ENCODING,
  CURLE_LDAP_INVALID_URL,
  CURLE_FILESIZE_EXCEEDED,
  CURLE_USE_SSL_FAILED,
  CURLE_SEND_FAIL_REWIND,

  CURLE_SSL_ENGINE_INITFAILED,
  CURLE_LOGIN_DENIED,

  CURLE_TFTP_NOTFOUND,
  CURLE_TFTP_PERM,
  CURLE_REMOTE_DISK_FULL,
  CURLE_TFTP_ILLEGAL,
  CURLE_TFTP_UNKNOWNID,
  CURLE_REMOTE_FILE_EXISTS,
  CURLE_TFTP_NOSUCHUSER,
  CURLE_CONV_FAILED,
  CURLE_CONV_REQD,




  CURLE_SSL_CACERT_BADFILE,

  CURLE_REMOTE_FILE_NOT_FOUND,
  CURLE_SSH,



  CURLE_SSL_SHUTDOWN_FAILED,

  CURLE_AGAIN,


  CURLE_SSL_CRL_BADFILE,

  CURLE_SSL_ISSUER_ERROR,

  CURLE_FTP_PRET_FAILED,
  CURLE_RTSP_CSEQ_ERROR,
  CURLE_RTSP_SESSION_ERROR,
  CURLE_FTP_BAD_FILE_LIST,
  CURLE_CHUNK_FAILED,
  CURLE_NO_CONNECTION_AVAILABLE,

  CURLE_SSL_PINNEDPUBKEYNOTMATCH,

  CURLE_SSL_INVALIDCERTSTATUS,
  CURLE_HTTP2_STREAM,

  CURLE_RECURSIVE_API_CALL,

  CURLE_AUTH_ERROR,

  CURLE_HTTP3,
  CURLE_QUIC_CONNECT_ERROR,
  CURLE_PROXY,
  CURL_LAST
} CURLcode;
typedef enum {
  CURLPX_OK,
  CURLPX_BAD_ADDRESS_TYPE,
  CURLPX_BAD_VERSION,
  CURLPX_CLOSED,
  CURLPX_GSSAPI,
  CURLPX_GSSAPI_PERMSG,
  CURLPX_GSSAPI_PROTECTION,
  CURLPX_IDENTD,
  CURLPX_IDENTD_DIFFER,
  CURLPX_LONG_HOSTNAME,
  CURLPX_LONG_PASSWD,
  CURLPX_LONG_USER,
  CURLPX_NO_AUTH,
  CURLPX_RECV_ADDRESS,
  CURLPX_RECV_AUTH,
  CURLPX_RECV_CONNECT,
  CURLPX_RECV_REQACK,
  CURLPX_REPLY_ADDRESS_TYPE_NOT_SUPPORTED,
  CURLPX_REPLY_COMMAND_NOT_SUPPORTED,
  CURLPX_REPLY_CONNECTION_REFUSED,
  CURLPX_REPLY_GENERAL_SERVER_FAILURE,
  CURLPX_REPLY_HOST_UNREACHABLE,
  CURLPX_REPLY_NETWORK_UNREACHABLE,
  CURLPX_REPLY_NOT_ALLOWED,
  CURLPX_REPLY_TTL_EXPIRED,
  CURLPX_REPLY_UNASSIGNED,
  CURLPX_REQUEST_FAILED,
  CURLPX_RESOLVE_HOST,
  CURLPX_SEND_AUTH,
  CURLPX_SEND_CONNECT,
  CURLPX_SEND_REQUEST,
  CURLPX_UNKNOWN_FAIL,
  CURLPX_UNKNOWN_MODE,
  CURLPX_USER_REJECTED,
  CURLPX_LAST
} CURLproxycode;
typedef CURLcode (*curl_conv_callback)(char *buffer, size_t length);
typedef CURLcode (*curl_ssl_ctx_callback)(CURL *curl,
                                          void *ssl_ctx,



                                          void *userptr);
typedef enum {
  CURLPROXY_HTTP = 0,

  CURLPROXY_HTTP_1_0 = 1,

  CURLPROXY_HTTPS = 2,
  CURLPROXY_SOCKS4 = 4,

  CURLPROXY_SOCKS5 = 5,
  CURLPROXY_SOCKS4A = 6,
  CURLPROXY_SOCKS5_HOSTNAME = 7


} curl_proxytype;
enum curl_khtype {
  CURLKHTYPE_UNKNOWN,
  CURLKHTYPE_RSA1,
  CURLKHTYPE_RSA,
  CURLKHTYPE_DSS,
  CURLKHTYPE_ECDSA,
  CURLKHTYPE_ED25519
};
struct curl_khkey {
  const char *key;

  size_t len;
  enum curl_khtype keytype;
};
enum curl_khmatch {
  CURLKHMATCH_OK,
  CURLKHMATCH_MISMATCH,
  CURLKHMATCH_MISSING,
  CURLKHMATCH_LAST
};
typedef int
  (*curl_sshkeycallback) (CURL *easy,
                          const struct curl_khkey *knownkey,
                          const struct curl_khkey *foundkey,
                          enum curl_khmatch,
                          void *clientp);
typedef enum {
  CURLUSESSL_NONE,
  CURLUSESSL_TRY,
  CURLUSESSL_CONTROL,
  CURLUSESSL_ALL,
  CURLUSESSL_LAST
} curl_usessl;
typedef enum {
  CURLFTP_CREATE_DIR_NONE,
  CURLFTP_CREATE_DIR,


  CURLFTP_CREATE_DIR_RETRY,

  CURLFTP_CREATE_DIR_LAST
} curl_ftpcreatedir;
typedef enum {

  CURLOPT_WRITEDATA = 10000 + 1,


  CURLOPT_URL = 10000 + 2,


  CURLOPT_PORT = 0 + 3,


  CURLOPT_PROXY = 10000 + 4,


  CURLOPT_USERPWD = 10000 + 5,


  CURLOPT_PROXYUSERPWD = 10000 + 6,


  CURLOPT_RANGE = 10000 + 7,




  CURLOPT_READDATA = 10000 + 9,



  CURLOPT_ERRORBUFFER = 10000 + 10,



  CURLOPT_WRITEFUNCTION = 20000 + 11,



  CURLOPT_READFUNCTION = 20000 + 12,


  CURLOPT_TIMEOUT = 0 + 13,
  CURLOPT_INFILESIZE = 0 + 14,


  CURLOPT_POSTFIELDS = 10000 + 15,


  CURLOPT_REFERER = 10000 + 16,



  CURLOPT_FTPPORT = 10000 + 17,


  CURLOPT_USERAGENT = 10000 + 18,
  CURLOPT_LOW_SPEED_LIMIT = 0 + 19,


  CURLOPT_LOW_SPEED_TIME = 0 + 20,







  CURLOPT_RESUME_FROM = 0 + 21,


  CURLOPT_COOKIE = 10000 + 22,



  CURLOPT_HTTPHEADER = 10000 + 23,


  CURLOPT_HTTPPOST = 10000 + 24,


  CURLOPT_SSLCERT = 10000 + 25,


  CURLOPT_KEYPASSWD = 10000 + 26,


  CURLOPT_CRLF = 0 + 27,


  CURLOPT_QUOTE = 10000 + 28,



  CURLOPT_HEADERDATA = 10000 + 29,



  CURLOPT_COOKIEFILE = 10000 + 31,



  CURLOPT_SSLVERSION = 0 + 32,


  CURLOPT_TIMECONDITION = 0 + 33,



  CURLOPT_TIMEVALUE = 0 + 34,







  CURLOPT_CUSTOMREQUEST = 10000 + 36,


  CURLOPT_STDERR = 10000 + 37,




  CURLOPT_POSTQUOTE = 10000 + 39,


  CURLOPT_OBSOLETE40 = 10000 + 40,


  CURLOPT_VERBOSE = 0 + 41,


  CURLOPT_HEADER = 0 + 42,


  CURLOPT_NOPROGRESS = 0 + 43,


  CURLOPT_NOBODY = 0 + 44,


  CURLOPT_FAILONERROR = 0 + 45,


  CURLOPT_UPLOAD = 0 + 46,


  CURLOPT_POST = 0 + 47,


  CURLOPT_DIRLISTONLY = 0 + 48,


  CURLOPT_APPEND = 0 + 50,



  CURLOPT_NETRC = 0 + 51,


  CURLOPT_FOLLOWLOCATION = 0 + 52,


  CURLOPT_TRANSFERTEXT = 0 + 53,


  CURLOPT_PUT = 0 + 54,







  CURLOPT_PROGRESSFUNCTION = 20000 + 56,



  CURLOPT_XFERINFODATA = 10000 + 57,



  CURLOPT_AUTOREFERER = 0 + 58,



  CURLOPT_PROXYPORT = 0 + 59,


  CURLOPT_POSTFIELDSIZE = 0 + 60,


  CURLOPT_HTTPPROXYTUNNEL = 0 + 61,


  CURLOPT_INTERFACE = 10000 + 62,




  CURLOPT_KRBLEVEL = 10000 + 63,


  CURLOPT_SSL_VERIFYPEER = 0 + 64,



  CURLOPT_CAINFO = 10000 + 65,





  CURLOPT_MAXREDIRS = 0 + 68,



  CURLOPT_FILETIME = 0 + 69,


  CURLOPT_TELNETOPTIONS = 10000 + 70,


  CURLOPT_MAXCONNECTS = 0 + 71,


  CURLOPT_OBSOLETE72 = 0 + 72,






  CURLOPT_FRESH_CONNECT = 0 + 74,




  CURLOPT_FORBID_REUSE = 0 + 75,



  CURLOPT_RANDOM_FILE = 10000 + 76,


  CURLOPT_EGDSOCKET = 10000 + 77,



  CURLOPT_CONNECTTIMEOUT = 0 + 78,



  CURLOPT_HEADERFUNCTION = 20000 + 79,




  CURLOPT_HTTPGET = 0 + 80,




  CURLOPT_SSL_VERIFYHOST = 0 + 81,



  CURLOPT_COOKIEJAR = 10000 + 82,


  CURLOPT_SSL_CIPHER_LIST = 10000 + 83,



  CURLOPT_HTTP_VERSION = 0 + 84,




  CURLOPT_FTP_USE_EPSV = 0 + 85,


  CURLOPT_SSLCERTTYPE = 10000 + 86,


  CURLOPT_SSLKEY = 10000 + 87,


  CURLOPT_SSLKEYTYPE = 10000 + 88,


  CURLOPT_SSLENGINE = 10000 + 89,




  CURLOPT_SSLENGINE_DEFAULT = 0 + 90,



  CURLOPT_DNS_USE_GLOBAL_CACHE = 0 + 91,


  CURLOPT_DNS_CACHE_TIMEOUT = 0 + 92,


  CURLOPT_PREQUOTE = 10000 + 93,


  CURLOPT_DEBUGFUNCTION = 20000 + 94,


  CURLOPT_DEBUGDATA = 10000 + 95,


  CURLOPT_COOKIESESSION = 0 + 96,



  CURLOPT_CAPATH = 10000 + 97,


  CURLOPT_BUFFERSIZE = 0 + 98,




  CURLOPT_NOSIGNAL = 0 + 99,


  CURLOPT_SHARE = 10000 + 100,




  CURLOPT_PROXYTYPE = 0 + 101,




  CURLOPT_ACCEPT_ENCODING = 10000 + 102,


  CURLOPT_PRIVATE = 10000 + 103,


  CURLOPT_HTTP200ALIASES = 10000 + 104,




  CURLOPT_UNRESTRICTED_AUTH = 0 + 105,




  CURLOPT_FTP_USE_EPRT = 0 + 106,




  CURLOPT_HTTPAUTH = 0 + 107,




  CURLOPT_SSL_CTX_FUNCTION = 20000 + 108,



  CURLOPT_SSL_CTX_DATA = 10000 + 109,





  CURLOPT_FTP_CREATE_MISSING_DIRS = 0 + 110,




  CURLOPT_PROXYAUTH = 0 + 111,





  CURLOPT_FTP_RESPONSE_TIMEOUT = 0 + 112,





  CURLOPT_IPRESOLVE = 0 + 113,






  CURLOPT_MAXFILESIZE = 0 + 114,




  CURLOPT_INFILESIZE_LARGE = 30000 + 115,




  CURLOPT_RESUME_FROM_LARGE = 30000 + 116,




  CURLOPT_MAXFILESIZE_LARGE = 30000 + 117,





  CURLOPT_NETRC_FILE = 10000 + 118,






  CURLOPT_USE_SSL = 0 + 119,


  CURLOPT_POSTFIELDSIZE_LARGE = 30000 + 120,


  CURLOPT_TCP_NODELAY = 0 + 121,
  CURLOPT_FTPSSLAUTH = 0 + 129,

  CURLOPT_IOCTLFUNCTION = 20000 + 130,
  CURLOPT_IOCTLDATA = 10000 + 131,






  CURLOPT_FTP_ACCOUNT = 10000 + 134,


  CURLOPT_COOKIELIST = 10000 + 135,


  CURLOPT_IGNORE_CONTENT_LENGTH = 0 + 136,





  CURLOPT_FTP_SKIP_PASV_IP = 0 + 137,



  CURLOPT_FTP_FILEMETHOD = 0 + 138,


  CURLOPT_LOCALPORT = 0 + 139,




  CURLOPT_LOCALPORTRANGE = 0 + 140,



  CURLOPT_CONNECT_ONLY = 0 + 141,



  CURLOPT_CONV_FROM_NETWORK_FUNCTION = 20000 + 142,



  CURLOPT_CONV_TO_NETWORK_FUNCTION = 20000 + 143,




  CURLOPT_CONV_FROM_UTF8_FUNCTION = 20000 + 144,



  CURLOPT_MAX_SEND_SPEED_LARGE = 30000 + 145,
  CURLOPT_MAX_RECV_SPEED_LARGE = 30000 + 146,


  CURLOPT_FTP_ALTERNATIVE_TO_USER = 10000 + 147,


  CURLOPT_SOCKOPTFUNCTION = 20000 + 148,
  CURLOPT_SOCKOPTDATA = 10000 + 149,



  CURLOPT_SSL_SESSIONID_CACHE = 0 + 150,


  CURLOPT_SSH_AUTH_TYPES = 0 + 151,


  CURLOPT_SSH_PUBLIC_KEYFILE = 10000 + 152,
  CURLOPT_SSH_PRIVATE_KEYFILE = 10000 + 153,


  CURLOPT_FTP_SSL_CCC = 0 + 154,


  CURLOPT_TIMEOUT_MS = 0 + 155,
  CURLOPT_CONNECTTIMEOUT_MS = 0 + 156,



  CURLOPT_HTTP_TRANSFER_DECODING = 0 + 157,
  CURLOPT_HTTP_CONTENT_DECODING = 0 + 158,



  CURLOPT_NEW_FILE_PERMS = 0 + 159,
  CURLOPT_NEW_DIRECTORY_PERMS = 0 + 160,



  CURLOPT_POSTREDIR = 0 + 161,


  CURLOPT_SSH_HOST_PUBLIC_KEY_MD5 = 10000 + 162,





  CURLOPT_OPENSOCKETFUNCTION = 20000 + 163,
  CURLOPT_OPENSOCKETDATA = 10000 + 164,


  CURLOPT_COPYPOSTFIELDS = 10000 + 165,


  CURLOPT_PROXY_TRANSFER_MODE = 0 + 166,


  CURLOPT_SEEKFUNCTION = 20000 + 167,
  CURLOPT_SEEKDATA = 10000 + 168,


  CURLOPT_CRLFILE = 10000 + 169,


  CURLOPT_ISSUERCERT = 10000 + 170,


  CURLOPT_ADDRESS_SCOPE = 0 + 171,



  CURLOPT_CERTINFO = 0 + 172,


  CURLOPT_USERNAME = 10000 + 173,
  CURLOPT_PASSWORD = 10000 + 174,


  CURLOPT_PROXYUSERNAME = 10000 + 175,
  CURLOPT_PROXYPASSWORD = 10000 + 176,
  CURLOPT_NOPROXY = 10000 + 177,


  CURLOPT_TFTP_BLKSIZE = 0 + 178,



  CURLOPT_SOCKS5_GSSAPI_SERVICE = 10000 + 179,


  CURLOPT_SOCKS5_GSSAPI_NEC = 0 + 180,





  CURLOPT_PROTOCOLS = 0 + 181,




  CURLOPT_REDIR_PROTOCOLS = 0 + 182,


  CURLOPT_SSH_KNOWNHOSTS = 10000 + 183,



  CURLOPT_SSH_KEYFUNCTION = 20000 + 184,


  CURLOPT_SSH_KEYDATA = 10000 + 185,


  CURLOPT_MAIL_FROM = 10000 + 186,


  CURLOPT_MAIL_RCPT = 10000 + 187,


  CURLOPT_FTP_USE_PRET = 0 + 188,


  CURLOPT_RTSP_REQUEST = 0 + 189,


  CURLOPT_RTSP_SESSION_ID = 10000 + 190,


  CURLOPT_RTSP_STREAM_URI = 10000 + 191,


  CURLOPT_RTSP_TRANSPORT = 10000 + 192,


  CURLOPT_RTSP_CLIENT_CSEQ = 0 + 193,


  CURLOPT_RTSP_SERVER_CSEQ = 0 + 194,


  CURLOPT_INTERLEAVEDATA = 10000 + 195,


  CURLOPT_INTERLEAVEFUNCTION = 20000 + 196,


  CURLOPT_WILDCARDMATCH = 0 + 197,



  CURLOPT_CHUNK_BGN_FUNCTION = 20000 + 198,



  CURLOPT_CHUNK_END_FUNCTION = 20000 + 199,


  CURLOPT_FNMATCH_FUNCTION = 20000 + 200,


  CURLOPT_CHUNK_DATA = 10000 + 201,


  CURLOPT_FNMATCH_DATA = 10000 + 202,


  CURLOPT_RESOLVE = 10000 + 203,


  CURLOPT_TLSAUTH_USERNAME = 10000 + 204,


  CURLOPT_TLSAUTH_PASSWORD = 10000 + 205,


  CURLOPT_TLSAUTH_TYPE = 10000 + 206,
  CURLOPT_TRANSFER_ENCODING = 0 + 207,



  CURLOPT_CLOSESOCKETFUNCTION = 20000 + 208,
  CURLOPT_CLOSESOCKETDATA = 10000 + 209,


  CURLOPT_GSSAPI_DELEGATION = 0 + 210,


  CURLOPT_DNS_SERVERS = 10000 + 211,



  CURLOPT_ACCEPTTIMEOUT_MS = 0 + 212,


  CURLOPT_TCP_KEEPALIVE = 0 + 213,


  CURLOPT_TCP_KEEPIDLE = 0 + 214,
  CURLOPT_TCP_KEEPINTVL = 0 + 215,


  CURLOPT_SSL_OPTIONS = 0 + 216,


  CURLOPT_MAIL_AUTH = 10000 + 217,


  CURLOPT_SASL_IR = 0 + 218,




  CURLOPT_XFERINFOFUNCTION = 20000 + 219,


  CURLOPT_XOAUTH2_BEARER = 10000 + 220,




  CURLOPT_DNS_INTERFACE = 10000 + 221,



  CURLOPT_DNS_LOCAL_IP4 = 10000 + 222,



  CURLOPT_DNS_LOCAL_IP6 = 10000 + 223,


  CURLOPT_LOGIN_OPTIONS = 10000 + 224,


  CURLOPT_SSL_ENABLE_NPN = 0 + 225,


  CURLOPT_SSL_ENABLE_ALPN = 0 + 226,



  CURLOPT_EXPECT_100_TIMEOUT_MS = 0 + 227,



  CURLOPT_PROXYHEADER = 10000 + 228,


  CURLOPT_HEADEROPT = 0 + 229,



  CURLOPT_PINNEDPUBLICKEY = 10000 + 230,


  CURLOPT_UNIX_SOCKET_PATH = 10000 + 231,


  CURLOPT_SSL_VERIFYSTATUS = 0 + 232,


  CURLOPT_SSL_FALSESTART = 0 + 233,


  CURLOPT_PATH_AS_IS = 0 + 234,


  CURLOPT_PROXY_SERVICE_NAME = 10000 + 235,


  CURLOPT_SERVICE_NAME = 10000 + 236,


  CURLOPT_PIPEWAIT = 0 + 237,


  CURLOPT_DEFAULT_PROTOCOL = 10000 + 238,


  CURLOPT_STREAM_WEIGHT = 0 + 239,


  CURLOPT_STREAM_DEPENDS = 10000 + 240,


  CURLOPT_STREAM_DEPENDS_E = 10000 + 241,


  CURLOPT_TFTP_NO_OPTIONS = 0 + 242,



  CURLOPT_CONNECT_TO = 10000 + 243,


  CURLOPT_TCP_FASTOPEN = 0 + 244,



  CURLOPT_KEEP_SENDING_ON_ERROR = 0 + 245,



  CURLOPT_PROXY_CAINFO = 10000 + 246,



  CURLOPT_PROXY_CAPATH = 10000 + 247,



  CURLOPT_PROXY_SSL_VERIFYPEER = 0 + 248,




  CURLOPT_PROXY_SSL_VERIFYHOST = 0 + 249,



  CURLOPT_PROXY_SSLVERSION = 0 + 250,


  CURLOPT_PROXY_TLSAUTH_USERNAME = 10000 + 251,


  CURLOPT_PROXY_TLSAUTH_PASSWORD = 10000 + 252,


  CURLOPT_PROXY_TLSAUTH_TYPE = 10000 + 253,


  CURLOPT_PROXY_SSLCERT = 10000 + 254,



  CURLOPT_PROXY_SSLCERTTYPE = 10000 + 255,


  CURLOPT_PROXY_SSLKEY = 10000 + 256,



  CURLOPT_PROXY_SSLKEYTYPE = 10000 + 257,


  CURLOPT_PROXY_KEYPASSWD = 10000 + 258,


  CURLOPT_PROXY_SSL_CIPHER_LIST = 10000 + 259,


  CURLOPT_PROXY_CRLFILE = 10000 + 260,



  CURLOPT_PROXY_SSL_OPTIONS = 0 + 261,


  CURLOPT_PRE_PROXY = 10000 + 262,



  CURLOPT_PROXY_PINNEDPUBLICKEY = 10000 + 263,


  CURLOPT_ABSTRACT_UNIX_SOCKET = 10000 + 264,


  CURLOPT_SUPPRESS_CONNECT_HEADERS = 0 + 265,


  CURLOPT_REQUEST_TARGET = 10000 + 266,


  CURLOPT_SOCKS5_AUTH = 0 + 267,


  CURLOPT_SSH_COMPRESSION = 0 + 268,


  CURLOPT_MIMEPOST = 10000 + 269,



  CURLOPT_TIMEVALUE_LARGE = 30000 + 270,


  CURLOPT_HAPPY_EYEBALLS_TIMEOUT_MS = 0 + 271,


  CURLOPT_RESOLVER_START_FUNCTION = 20000 + 272,


  CURLOPT_RESOLVER_START_DATA = 10000 + 273,


  CURLOPT_HAPROXYPROTOCOL = 0 + 274,


  CURLOPT_DNS_SHUFFLE_ADDRESSES = 0 + 275,


  CURLOPT_TLS13_CIPHERS = 10000 + 276,
  CURLOPT_PROXY_TLS13_CIPHERS = 10000 + 277,


  CURLOPT_DISALLOW_USERNAME_IN_URL = 0 + 278,


  CURLOPT_DOH_URL = 10000 + 279,


  CURLOPT_UPLOAD_BUFFERSIZE = 0 + 280,


  CURLOPT_UPKEEP_INTERVAL_MS = 0 + 281,


  CURLOPT_CURLU = 10000 + 282,


  CURLOPT_TRAILERFUNCTION = 20000 + 283,


  CURLOPT_TRAILERDATA = 10000 + 284,


  CURLOPT_HTTP09_ALLOWED = 0 + 285,


  CURLOPT_ALTSVC_CTRL = 0 + 286,


  CURLOPT_ALTSVC = 10000 + 287,


  CURLOPT_MAXAGE_CONN = 0 + 288,


  CURLOPT_SASL_AUTHZID = 10000 + 289,


  CURLOPT_MAIL_RCPT_ALLLOWFAILS = 0 + 290,


  CURLOPT_SSLCERT_BLOB = 40000 + 291,
  CURLOPT_SSLKEY_BLOB = 40000 + 292,
  CURLOPT_PROXY_SSLCERT_BLOB = 40000 + 293,
  CURLOPT_PROXY_SSLKEY_BLOB = 40000 + 294,
  CURLOPT_ISSUERCERT_BLOB = 40000 + 295,


  CURLOPT_PROXY_ISSUERCERT = 10000 + 296,
  CURLOPT_PROXY_ISSUERCERT_BLOB = 40000 + 297,





  CURLOPT_SSL_EC_CURVES = 10000 + 298,


  CURLOPT_HSTS_CTRL = 0 + 299,

  CURLOPT_HSTS = 10000 + 300,


  CURLOPT_HSTSREADFUNCTION = 20000 + 301,
  CURLOPT_HSTSREADDATA = 10000 + 302,


  CURLOPT_HSTSWRITEFUNCTION = 20000 + 303,
  CURLOPT_HSTSWRITEDATA = 10000 + 304,


  CURLOPT_AWS_SIGV4 = 10000 + 305,

  CURLOPT_LASTENTRY
} CURLoption;
enum {
  CURL_HTTP_VERSION_NONE,


  CURL_HTTP_VERSION_1_0,
  CURL_HTTP_VERSION_1_1,
  CURL_HTTP_VERSION_2_0,
  CURL_HTTP_VERSION_2TLS,
  CURL_HTTP_VERSION_2_PRIOR_KNOWLEDGE,

  CURL_HTTP_VERSION_3 = 30,

  CURL_HTTP_VERSION_LAST
};
enum CURL_NETRC_OPTION {
  CURL_NETRC_IGNORED,

  CURL_NETRC_OPTIONAL,

  CURL_NETRC_REQUIRED,


  CURL_NETRC_LAST
};
enum {
  CURL_SSLVERSION_DEFAULT,
  CURL_SSLVERSION_TLSv1,
  CURL_SSLVERSION_SSLv2,
  CURL_SSLVERSION_SSLv3,
  CURL_SSLVERSION_TLSv1_0,
  CURL_SSLVERSION_TLSv1_1,
  CURL_SSLVERSION_TLSv1_2,
  CURL_SSLVERSION_TLSv1_3,

  CURL_SSLVERSION_LAST
};
enum {
  CURL_SSLVERSION_MAX_NONE = 0,
  CURL_SSLVERSION_MAX_DEFAULT = (CURL_SSLVERSION_TLSv1 << 16),
  CURL_SSLVERSION_MAX_TLSv1_0 = (CURL_SSLVERSION_TLSv1_0 << 16),
  CURL_SSLVERSION_MAX_TLSv1_1 = (CURL_SSLVERSION_TLSv1_1 << 16),
  CURL_SSLVERSION_MAX_TLSv1_2 = (CURL_SSLVERSION_TLSv1_2 << 16),
  CURL_SSLVERSION_MAX_TLSv1_3 = (CURL_SSLVERSION_TLSv1_3 << 16),


  CURL_SSLVERSION_MAX_LAST = (CURL_SSLVERSION_LAST << 16)
};
typedef enum {
  CURL_TIMECOND_NONE,

  CURL_TIMECOND_IFMODSINCE,
  CURL_TIMECOND_IFUNMODSINCE,
  CURL_TIMECOND_LASTMOD,

  CURL_TIMECOND_LAST
} curl_TimeCond;
int curl_strnequal(const char *s1, const char *s2, size_t n);   // 0x000000014369FA60
// iblis: differs the library's own declaration
typedef struct curl_mime curl_mime;
typedef struct curl_mimepart curl_mimepart;
typedef size_t (*curl_formget_callback)(void *arg, const char *buf,
                                        size_t len);
struct curl_slist {
  char *data;
  struct curl_slist *next;
};
struct curl_ssl_backend {
  curl_sslbackend id;
  const char *name;
};
typedef struct curl_ssl_backend curl_ssl_backend;
struct curl_slist *curl_slist_append(struct curl_slist *, const char *);   // 0x0000000143666A60
// iblis: differs the library's own declaration
void curl_slist_free_all(struct curl_slist *);   // 0x0000000143666AD0
// iblis: differs the library's own declaration
struct curl_certinfo {
  int num_of_certs;
  struct curl_slist **certinfo;


};
struct curl_tlssessioninfo {
  curl_sslbackend backend;
  void *internals;
};
typedef enum {
  CURLINFO_NONE,
  CURLINFO_EFFECTIVE_URL = 0x100000 + 1,
  CURLINFO_RESPONSE_CODE = 0x200000 + 2,
  CURLINFO_TOTAL_TIME = 0x300000 + 3,
  CURLINFO_NAMELOOKUP_TIME = 0x300000 + 4,
  CURLINFO_CONNECT_TIME = 0x300000 + 5,
  CURLINFO_PRETRANSFER_TIME = 0x300000 + 6,
  CURLINFO_SIZE_UPLOAD = 0x300000 + 7,
  CURLINFO_SIZE_UPLOAD_T = 0x600000 + 7,
  CURLINFO_SIZE_DOWNLOAD = 0x300000 + 8,
  CURLINFO_SIZE_DOWNLOAD_T = 0x600000 + 8,
  CURLINFO_SPEED_DOWNLOAD = 0x300000 + 9,
  CURLINFO_SPEED_DOWNLOAD_T = 0x600000 + 9,
  CURLINFO_SPEED_UPLOAD = 0x300000 + 10,
  CURLINFO_SPEED_UPLOAD_T = 0x600000 + 10,
  CURLINFO_HEADER_SIZE = 0x200000 + 11,
  CURLINFO_REQUEST_SIZE = 0x200000 + 12,
  CURLINFO_SSL_VERIFYRESULT = 0x200000 + 13,
  CURLINFO_FILETIME = 0x200000 + 14,
  CURLINFO_FILETIME_T = 0x600000 + 14,
  CURLINFO_CONTENT_LENGTH_DOWNLOAD = 0x300000 + 15,
  CURLINFO_CONTENT_LENGTH_DOWNLOAD_T = 0x600000 + 15,
  CURLINFO_CONTENT_LENGTH_UPLOAD = 0x300000 + 16,
  CURLINFO_CONTENT_LENGTH_UPLOAD_T = 0x600000 + 16,
  CURLINFO_STARTTRANSFER_TIME = 0x300000 + 17,
  CURLINFO_CONTENT_TYPE = 0x100000 + 18,
  CURLINFO_REDIRECT_TIME = 0x300000 + 19,
  CURLINFO_REDIRECT_COUNT = 0x200000 + 20,
  CURLINFO_PRIVATE = 0x100000 + 21,
  CURLINFO_HTTP_CONNECTCODE = 0x200000 + 22,
  CURLINFO_HTTPAUTH_AVAIL = 0x200000 + 23,
  CURLINFO_PROXYAUTH_AVAIL = 0x200000 + 24,
  CURLINFO_OS_ERRNO = 0x200000 + 25,
  CURLINFO_NUM_CONNECTS = 0x200000 + 26,
  CURLINFO_SSL_ENGINES = 0x400000 + 27,
  CURLINFO_COOKIELIST = 0x400000 + 28,
  CURLINFO_LASTSOCKET = 0x200000 + 29,
  CURLINFO_FTP_ENTRY_PATH = 0x100000 + 30,
  CURLINFO_REDIRECT_URL = 0x100000 + 31,
  CURLINFO_PRIMARY_IP = 0x100000 + 32,
  CURLINFO_APPCONNECT_TIME = 0x300000 + 33,
  CURLINFO_CERTINFO = 0x400000 + 34,
  CURLINFO_CONDITION_UNMET = 0x200000 + 35,
  CURLINFO_RTSP_SESSION_ID = 0x100000 + 36,
  CURLINFO_RTSP_CLIENT_CSEQ = 0x200000 + 37,
  CURLINFO_RTSP_SERVER_CSEQ = 0x200000 + 38,
  CURLINFO_RTSP_CSEQ_RECV = 0x200000 + 39,
  CURLINFO_PRIMARY_PORT = 0x200000 + 40,
  CURLINFO_LOCAL_IP = 0x100000 + 41,
  CURLINFO_LOCAL_PORT = 0x200000 + 42,
  CURLINFO_TLS_SESSION = 0x400000 + 43,
  CURLINFO_ACTIVESOCKET = 0x500000 + 44,
  CURLINFO_TLS_SSL_PTR = 0x400000 + 45,
  CURLINFO_HTTP_VERSION = 0x200000 + 46,
  CURLINFO_PROXY_SSL_VERIFYRESULT = 0x200000 + 47,
  CURLINFO_PROTOCOL = 0x200000 + 48,
  CURLINFO_SCHEME = 0x100000 + 49,
  CURLINFO_TOTAL_TIME_T = 0x600000 + 50,
  CURLINFO_NAMELOOKUP_TIME_T = 0x600000 + 51,
  CURLINFO_CONNECT_TIME_T = 0x600000 + 52,
  CURLINFO_PRETRANSFER_TIME_T = 0x600000 + 53,
  CURLINFO_STARTTRANSFER_TIME_T = 0x600000 + 54,
  CURLINFO_REDIRECT_TIME_T = 0x600000 + 55,
  CURLINFO_APPCONNECT_TIME_T = 0x600000 + 56,
  CURLINFO_RETRY_AFTER = 0x600000 + 57,
  CURLINFO_EFFECTIVE_METHOD = 0x100000 + 58,
  CURLINFO_PROXY_ERROR = 0x200000 + 59,

  CURLINFO_LASTONE = 59
} CURLINFO;
typedef enum {
  CURL_LOCK_DATA_NONE = 0,




  CURL_LOCK_DATA_SHARE,
  CURL_LOCK_DATA_COOKIE,
  CURL_LOCK_DATA_DNS,
  CURL_LOCK_DATA_SSL_SESSION,
  CURL_LOCK_DATA_CONNECT,
  CURL_LOCK_DATA_PSL,
  CURL_LOCK_DATA_LAST
} curl_lock_data;
typedef enum {
  CURL_LOCK_ACCESS_NONE = 0,
  CURL_LOCK_ACCESS_SHARED = 1,
  CURL_LOCK_ACCESS_SINGLE = 2,
  CURL_LOCK_ACCESS_LAST
} curl_lock_access;
typedef void (*curl_lock_function)(CURL *handle,
                                   curl_lock_data data,
                                   curl_lock_access locktype,
                                   void *userptr);
typedef void (*curl_unlock_function)(CURL *handle,
                                     curl_lock_data data,
                                     void *userptr);
typedef enum {
  CURLSHE_OK,
  CURLSHE_BAD_OPTION,
  CURLSHE_IN_USE,
  CURLSHE_INVALID,
  CURLSHE_NOMEM,
  CURLSHE_NOT_BUILT_IN,
  CURLSHE_LAST
} CURLSHcode;
struct curl_blob {
  void *data;
  size_t len;
  unsigned int flags;

};
typedef struct Curl_multi CURLM;
typedef enum {
  CURLMSG_NONE,
  CURLMSG_DONE,

  CURLMSG_LAST
} CURLMSG;
struct CURLMsg {
  CURLMSG msg;
  CURL *easy_handle;
  union {
    void *whatever;
    CURLcode result;
  } data;
};
typedef struct CURLMsg CURLMsg;
typedef int (*curl_socket_callback)(CURL *easy,
                                    curl_socket_t s,
                                    int what,
                                    void *userp,

                                    void *socketp);
typedef int (*curl_multi_timer_callback)(CURLM *multi,
                                         long timeout_ms,
                                         void *userp);
struct curl_pushheaders;
typedef int (*curl_push_callback)(CURL *parent,
                                  CURL *easy,
                                  size_t num_headers,
                                  struct curl_pushheaders *headers,
                                  void *userp);
typedef struct Curl_URL CURLU;
struct Cookie {
  struct Cookie *next;
  char *name;
  char *value;
  char *path;
  char *spath;
  char *domain;
  curl_off_t expires;
  char *expirestr;


  char *version;
  char *maxage;

  bool tailmatch;
  bool secure;
  bool livecookie;
  bool httponly;
  int creationtime;
  unsigned char prefix;
};
struct CookieInfo {

  struct Cookie *cookies[256];

  char *filename;
  long numcookies;
  bool running;
  bool newsession;
  int lastct;
};
struct Curl_easy;
struct Cookie *Curl_cookie_add(struct Curl_easy *data, struct CookieInfo *, bool header, bool noexpiry, char *lineptr, const char *domain, const char *path, bool secure);   // 0x00000001436791C0
// iblis: differs the library's own declaration
void Curl_cookie_clearall(struct CookieInfo *cookies);   // 0x000000014367AC30
// iblis: differs the library's own declaration
void Curl_cookie_clearsess(struct CookieInfo *cookies);   // 0x000000014367ACA0
// iblis: differs the library's own declaration
void Curl_flush_cookies(struct Curl_easy *data, bool cleanup);   // 0x000000014367ADE0
// iblis: differs the library's own declaration
void Curl_cookie_cleanup(struct CookieInfo *);   // 0x000000014367AF60
// iblis: differs the library's own declaration
struct CookieInfo *Curl_cookie_init(struct Curl_easy *data, const char *, struct CookieInfo *, bool);   // 0x000000014367AFD0
// iblis: differs the library's own declaration
void Curl_cookie_loadfiles(struct Curl_easy *data);   // 0x000000014367B350
// iblis: differs the library's own declaration
typedef curl_off_t timediff_t;
struct curltime {
  time_t tv_sec;
  int tv_usec;
};
struct connectdata;
typedef enum {


  CHUNK_HEX,


  CHUNK_LF,



  CHUNK_DATA,




  CHUNK_POSTLF,




  CHUNK_STOP,



  CHUNK_TRAILER,



  CHUNK_TRAILER_CR,





  CHUNK_TRAILER_POSTCR
} ChunkyState;
struct Curl_chunker {
  curl_off_t datasize;
  ChunkyState state;
  unsigned char hexindex;
  char hexbuffer[ (8 * 2) + 1];
};
typedef void (*Curl_llist_dtor)(void *, void *);
struct Curl_llist_element {
  void *ptr;
  struct Curl_llist_element *prev;
  struct Curl_llist_element *next;
};
struct Curl_llist {
  struct Curl_llist_element *head;
  struct Curl_llist_element *tail;
  Curl_llist_dtor dtor;
  size_t size;
};
typedef size_t (*hash_function) (void *key,
                                 size_t key_length,
                                 size_t slots_num);
typedef size_t (*comp_function) (void *key1,
                                 size_t key1_len,
                                 void *key2,
                                 size_t key2_len);
typedef void (*Curl_hash_dtor)(void *);
struct Curl_hash {
  struct Curl_llist *table;


  hash_function hash_func;


  comp_function comp_func;
  Curl_hash_dtor dtor;
  int slots;
  size_t size;
};
struct Curl_addrinfo {
  int ai_flags;
  int ai_family;
  int ai_socktype;
  int ai_protocol;
  curl_socklen_t ai_addrlen;
  char *ai_canonname;
  struct sockaddr *ai_addr;
  struct Curl_addrinfo *ai_next;
};
struct Curl_easy;
struct connectdata;
struct Curl_dns_entry;
struct Curl_easy;
struct connectdata;
struct Curl_dns_entry {
  struct Curl_addrinfo *addr;

  time_t timestamp;

  long inuse;
};
struct Curl_tree {
  struct Curl_tree *smaller;
  struct Curl_tree *larger;
  struct Curl_tree *samen;
  struct Curl_tree *samep;
  struct curltime key;
  void *payload;
};
struct dynbuf {
  char *bufr;
  size_t leng;
  size_t allc;
  size_t toobig;



};
typedef __int64 (Curl_send)(struct Curl_easy *data,
                            int sockindex,
                            const void *buf,
                            size_t len,
                            CURLcode *err);
typedef __int64 (Curl_recv)(struct Curl_easy *data,
                            int sockindex,
                            char *buf,
                            size_t len,
                            CURLcode *err);
enum mimekind {
  MIMEKIND_NONE = 0,
  MIMEKIND_DATA,
  MIMEKIND_FILE,
  MIMEKIND_CALLBACK,
  MIMEKIND_MULTIPART,
  MIMEKIND_LAST
};
enum mimestate {
  MIMESTATE_BEGIN,
  MIMESTATE_CURLHEADERS,
  MIMESTATE_USERHEADERS,
  MIMESTATE_EOH,
  MIMESTATE_BODY,
  MIMESTATE_BOUNDARY1,
  MIMESTATE_BOUNDARY2,
  MIMESTATE_CONTENT,
  MIMESTATE_END,
  MIMESTATE_LAST
};
struct mime_encoder {
  const char * name;
  size_t (*encodefunc)(char *buffer, size_t size, bool ateof,
                               curl_mimepart *part);
  curl_off_t (*sizefunc)(curl_mimepart *part);
};
struct mime_encoder_state {
  size_t pos;
  size_t bufbeg;
  size_t bufend;
  char buf[256];
};
struct mime_state {
  enum mimestate state;
  void *ptr;
  curl_off_t offset;
};
struct curl_mime {
  struct Curl_easy *easy;
  curl_mimepart *parent;
  curl_mimepart *firstpart;
  curl_mimepart *lastpart;
  char boundary[(24 + 16 + 1)];
  struct mime_state state;
};
struct curl_mimepart {
  struct Curl_easy *easy;
  curl_mime *parent;
  curl_mimepart *nextpart;
  enum mimekind kind;
  unsigned int flags;
  char *data;
  curl_read_callback readfunc;
  curl_seek_callback seekfunc;
  curl_free_callback freefunc;
  void *arg;
  FILE *fp;
  struct curl_slist *curlheaders;
  struct curl_slist *userheaders;
  char *mimetype;
  char *filename;
  char *name;
  curl_off_t datasize;
  struct mime_state state;
  const struct mime_encoder *encoder;
  struct mime_encoder_state encstate;
  size_t lastreadstatus;
};
CURLcode Curl_mime_set_subparts(struct curl_mimepart *part, struct curl_mime *subparts, int take_ownership);   // 0x000000014367FB20
// iblis: differs the library's own declaration
struct connectdata;
typedef enum {
  FTPTRANSFER_BODY,
  FTPTRANSFER_INFO,
  FTPTRANSFER_NONE,
  FTPTRANSFER_LAST
} curl_pp_transfer;
struct pingpong {
  char *cache;
  size_t cache_size;
  size_t nread_resp;
  char *linestart_resp;

  bool pending_resp;


  char *sendthis;

  size_t sendleft;
  size_t sendsize;
  struct curltime response;

  timediff_t response_time;

  struct dynbuf sendbuf;




  CURLcode (*statemachine)(struct Curl_easy *data, struct connectdata *conn);
  bool (*endofresp)(struct Curl_easy *data, struct connectdata *conn,
                    char *ptr, size_t len, int *code);
};
struct Curl_easy;
struct connectdata;
typedef enum {
  SASL_STOP,
  SASL_PLAIN,
  SASL_LOGIN,
  SASL_LOGIN_PASSWD,
  SASL_EXTERNAL,
  SASL_CRAMMD5,
  SASL_DIGESTMD5,
  SASL_DIGESTMD5_RESP,
  SASL_NTLM,
  SASL_NTLM_TYPE2MSG,
  SASL_GSSAPI,
  SASL_GSSAPI_TOKEN,
  SASL_GSSAPI_NO_DATA,
  SASL_OAUTH2,
  SASL_OAUTH2_RESP,
  SASL_CANCEL,
  SASL_FINAL
} saslstate;
struct SASLproto {
  const char *service;
  int contcode;
  int finalcode;
  size_t maxirlen;
  CURLcode (*sendauth)(struct Curl_easy *data,
                       struct connectdata *conn,
                       const char *mech, const char *ir);

  CURLcode (*sendcont)(struct Curl_easy *data,
                       struct connectdata *conn, const char *contauth);

  void (*getmessage)(char *buffer, char **outptr);

};
struct SASL {
  const struct SASLproto *params;
  saslstate state;
  unsigned int authmechs;
  unsigned int prefmech;
  unsigned int authused;
  bool resetprefs;
  bool mutual_auth;
  bool force_ir;
};
typedef enum {
  IMAP_STOP,
  IMAP_SERVERGREET,

  IMAP_CAPABILITY,
  IMAP_STARTTLS,
  IMAP_UPGRADETLS,

  IMAP_AUTHENTICATE,
  IMAP_LOGIN,
  IMAP_LIST,
  IMAP_SELECT,
  IMAP_FETCH,
  IMAP_FETCH_FINAL,
  IMAP_APPEND,
  IMAP_APPEND_FINAL,
  IMAP_SEARCH,
  IMAP_LOGOUT,
  IMAP_LAST
} imapstate;
struct IMAP {
  curl_pp_transfer transfer;
  char *mailbox;
  char *uidvalidity;
  char *uid;
  char *mindex;
  char *section;
  char *partial;
  char *query;
  char *custom;
  char *custom_params;
};
struct imap_conn {
  struct pingpong pp;
  imapstate state;
  bool ssldone;
  bool preauth;
  struct SASL sasl;
  unsigned int preftype;
  unsigned int cmdid;
  char resptag[5];
  bool tls_supported;
  bool login_disabled;
  bool ir_supported;
  char *mailbox;
  char *mailbox_uidvalidity;
  struct dynbuf dyn;
};
typedef enum {
  POP3_STOP,
  POP3_SERVERGREET,

  POP3_CAPA,
  POP3_STARTTLS,
  POP3_UPGRADETLS,

  POP3_AUTH,
  POP3_APOP,
  POP3_USER,
  POP3_PASS,
  POP3_COMMAND,
  POP3_QUIT,
  POP3_LAST
} pop3state;
struct POP3 {
  curl_pp_transfer transfer;
  char *id;
  char *custom;
};
struct pop3_conn {
  struct pingpong pp;
  pop3state state;
  bool ssldone;
  bool tls_supported;
  size_t eob;

  size_t strip;

  struct SASL sasl;
  unsigned int authtypes;
  unsigned int preftype;
  char *apoptimestamp;
};
typedef enum {
  SMTP_STOP,
  SMTP_SERVERGREET,

  SMTP_EHLO,
  SMTP_HELO,
  SMTP_STARTTLS,
  SMTP_UPGRADETLS,

  SMTP_AUTH,
  SMTP_COMMAND,
  SMTP_MAIL,
  SMTP_RCPT,
  SMTP_DATA,
  SMTP_POSTDATA,
  SMTP_QUIT,
  SMTP_LAST
} smtpstate;
struct SMTP {
  curl_pp_transfer transfer;
  char *custom;
  struct curl_slist *rcpt;
  bool rcpt_had_ok;

  bool trailing_crlf;
  int rcpt_last_error;
  size_t eob;

};
struct smtp_conn {
  struct pingpong pp;
  smtpstate state;
  bool ssldone;
  char *domain;
  struct SASL sasl;
  bool tls_supported;
  bool size_supported;

  bool utf8_supported;

  bool auth_supported;
};
typedef enum {
  FTP_STOP,
  FTP_WAIT220,

  FTP_AUTH,
  FTP_USER,
  FTP_PASS,
  FTP_ACCT,
  FTP_PBSZ,
  FTP_PROT,
  FTP_CCC,
  FTP_PWD,
  FTP_SYST,
  FTP_NAMEFMT,
  FTP_QUOTE,
  FTP_RETR_PREQUOTE,
  FTP_STOR_PREQUOTE,
  FTP_POSTQUOTE,
  FTP_CWD,
  FTP_MKD,
  FTP_MDTM,
  FTP_TYPE,
  FTP_LIST_TYPE,
  FTP_RETR_TYPE,
  FTP_STOR_TYPE,
  FTP_SIZE,
  FTP_RETR_SIZE,
  FTP_STOR_SIZE,
  FTP_REST,
  FTP_RETR_REST,
  FTP_PORT,
  FTP_PRET,
  FTP_PASV,
  FTP_LIST,
  FTP_RETR,
  FTP_STOR,
  FTP_QUIT,
  FTP_LAST
} ftpstate;
struct FTP {
  char *path;
  char *pathalloc;



  curl_pp_transfer transfer;
  curl_off_t downloadsize;
};
struct ftp_conn {
  struct pingpong pp;
  char *entrypath;
  char *file;
  char **dirs;
  int dirdepth;
  bool dont_check;


  bool ctl_valid;


  bool cwddone;

  int cwdcount;
  bool cwdfail;

  bool wait_data_conn;


  unsigned short newport;
  char *newhost;
  char *prevpath;
  char transfertype;

  int count1;
  int count2;
  int count3;
  ftpstate state;
  ftpstate state_saved;

  curl_off_t retr_size_saved;
  char *server_os;
  curl_off_t known_filesize;


};
struct FILEPROTO {
  char *path;
  char *freepath;

  int fd;
};
typedef enum {
  SSH_NO_STATE = -1,
  SSH_STOP = 0,

  SSH_INIT,
  SSH_S_STARTUP,
  SSH_HOSTKEY,
  SSH_AUTHLIST,
  SSH_AUTH_PKEY_INIT,
  SSH_AUTH_PKEY,
  SSH_AUTH_PASS_INIT,
  SSH_AUTH_PASS,
  SSH_AUTH_AGENT_INIT,
  SSH_AUTH_AGENT_LIST,
  SSH_AUTH_AGENT,
  SSH_AUTH_HOST_INIT,
  SSH_AUTH_HOST,
  SSH_AUTH_KEY_INIT,
  SSH_AUTH_KEY,
  SSH_AUTH_GSSAPI,
  SSH_AUTH_DONE,
  SSH_SFTP_INIT,
  SSH_SFTP_REALPATH,

  SSH_SFTP_QUOTE_INIT,
  SSH_SFTP_POSTQUOTE_INIT,
  SSH_SFTP_QUOTE,
  SSH_SFTP_NEXT_QUOTE,
  SSH_SFTP_QUOTE_STAT,
  SSH_SFTP_QUOTE_SETSTAT,
  SSH_SFTP_QUOTE_SYMLINK,
  SSH_SFTP_QUOTE_MKDIR,
  SSH_SFTP_QUOTE_RENAME,
  SSH_SFTP_QUOTE_RMDIR,
  SSH_SFTP_QUOTE_UNLINK,
  SSH_SFTP_QUOTE_STATVFS,
  SSH_SFTP_GETINFO,
  SSH_SFTP_FILETIME,
  SSH_SFTP_TRANS_INIT,
  SSH_SFTP_UPLOAD_INIT,
  SSH_SFTP_CREATE_DIRS_INIT,
  SSH_SFTP_CREATE_DIRS,
  SSH_SFTP_CREATE_DIRS_MKDIR,
  SSH_SFTP_READDIR_INIT,
  SSH_SFTP_READDIR,
  SSH_SFTP_READDIR_LINK,
  SSH_SFTP_READDIR_BOTTOM,
  SSH_SFTP_READDIR_DONE,
  SSH_SFTP_DOWNLOAD_INIT,
  SSH_SFTP_DOWNLOAD_STAT,
  SSH_SFTP_CLOSE,
  SSH_SFTP_SHUTDOWN,
  SSH_SCP_TRANS_INIT,
  SSH_SCP_UPLOAD_INIT,
  SSH_SCP_DOWNLOAD_INIT,
  SSH_SCP_DOWNLOAD,
  SSH_SCP_DONE,
  SSH_SCP_SEND_EOF,
  SSH_SCP_WAIT_EOF,
  SSH_SCP_WAIT_CLOSE,
  SSH_SCP_CHANNEL_FREE,
  SSH_SESSION_DISCONNECT,
  SSH_SESSION_FREE,
  SSH_QUIT,
  SSH_LAST
} sshstate;
struct SSHPROTO {
  char *path;
};
struct ssh_conn {
  const char *authlist;


  const char *passphrase;
  char *rsa_pub;
  char *rsa;
  bool authed;
  bool acceptfail;

  sshstate state;
  sshstate nextstate;
  CURLcode actualcode;
  struct curl_slist *quote_item;
  char *quote_path1;
  char *quote_path2;

  char *homedir;

  char *readdir_line;


  int secondCreateDirs;


  int orig_waitfor;
  char *slash_pos;
};
typedef enum {
  HTTPREQ_GET,
  HTTPREQ_POST,
  HTTPREQ_POST_FORM,
  HTTPREQ_POST_MIME,
  HTTPREQ_PUT,
  HTTPREQ_HEAD
} Curl_HttpReq;
struct HTTP {
  curl_mimepart *sendit;
  curl_off_t postsize;
  const char *postdata;

  const char *p_pragma;


  curl_mimepart form;

  struct back {
    curl_read_callback fread_func;
    void *fread_in;
    const char *postdata;
    curl_off_t postsize;
  } backup;

  enum {
    HTTPSEND_NADA,
    HTTPSEND_REQUEST,
    HTTPSEND_BODY,
    HTTPSEND_LAST
  } sending;


  struct dynbuf send_buffer;
};
struct http_conn {
  int unused;

};
struct rtsp_conn {
  char *rtp_buf;
  __int64 rtp_bufsize;
  int rtp_channel;
};
struct RTSP {
  struct HTTP http_wrapper;

  long CSeq_sent;
  long CSeq_recv;
};
enum smb_conn_state {
  SMB_NOT_CONNECTED = 0,
  SMB_CONNECTING,
  SMB_NEGOTIATE,
  SMB_SETUP,
  SMB_CONNECTED
};
struct smb_conn {
  enum smb_conn_state state;
  char *user;
  char *domain;
  char *share;
  unsigned char challenge[8];
  unsigned int session_key;
  unsigned short uid;
  char *recv_buf;
  size_t upload_size;
  size_t send_size;
  size_t sent;
  size_t got;
};
enum mqttstate {
  MQTT_FIRST,
  MQTT_REMAINING_LENGTH,
  MQTT_CONNACK,
  MQTT_SUBACK,
  MQTT_SUBACK_COMING,
  MQTT_PUBWAIT,
  MQTT_PUB_REMAIN,

  MQTT_NOSTATE
};
struct mqtt_conn {
  enum mqttstate state;
  enum mqttstate nextstate;

  unsigned int packetid;
};
struct MQTT {
  char *sendleftovers;
  size_t nsend;


  size_t npacket;
  unsigned char firstbyte;
  size_t remaining_length;
};
struct connectdata;
struct conncache {
  struct Curl_hash hash;
  size_t num_conn;
  long next_connection_id;
  struct curltime last_cleanup;

  struct Curl_easy *closure_handle;
};
struct connectbundle {
  int multiuse;
  size_t num_connections;
  struct Curl_llist conn_list;
};
struct connectdata;
struct Curl_message {
  struct Curl_llist_element list;

  struct CURLMsg extmsg;
};
typedef enum {
  CURLM_STATE_INIT,
  CURLM_STATE_CONNECT_PEND,
  CURLM_STATE_CONNECT,
  CURLM_STATE_WAITRESOLVE,
  CURLM_STATE_WAITCONNECT,
  CURLM_STATE_WAITPROXYCONNECT,


  CURLM_STATE_SENDPROTOCONNECT,
  CURLM_STATE_PROTOCONNECT,

  CURLM_STATE_DO,
  CURLM_STATE_DOING,
  CURLM_STATE_DO_MORE,
  CURLM_STATE_DO_DONE,
  CURLM_STATE_PERFORM,
  CURLM_STATE_TOOFAST,
  CURLM_STATE_DONE,
  CURLM_STATE_COMPLETED,
  CURLM_STATE_MSGSENT,
  CURLM_STATE_LAST
} CURLMstate;
struct Curl_multi {


  unsigned int magic;


  struct Curl_easy *easyp;
  struct Curl_easy *easylp;

  int num_easy;
  int num_alive;


  struct Curl_llist msglist;

  struct Curl_llist pending;



  curl_socket_callback socket_cb;
  void *socket_userp;


  curl_push_callback push_cb;
  void *push_userp;


  struct Curl_hash hostcache;
  struct Curl_tree *timetree;




  struct Curl_hash sockhash;


  struct conncache conn_cache;

  long maxconnects;


  long max_host_connections;


  long max_total_connections;



  curl_multi_timer_callback timer_cb;
  void *timer_userp;
  struct curltime timer_lastcall;

  unsigned int max_concurrent_streams;


  curl_socket_t wakeup_pair[2];



  bool multiplexing;
  bool recheckstate;
  bool in_callback;
  bool ipv6_works;
};
typedef enum {
  ssl_connect_1,
  ssl_connect_2,
  ssl_connect_2_reading,
  ssl_connect_2_writing,
  ssl_connect_3,
  ssl_connect_done
} ssl_connect_state;
typedef enum {
  ssl_connection_none,
  ssl_connection_negotiating,
  ssl_connection_complete
} ssl_connection_state;
struct ssl_backend_data;
struct ssl_connect_data {
  ssl_connection_state state;
  ssl_connect_state connecting_state;

  struct ssl_backend_data *backend;




  bool use;
};
struct ssl_primary_config {
  long version;
  long version_max;
  char *CApath;
  char *CAfile;
  char *clientcert;
  char *random_file;
  char *egdsocket;
  char *cipher_list;
  char *cipher_list13;
  char *pinned_key;
  struct curl_blob *cert_blob;
  char *curves;
  bool verifypeer;
  bool verifyhost;
  bool verifystatus;
  bool sessionid;
};
struct ssl_config_data {
  struct ssl_primary_config primary;
  long certverifyresult;
  char *CRLfile;
  char *issuercert;
  struct curl_blob *issuercert_blob;
  curl_ssl_ctx_callback fsslctx;
  void *fsslctxp;
  char *cert_type;
  char *key;
  struct curl_blob *key_blob;
  char *key_type;
  char *key_passwd;





  bool certinfo;
  bool falsestart;
  bool enable_beast;
  bool no_revoke;
  bool no_partialchain;
  bool revoke_best_effort;

  bool native_ca_store;
};
struct ssl_general_config {
  size_t max_ssl_sessions;
};
struct Curl_ssl_session {
  char *name;
  char *conn_to_host;
  const char *scheme;
  void *sessionid;
  size_t idsize;
  long age;
  int remote_port;
  int conn_to_port;
  struct ssl_primary_config ssl_config;
};
struct digestdata {

  BYTE *input_token;
  size_t input_token_len;
  CtxtHandle *http_context;


  char *user;
  char *passwd;
};
typedef enum {
  NTLMSTATE_NONE,
  NTLMSTATE_TYPE1,
  NTLMSTATE_TYPE2,
  NTLMSTATE_TYPE3,
  NTLMSTATE_LAST
} curlntlm;
typedef enum {
  GSS_AUTHNONE,
  GSS_AUTHRECV,
  GSS_AUTHSENT,
  GSS_AUTHDONE,
  GSS_AUTHSUCC
} curlnegotiate;
struct kerberos5data {

  CredHandle *credentials;
  CtxtHandle *context;
  TCHAR *spn;
  SEC_WINNT_AUTH_IDENTITY identity;
  SEC_WINNT_AUTH_IDENTITY *p_identity;
  size_t token_max;
  BYTE *output_token;




};
struct ntlmdata {







  CredHandle *credentials;
  CtxtHandle *context;
  SEC_WINNT_AUTH_IDENTITY identity;
  SEC_WINNT_AUTH_IDENTITY *p_identity;
  size_t token_max;
  BYTE *output_token;
  BYTE *input_token;
  size_t input_token_len;
  TCHAR *spn;
};
struct negotiatedata {
  DWORD status;
  CredHandle *credentials;
  CtxtHandle *context;
  SEC_WINNT_AUTH_IDENTITY identity;
  SEC_WINNT_AUTH_IDENTITY *p_identity;
  TCHAR *spn;
  size_t token_max;
  BYTE *output_token;
  size_t output_token_length;


  bool noauthpersist;
  bool havenoauthpersist;
  bool havenegdata;
  bool havemultiplerequests;
};
struct ConnectBits {
  bool tcpconnect[2];


  bool proxy_ssl_connected[2];

  bool httpproxy;
  bool socksproxy;
  bool proxy_user_passwd;
  bool tunnel_proxy;



  bool proxy_connect_closed;




  bool close;
  bool reuse;
  bool altused;
  bool conn_to_host;

  bool conn_to_port;

  bool proxy;
  bool user_passwd;
  bool ipv6_ip;

  bool ipv6;
  bool do_more;

  bool protoconnstart;

  bool retry;

  bool authneg;



  bool rewindaftersend;
  bool netrc;
  bool bound;

  bool multiplex;
  bool tcp_fastopen;
  bool tls_enable_npn;
  bool tls_enable_alpn;
  bool connect_only;
  bool doh;

  bool abstract_unix_socket;

  bool tls_upgraded;
  bool sock_accepted;

  bool parallel_connect;

};
struct hostname {
  char *rawalloc;
  char *encalloc;
  char *name;
  const char *dispname;
};
struct Curl_async {
  char *hostname;
  struct Curl_dns_entry *dns;
  struct thread_data *tdata;
  void *resolver;

  int port;
  int status;
  bool done;
};
enum expect100 {
  EXP100_SEND_DATA,
  EXP100_AWAITING_CONTINUE,
  EXP100_SENDING_REQUEST,

  EXP100_FAILED
};
enum upgrade101 {
  UPGR101_INIT,
  UPGR101_REQUESTED,
  UPGR101_RECEIVED,
  UPGR101_WORKING
};
enum doh_slots {



  DOH_PROBE_SLOT_IPADDR_V4 = 0,
  DOH_PROBE_SLOT_IPADDR_V6 = 1,
  DOH_PROBE_SLOTS
};
struct dnsprobe {
  CURL *easy;
  int dnstype;
  unsigned char dohbuffer[512];
  size_t dohlen;
  struct dynbuf serverdoh;
};
struct dohdata {
  struct curl_slist *headers;
  struct dnsprobe probe[DOH_PROBE_SLOTS];
  unsigned int pending;
  int port;
  const char *host;
};
struct SingleRequest {
  curl_off_t size;
  curl_off_t maxdownload;

  curl_off_t bytecount;
  curl_off_t writebytecount;

  curl_off_t headerbytecount;
  curl_off_t deductheadercount;






  curl_off_t pendingheader;

  struct curltime start;
  struct curltime now;
  enum {
    HEADER_NORMAL,
    HEADER_PARTHEADER,

    HEADER_ALLBAD
  } badheader;

  int headerline;

  char *str;
  curl_off_t offset;

  int httpcode;

  int keepon;
  struct curltime start100;
  enum expect100 exp100;
  enum upgrade101 upgr101;


  struct contenc_writer *writer_stack;
  time_t timeofdoc;
  long bodywrites;
  char *location;

  char *newurl;




  __int64 upload_present;





  char *upload_fromhere;



  union {
    struct FILEPROTO *file;
    struct FTP *ftp;
    struct HTTP *http;
    struct IMAP *imap;
    struct ldapreqinfo *ldap;
    struct MQTT *mqtt;
    struct POP3 *pop3;
    struct RTSP *rtsp;
    struct smb_request *smb;
    struct SMTP *smtp;
    struct SSHPROTO *ssh;
    struct TELNET *telnet;
  } p;

  struct dohdata *doh;

  bool header;
  bool content_range;
  bool upload_done;

  bool ignorebody;
  bool http_bodyless;

  bool chunk;
  bool upload_chunky;

  bool getheader;
  bool forbidchunk;


};
struct Curl_handler {
  const char *scheme;



  CURLcode (*setup_connection)(struct Curl_easy *data,
                               struct connectdata *conn);


  CURLcode (*do_it)(struct Curl_easy *data, bool *done);
  CURLcode (*done)(struct Curl_easy *, CURLcode, bool);





  CURLcode (*do_more)(struct Curl_easy *, int *);







  CURLcode (*connect_it)(struct Curl_easy *data, bool *done);


  CURLcode (*connecting)(struct Curl_easy *data, bool *done);
  CURLcode (*doing)(struct Curl_easy *data, bool *done);



  int (*proto_getsock)(struct Curl_easy *data,
                       struct connectdata *conn, curl_socket_t *socks);



  int (*doing_getsock)(struct Curl_easy *data,
                       struct connectdata *conn, curl_socket_t *socks);



  int (*domore_getsock)(struct Curl_easy *data,
                        struct connectdata *conn, curl_socket_t *socks);




  int (*perform_getsock)(struct Curl_easy *data,
                         struct connectdata *conn, curl_socket_t *socks);







  CURLcode (*disconnect)(struct Curl_easy *, struct connectdata *,
                         bool dead_connection);



  CURLcode (*readwrite)(struct Curl_easy *data, struct connectdata *conn,
                        __int64 *nread, bool *readmore);




  unsigned int (*connection_check)(struct Curl_easy *data,
                                   struct connectdata *conn,
                                   unsigned int checks_to_perform);

  int defport;
  unsigned int protocol;

  unsigned int family;

  unsigned int flags;
};
struct postponed_data {
  char *buffer;

  size_t allocated_size;
  size_t recv_size;
  size_t recv_processed;




};
struct proxy_info {
  struct hostname host;
  long port;
  curl_proxytype proxytype;
  char *user;
  char *passwd;
};
struct http_connect_state {
  struct dynbuf rcvbuf;
  enum keeponval {
    KEEPON_DONE,
    KEEPON_CONNECT,
    KEEPON_IGNORE
  } keepon;
  curl_off_t cl;
  enum {
    TUNNEL_INIT,
    TUNNEL_CONNECT,
    TUNNEL_COMPLETE
  } tunnel_state;
  bool chunked_encoding;
  bool close_connection;
};
struct ldapconninfo;
enum connect_t {
  CONNECT_INIT,
  CONNECT_SOCKS_INIT,
  CONNECT_SOCKS_SEND,
  CONNECT_SOCKS_READ_INIT,
  CONNECT_SOCKS_READ,
  CONNECT_GSSAPI_INIT,
  CONNECT_AUTH_INIT,
  CONNECT_AUTH_SEND,
  CONNECT_AUTH_READ,
  CONNECT_REQ_INIT,
  CONNECT_RESOLVING,
  CONNECT_RESOLVED,
  CONNECT_RESOLVE_REMOTE,
  CONNECT_REQ_SEND,
  CONNECT_REQ_SENDING,
  CONNECT_REQ_READ,
  CONNECT_REQ_READ_MORE,
  CONNECT_DONE
};
struct connstate {
  enum connect_t state;
  __int64 outstanding;
  unsigned char *outp;
};
struct connectdata {



  struct Curl_easy *data;
  struct connstate cnnct;
  struct Curl_llist_element bundle_node;




  struct Curl_chunker chunk;

  curl_closesocket_callback fclosesocket;
  void *closesocket_client;
  long connection_id;






  struct Curl_dns_entry *dns_entry;




  struct Curl_addrinfo *ip_addr;
  struct Curl_addrinfo *tempaddr[2];

  unsigned int scope_id;

  enum {
    TRNSPRT_TCP = 3,
    TRNSPRT_UDP = 4,
    TRNSPRT_QUIC = 5
  } transport;






  struct hostname host;
  char *hostname_resolve;
  char *secondaryhostname;
  struct hostname conn_to_host;


  struct proxy_info socks_proxy;
  struct proxy_info http_proxy;

  int port;
  int remote_port;
  int conn_to_port;

  unsigned short secondary_port;
  char primary_ip[sizeof("ffff:ffff:ffff:ffff:ffff:ffff:255.255.255.255")];
  unsigned char ip_version;

  char *user;
  char *passwd;
  char *options;

  char *sasl_authzid;

  int httpversion;
  int rtspversion;

  struct curltime now;
  struct curltime created;
  struct curltime lastused;
  curl_socket_t sock[2];

  curl_socket_t tempsock[2];
  int tempfamily[2];
  Curl_recv *recv[2];
  Curl_send *send[2];


  struct postponed_data postponed[2];

  struct ssl_connect_data ssl[2];

  struct ssl_connect_data proxy_ssl[2];


  void *ssl_extra;

  struct ssl_primary_config ssl_config;

  struct ssl_primary_config proxy_ssl_config;

  struct ConnectBits bits;


  int num_addr;



  struct curltime connecttime;




  timediff_t timeoutms_per_addr[2];

  const struct Curl_handler *handler;
  const struct Curl_handler *given;




  struct curltime keepalive;



  curl_socket_t sockfd;
  curl_socket_t writesockfd;
  struct kerberos5data krb5;


  struct Curl_llist easyq;
  curl_seek_callback seek_func;
  void *seek_client;







  curlntlm http_ntlm_state;
  curlntlm proxy_ntlm_state;

  struct ntlmdata ntlm;


  struct ntlmdata proxyntlm;



  curlnegotiate http_negotiate_state;
  curlnegotiate proxy_negotiate_state;

  struct negotiatedata negotiate;
  struct negotiatedata proxyneg;



  struct dynbuf trailer;

  union {
    struct ftp_conn ftpc;
    struct http_conn httpc;
    struct ssh_conn sshc;
    struct tftp_state_data *tftpc;
    struct imap_conn imapc;
    struct pop3_conn pop3c;
    struct smtp_conn smtpc;
    struct rtsp_conn rtspc;
    struct smb_conn smbc;
    void *rtmp;
    struct ldapconninfo *ldapc;
    struct mqtt_conn mqtt;
  } proto;

  struct http_connect_state *connect_state;
  struct connectbundle *bundle;

  char *unix_domain_socket;
  char *localdev;
  int localportrange;
  int cselect_bits;
  int waitfor;
  int negnpn;


  int socks5_gssapi_enctype;

  unsigned short localport;
};
struct PureInfo {
  int httpcode;
  int httpproxycode;
  int httpversion;
  time_t filetime;

  curl_off_t header_size;
  curl_off_t request_size;
  unsigned long proxyauthavail;
  unsigned long httpauthavail;
  long numconnects;
  char *contenttype;
  char *wouldredirect;
  curl_off_t retry_after;
  char conn_primary_ip[sizeof("ffff:ffff:ffff:ffff:ffff:ffff:255.255.255.255")];
  long conn_primary_port;
  char conn_local_ip[sizeof("ffff:ffff:ffff:ffff:ffff:ffff:255.255.255.255")];
  long conn_local_port;
  const char *conn_scheme;
  unsigned int conn_protocol;
  struct curl_certinfo certs;



  CURLproxycode pxcode;
  bool timecond;

};
struct Progress {
  time_t lastshow;

  curl_off_t size_dl;
  curl_off_t size_ul;
  curl_off_t downloaded;
  curl_off_t uploaded;

  curl_off_t current_speed;

  int width;
  int flags;

  timediff_t timespent;

  curl_off_t dlspeed;
  curl_off_t ulspeed;

  timediff_t t_nslookup;
  timediff_t t_connect;
  timediff_t t_appconnect;
  timediff_t t_pretransfer;
  timediff_t t_starttransfer;
  timediff_t t_redirect;

  struct curltime start;
  struct curltime t_startsingle;
  struct curltime t_startop;
  struct curltime t_acceptdata;



  struct curltime ul_limit_start;
  curl_off_t ul_limit_size;

  struct curltime dl_limit_start;
  curl_off_t dl_limit_size;



  curl_off_t speeder[ (5 + 1) ];
  struct curltime speeder_time[ (5 + 1) ];
  int speeder_c;
  bool callback;
  bool is_t_startransfer_set;
};
typedef enum {
    RTSPREQ_NONE,
    RTSPREQ_OPTIONS,
    RTSPREQ_DESCRIBE,
    RTSPREQ_ANNOUNCE,
    RTSPREQ_SETUP,
    RTSPREQ_PLAY,
    RTSPREQ_PAUSE,
    RTSPREQ_TEARDOWN,
    RTSPREQ_GET_PARAMETER,
    RTSPREQ_SET_PARAMETER,
    RTSPREQ_RECORD,
    RTSPREQ_RECEIVE,
    RTSPREQ_LAST
} Curl_RtspReq;
struct auth {
  unsigned long want;

  unsigned long picked;
  unsigned long avail;

  bool done;

  bool multipass;

  bool iestyle;

};
struct Curl_http2_dep {
  struct Curl_http2_dep *next;
  struct Curl_easy *data;
};
struct tempbuf {
  struct dynbuf b;
  int type;

};
typedef enum {
  EXPIRE_100_TIMEOUT,
  EXPIRE_ASYNC_NAME,
  EXPIRE_CONNECTTIMEOUT,
  EXPIRE_DNS_PER_NAME,
  EXPIRE_DNS_PER_NAME2,
  EXPIRE_HAPPY_EYEBALLS_DNS,
  EXPIRE_HAPPY_EYEBALLS,
  EXPIRE_MULTI_PENDING,
  EXPIRE_RUN_NOW,
  EXPIRE_SPEEDCHECK,
  EXPIRE_TIMEOUT,
  EXPIRE_TOOFAST,
  EXPIRE_QUIC,
  EXPIRE_LAST
} expire_id;
typedef enum {
  TRAILERS_NONE,
  TRAILERS_INITIALIZED,
  TRAILERS_SENDING,
  TRAILERS_DONE
} trailers_state;
struct time_node {
  struct Curl_llist_element list;
  struct curltime time;
  expire_id eid;
};
struct urlpieces {
  char *scheme;
  char *hostname;
  char *port;
  char *user;
  char *password;
  char *options;
  char *path;
  char *query;
};
struct UrlState {

  struct conncache *conn_cache;
  int retrycount;


  struct curltime keeps_speed;

  long lastconnect_id;
  struct dynbuf headerb;

  char *buffer;
  char *ulbuf;
  curl_off_t current_speed;

  char *first_host;





  int first_remote_port;
  struct Curl_ssl_session *session;
  long sessionage;
  struct tempbuf tempwrite[3];
  unsigned int tempcount;
  int os_errno;
  char *scratch;




  struct digestdata digest;
  struct digestdata proxydigest;

  struct auth authhost;
  struct auth authproxy;

  struct Curl_async async;






  struct curltime expiretime;
  struct Curl_tree timenode;
  struct Curl_llist timeoutlist;
  struct time_node expires[EXPIRE_LAST];


  char *most_recent_ftp_entrypath;

  int httpversion;
  char *range;

  curl_off_t resume_from;


  long rtsp_next_client_CSeq;
  long rtsp_next_server_CSeq;
  long rtsp_CSeq_recv;

  curl_off_t infilesize;


  size_t drain;



  curl_read_callback fread_func;
  void *in;

  struct Curl_easy *stream_depends_on;
  int stream_weight;
  CURLU *uh;
  struct urlpieces up;

  Curl_HttpReq httpreq;


  size_t trailers_bytes_sent;
  struct dynbuf trailers_buf;


  trailers_state trailers_state;







  struct dynamically_allocated_data {
    char *proxyuserpwd;
    char *uagent;
    char *accept_encoding;
    char *userpwd;
    char *rangeline;
    char *ref;
    char *host;
    char *cookiehost;
    char *rtsp_transport;
    char *te;
  } aptr;







  bool multi_owned_by_easy;

  bool this_is_a_follow;
  bool refused_stream;
  bool errorbuf;


  bool allow_port;

  bool authproblem;

  bool ftp_trying_alternative;
  bool wildcardmatch;
  bool expect100header;
  bool disableexpect;

  bool use_range;
  bool rangestringalloc;
  bool done;


  bool stream_depends_e;
  bool previouslypending;
  bool cookie_engine;
};
struct DynamicStatic {
  char *url;
  char *referer;
  struct curl_slist *cookielist;

  struct curl_slist *resolve;

  bool url_alloc;
  bool referer_alloc;
  bool wildcard_resolve;

};
struct Curl_multi;
enum dupstring {
  STRING_CERT_ORIG,
  STRING_CERT_PROXY,
  STRING_CERT_TYPE_ORIG,
  STRING_CERT_TYPE_PROXY,
  STRING_COOKIE,
  STRING_COOKIEJAR,
  STRING_CUSTOMREQUEST,
  STRING_DEFAULT_PROTOCOL,
  STRING_DEVICE,
  STRING_ENCODING,
  STRING_FTP_ACCOUNT,
  STRING_FTP_ALTERNATIVE_TO_USER,
  STRING_FTPPORT,
  STRING_KEY_ORIG,
  STRING_KEY_PROXY,
  STRING_KEY_PASSWD_ORIG,
  STRING_KEY_PASSWD_PROXY,
  STRING_KEY_TYPE_ORIG,
  STRING_KEY_TYPE_PROXY,
  STRING_KRB_LEVEL,
  STRING_NETRC_FILE,

  STRING_PROXY,
  STRING_PRE_PROXY,
  STRING_SET_RANGE,
  STRING_SET_REFERER,
  STRING_SET_URL,
  STRING_SSL_CAPATH_ORIG,
  STRING_SSL_CAPATH_PROXY,
  STRING_SSL_CAFILE_ORIG,
  STRING_SSL_CAFILE_PROXY,
  STRING_SSL_PINNEDPUBLICKEY_ORIG,
  STRING_SSL_PINNEDPUBLICKEY_PROXY,
  STRING_SSL_CIPHER_LIST_ORIG,
  STRING_SSL_CIPHER_LIST_PROXY,
  STRING_SSL_CIPHER13_LIST_ORIG,
  STRING_SSL_CIPHER13_LIST_PROXY,
  STRING_SSL_EGDSOCKET,
  STRING_SSL_RANDOM_FILE,
  STRING_USERAGENT,
  STRING_SSL_CRLFILE_ORIG,
  STRING_SSL_CRLFILE_PROXY,
  STRING_SSL_ISSUERCERT_ORIG,
  STRING_SSL_ISSUERCERT_PROXY,
  STRING_SSL_ENGINE,
  STRING_USERNAME,
  STRING_PASSWORD,
  STRING_OPTIONS,
  STRING_PROXYUSERNAME,
  STRING_PROXYPASSWORD,
  STRING_NOPROXY,

  STRING_RTSP_SESSION_ID,
  STRING_RTSP_STREAM_URI,
  STRING_RTSP_TRANSPORT,
  STRING_SSH_PRIVATE_KEY,
  STRING_SSH_PUBLIC_KEY,
  STRING_SSH_HOST_PUBLIC_KEY_MD5,
  STRING_SSH_KNOWNHOSTS,
  STRING_PROXY_SERVICE_NAME,
  STRING_SERVICE_NAME,
  STRING_MAIL_FROM,
  STRING_MAIL_AUTH,
  STRING_TLSAUTH_USERNAME_ORIG,
  STRING_TLSAUTH_USERNAME_PROXY,
  STRING_TLSAUTH_PASSWORD_ORIG,
  STRING_TLSAUTH_PASSWORD_PROXY,
  STRING_BEARER,
  STRING_UNIX_SOCKET_PATH,
  STRING_TARGET,
  STRING_DOH,
  STRING_ALTSVC,
  STRING_HSTS,
  STRING_SASL_AUTHZID,
  STRING_DNS_SERVERS,
  STRING_DNS_INTERFACE,
  STRING_DNS_LOCAL_IP4,
  STRING_DNS_LOCAL_IP6,
  STRING_SSL_EC_CURVES,



  STRING_LASTZEROTERMINATED,



  STRING_COPYPOSTFIELDS,

  STRING_AWS_SIGV4,

  STRING_LAST
};
enum dupblob {
  BLOB_CERT_ORIG,
  BLOB_CERT_PROXY,
  BLOB_KEY_ORIG,
  BLOB_KEY_PROXY,
  BLOB_SSL_ISSUERCERT_ORIG,
  BLOB_SSL_ISSUERCERT_PROXY,
  BLOB_LAST
};
typedef int (*multidone_func)(struct Curl_easy *easy, CURLcode result);
struct UserDefined {
  FILE *err;
  void *debugdata;
  char *errorbuffer;
  long proxyport;


  void *out;
  void *in_set;
  void *writeheader;
  void *rtp_out;
  long use_port;
  unsigned long httpauth;
  unsigned long proxyauth;
  unsigned long socks5auth;
  long followlocation;
  long maxredirs;


  int keep_post;

  void *postfields;
  curl_seek_callback seek_func;
  curl_off_t postfieldsize;


  unsigned short localport;
  int localportrange;

  curl_write_callback fwrite_func;
  curl_write_callback fwrite_header;
  curl_write_callback fwrite_rtp;
  curl_read_callback fread_func_set;
  curl_progress_callback fprogress;
  curl_xferinfo_callback fxferinfo;
  curl_debug_callback fdebug;
  curl_ioctl_callback ioctl_func;
  curl_sockopt_callback fsockopt;
  void *sockopt_client;
  curl_opensocket_callback fopensocket;


  void *opensocket_client;
  curl_closesocket_callback fclosesocket;

  void *closesocket_client;

  void *seek_client;


  curl_conv_callback convfromnetwork;

  curl_conv_callback convtonetwork;

  curl_conv_callback convfromutf8;






  void *progress_client;
  void *ioctl_client;
  long timeout;
  long connecttimeout;
  long accepttimeout;
  long happy_eyeballs_timeout;
  long server_response_timeout;
  long maxage_conn;

  long tftp_blksize;
  curl_off_t filesize;
  long low_speed_limit;
  long low_speed_time;
  curl_off_t max_send_speed;
  curl_off_t max_recv_speed;

  curl_off_t set_resume_from;
  struct curl_slist *headers;
  struct curl_slist *proxyheaders;
  struct curl_httppost *httppost;
  curl_mimepart mimepost;
  struct curl_slist *quote;
  struct curl_slist *postquote;
  struct curl_slist *prequote;
  struct curl_slist *source_quote;
  struct curl_slist *source_prequote;

  struct curl_slist *source_postquote;

  struct curl_slist *telnet_options;
  struct curl_slist *resolve;

  struct curl_slist *connect_to;

  curl_TimeCond timecondition;
  curl_proxytype proxytype;
  time_t timevalue;

  Curl_HttpReq method;

  long httpversion;

  struct ssl_config_data ssl;

  struct ssl_config_data proxy_ssl;

  struct ssl_general_config general_ssl;
  long dns_cache_timeout;
  long buffer_size;
  size_t upload_buffer_size;

  void *private_data;
  struct curl_slist *http200aliases;
  unsigned char ipver;

  curl_off_t max_filesize;





  int ftp_create_missing_dirs;


  curl_sshkeycallback ssh_keyfunc;
  void *ssh_keyfunc_userp;
  enum CURL_NETRC_OPTION
       use_netrc;
  curl_usessl use_ssl;

  long new_file_perms;
  long new_directory_perms;
  long ssh_auth_types;
  char *str[STRING_LAST];
  struct curl_blob *blobs[BLOB_LAST];
  unsigned int scope_id;
  long allowed_protocols;
  long redir_protocols;
  struct curl_slist *mail_rcpt;

  Curl_RtspReq rtspreq;
  long rtspversion;
  curl_chunk_bgn_callback chunk_bgn;

  curl_chunk_end_callback chunk_end;

  curl_fnmatch_callback fnmatch;

  void *fnmatch_data;

  long gssapi_delegation;


  long tcp_keepidle;
  long tcp_keepintvl;

  size_t maxconnects;

  long expect_100_timeout;
  struct Curl_easy *stream_depends_on;
  int stream_weight;
  struct Curl_http2_dep *stream_dependents;

  curl_resolver_start_callback resolver_start;

  void *resolver_start_client;
  long upkeep_interval_ms;
  multidone_func fmultidone;
  struct Curl_easy *dohfor;
  CURLU *uh;
  void *trailer_data;
  curl_trailer_callback trailer_callback;
  bool is_fread_set;
  bool is_fwrite_set;
  bool free_referer;

  bool tftp_no_options;
  bool sep_headers;
  bool cookiesession;
  bool crlf;
  bool strip_path_slash;
  bool ssh_compression;




  bool get_filetime;
  bool tunnel_thru_httpproxy;
  bool prefer_ascii;
  bool ftp_append;
  bool ftp_list_only;
  bool hide_progress;
  bool http_fail_on_error;
  bool http_keep_sending_on_error;
  bool http_follow_location;
  bool http_transfer_encoding;
  bool allow_auth_to_other_hosts;
  bool include_header;
  bool http_set_referer;
  bool http_auto_referer;

  bool opt_no_body;
  bool upload;
  bool verbose;
  bool krb;
  bool reuse_forbid;
  bool reuse_fresh;
  bool no_signal;
  bool tcp_nodelay;
  bool ignorecl;
  bool connect_only;
  bool http_te_skip;

  bool http_ce_skip;

  bool proxy_transfer_mode;


  bool socks5_gssapi_nec;

  bool sasl_ir;
  bool wildcard_enabled;
  bool tcp_keepalive;
  bool tcp_fastopen;
  bool ssl_enable_npn;
  bool ssl_enable_alpn;
  bool path_as_is;
  bool pipewait;

  bool suppress_connect_headers;

  bool dns_shuffle_addresses;
  bool stream_depends_e;
  bool haproxyprotocol;

  bool abstract_unix_socket;
  bool disallow_username_in_url;
  bool doh;
  bool doh_get;
  bool http09_allowed;
  bool mail_rcpt_allowfails;

};
struct Names {
  struct Curl_hash *hostcache;
  enum {
    HCACHE_NONE,
    HCACHE_MULTI,
    HCACHE_SHARED
  } hostcachetype;
};
struct Curl_easy {


  unsigned int magic;


  struct Curl_easy *next;
  struct Curl_easy *prev;

  struct connectdata *conn;
  struct Curl_llist_element connect_queue;
  struct Curl_llist_element conn_queue;

  CURLMstate mstate;
  CURLcode result;

  struct Curl_message msg;





  curl_socket_t sockets[5];
  int actions[5];

  int numsocks;

  struct Names dns;
  struct Curl_multi *multi;


  struct Curl_multi *multi_easy;


  struct Curl_share *share;



  struct SingleRequest req;
  struct UserDefined set;
  struct DynamicStatic change;
  struct CookieInfo *cookies;







  struct altsvcinfo *asi;

  struct Progress progress;
  struct UrlState state;




  struct PureInfo info;
  struct curl_tlssessioninfo tsi;
};
CURLcode Curl_parse_login_details(const char *login, const size_t len, char **userptr, char **passwdptr, char **optionsptr);   // 0x0000000143689EA0
// iblis: differs the library's own declaration
struct contenc_writer {
  const struct content_encoding *handler;
  struct contenc_writer *downstream;
  void *params;
};
struct content_encoding {
  const char *name;
  const char *alias;
  CURLcode (*init_writer)(struct Curl_easy *data,
                          struct contenc_writer *writer);
  CURLcode (*unencode_write)(struct Curl_easy *data,
                             struct contenc_writer *writer,
                             const char *buf, size_t nbytes);
  void (*close_writer)(struct Curl_easy *data,
                       struct contenc_writer *writer);
  size_t paramsize;
};
char *Curl_all_content_encodings(void);   // 0x00000001436A01C0
// iblis: differs the library's own declaration
int Curl_strcasecompare(const char *first, const char *second);   // 0x000000014369FAA0
// iblis: differs the library's own declaration
struct Curl_share {
  unsigned int magic;
  unsigned int specifier;
  volatile unsigned int dirty;

  curl_lock_function lockfunc;
  curl_unlock_function unlockfunc;
  void *clientdata;
  struct conncache conn_cache;
  struct Curl_hash hostcache;

  struct CookieInfo *cookies;





  struct Curl_ssl_session *sslsession;
  size_t max_ssl_sessions;
  long sessionage;
};
CURLSHcode Curl_share_lock(struct Curl_easy *, curl_lock_data, curl_lock_access);   // 0x00000001436A2080
// iblis: differs the library's own declaration
CURLSHcode Curl_share_unlock(struct Curl_easy *, curl_lock_data);   // 0x00000001436A2110
// iblis: differs the library's own declaration
struct connectdata;
struct ssl_connect_data;
struct Curl_ssl {




  curl_ssl_backend info;
  unsigned int supports;
  size_t sizeof_ssl_backend_data;

  int (*init)(void);
  void (*cleanup)(void);

  size_t (*version)(char *buffer, size_t size);
  int (*check_cxn)(struct connectdata *cxn);
  int (*shut_down)(struct Curl_easy *data, struct connectdata *conn,
                   int sockindex);
  bool (*data_pending)(const struct connectdata *conn,
                       int connindex);


  CURLcode (*random)(struct Curl_easy *data, unsigned char *entropy,
                     size_t length);
  bool (*cert_status_request)(void);

  CURLcode (*connect_blocking)(struct Curl_easy *data,
                               struct connectdata *conn, int sockindex);
  CURLcode (*connect_nonblocking)(struct Curl_easy *data,
                                  struct connectdata *conn, int sockindex,
                                  bool *done);
  void *(*get_internals)(struct ssl_connect_data *connssl, CURLINFO info);
  void (*close_one)(struct Curl_easy *data, struct connectdata *conn,
                    int sockindex);
  void (*close_all)(struct Curl_easy *data);
  void (*session_free)(void *ptr);

  CURLcode (*set_engine)(struct Curl_easy *data, const char *engine);
  CURLcode (*set_engine_default)(struct Curl_easy *data);
  struct curl_slist *(*engines_list)(struct Curl_easy *data);

  bool (*false_start)(void);
  CURLcode (*sha256sum)(const unsigned char *input, size_t inputlen,
                    unsigned char *sha256sum, size_t sha256sumlen);
};
extern const struct Curl_ssl *Curl_ssl;   // 0x0000000149ADCF78
// iblis: differs the library's own declaration
bool Curl_ssl_tls13_ciphersuites(void);   // 0x00000001436855D0
CURLcode Curl_ssl_set_engine(struct Curl_easy *data, const char *engine);   // 0x0000000143686170
// iblis: differs the library's own declaration
CURLcode Curl_ssl_set_engine_default(struct Curl_easy *data);   // 0x00000001436861A0
// iblis: differs the library's own declaration
bool Curl_ssl_cert_status_request(void);   // 0x00000001436875B0
bool Curl_ssl_false_start(void);   // 0x00000001436875D0
int curlx_sltosi(long slnum);   // 0x0000000143699BC0
// iblis: differs the library's own declaration
unsigned short curlx_sltous(long slnum);   // 0x0000000143699C00
// iblis: differs the library's own declaration
CURLcode Curl_setstropt(char **charp, const char *s);   // 0x0000000143668E20
// iblis: differs the library's own declaration
CURLcode Curl_setblobopt(struct curl_blob **blobp, const struct curl_blob *blob);   // 0x0000000143668ED0
// iblis: differs the library's own declaration
CURLcode Curl_vsetopt(struct Curl_easy *data, CURLoption option, va_list arg);
struct altsvcinfo {
  char *filename;
  struct Curl_llist list;
  long flags;
};
struct altsvcinfo *Curl_altsvc_init(void);   // 0x000000014369AB50
// iblis: differs the library's own declaration
CURLcode Curl_altsvc_load(struct altsvcinfo *asi, const char *file);   // 0x000000014369ABB0
// iblis: differs the library's own declaration
CURLcode Curl_altsvc_ctrl(struct altsvcinfo *asi, const long ctrl);   // 0x000000014369ADF0
// iblis: differs the library's own declaration
extern curl_malloc_callback Curl_cmalloc;   // 0x0000000149ADA070
extern curl_free_callback Curl_cfree;   // 0x0000000149ADA078
// iblis: differs the library's own declaration
extern curl_strdup_callback Curl_cstrdup;   // 0x0000000149ADA088
// iblis: differs the library's own declaration

static CURLcode setstropt_userpwd(char *option, char **userp, char **passwdp)
{
  CURLcode result = CURLE_OK;
  char *user = NULL;
  char *passwd = NULL;
  if(option) {
    result = Curl_parse_login_details(option, strlen(option),
                                      (userp ? &user : NULL),
                                      (passwdp ? &passwd : NULL),
                                      NULL);
  }
  if(!result) {
    if(userp) {
      if(!user && option && option[0] == ':') {
        user = Curl_cstrdup("");
        if(!user)
          result = CURLE_OUT_OF_MEMORY;
      }
      do { Curl_cfree((*userp)); (*userp) = NULL;} while(0);
      *userp = user;
    }
    if(passwdp) {
      do { Curl_cfree((*passwdp)); (*passwdp) = NULL;} while(0);
      *passwdp = passwd;
    }
  }
  return result;
}

// 0x0000000143668FF0
CURLcode Curl_vsetopt(struct Curl_easy *data, CURLoption option, va_list param)
{
  char *argptr;
  CURLcode result = CURLE_OK;
  long arg;
  unsigned long uarg;
  curl_off_t bigsize;
  switch(option) {
  case CURLOPT_DNS_CACHE_TIMEOUT:
    arg = va_arg(param, long);
    if(arg < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.dns_cache_timeout = arg;
    break;
  case CURLOPT_DNS_USE_GLOBAL_CACHE:
    break;
  case CURLOPT_SSL_CIPHER_LIST:
    result = Curl_setstropt(&data->set.str[STRING_SSL_CIPHER_LIST_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_SSL_CIPHER_LIST:
    result = Curl_setstropt(&data->set.str[STRING_SSL_CIPHER_LIST_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_TLS13_CIPHERS:
    if(Curl_ssl_tls13_ciphersuites()) {
      result = Curl_setstropt(&data->set.str[STRING_SSL_CIPHER13_LIST_ORIG],
                              va_arg(param, char *));
    }
    else
      return CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_PROXY_TLS13_CIPHERS:
    if(Curl_ssl_tls13_ciphersuites()) {
      result = Curl_setstropt(&data->set.str[STRING_SSL_CIPHER13_LIST_PROXY],
                              va_arg(param, char *));
    }
    else
      return CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_RANDOM_FILE:
    result = Curl_setstropt(&data->set.str[STRING_SSL_RANDOM_FILE],
                            va_arg(param, char *));
    break;
  case CURLOPT_EGDSOCKET:
    result = Curl_setstropt(&data->set.str[STRING_SSL_EGDSOCKET],
                            va_arg(param, char *));
    break;
  case CURLOPT_MAXCONNECTS:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.maxconnects = arg;
    break;
  case CURLOPT_FORBID_REUSE:
    data->set.reuse_forbid = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_FRESH_CONNECT:
    data->set.reuse_fresh = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_VERBOSE:
    data->set.verbose = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_HEADER:
    data->set.include_header = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_NOPROGRESS:
    data->set.hide_progress = (0 != va_arg(param, long)) ? true : false;
    if(data->set.hide_progress)
      data->progress.flags |= (1<<4);
    else
      data->progress.flags &= ~(1<<4);
    break;
  case CURLOPT_NOBODY:
    data->set.opt_no_body = (0 != va_arg(param, long)) ? true : false;
    if(data->set.opt_no_body)
      data->set.method = HTTPREQ_HEAD;
    else if(data->set.method == HTTPREQ_HEAD)
      data->set.method = HTTPREQ_GET;
    break;
  case CURLOPT_FAILONERROR:
    data->set.http_fail_on_error = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_KEEP_SENDING_ON_ERROR:
    data->set.http_keep_sending_on_error = (0 != va_arg(param, long)) ?
      true : false;
    break;
  case CURLOPT_UPLOAD:
  case CURLOPT_PUT:
    data->set.upload = (0 != va_arg(param, long)) ? true : false;
    if(data->set.upload) {
      data->set.method = HTTPREQ_PUT;
      data->set.opt_no_body = false;
    }
    else
      data->set.method = HTTPREQ_GET;
    break;
  case CURLOPT_REQUEST_TARGET:
    result = Curl_setstropt(&data->set.str[STRING_TARGET],
                            va_arg(param, char *));
    break;
  case CURLOPT_FILETIME:
    data->set.get_filetime = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_FTP_RESPONSE_TIMEOUT:
    arg = va_arg(param, long);
    if((arg >= 0) && (arg <= (2147483647/1000)))
      data->set.server_response_timeout = arg * 1000;
    else
      return CURLE_BAD_FUNCTION_ARGUMENT;
    break;
  case CURLOPT_NETRC:
    arg = va_arg(param, long);
    if((arg < CURL_NETRC_IGNORED) || (arg >= CURL_NETRC_LAST))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.use_netrc = (enum CURL_NETRC_OPTION)arg;
    break;
  case CURLOPT_NETRC_FILE:
    result = Curl_setstropt(&data->set.str[STRING_NETRC_FILE],
                            va_arg(param, char *));
    break;
  case CURLOPT_TRANSFERTEXT:
    data->set.prefer_ascii = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_TIMECONDITION:
    arg = va_arg(param, long);
    if((arg < CURL_TIMECOND_NONE) || (arg >= CURL_TIMECOND_LAST))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.timecondition = (curl_TimeCond)arg;
    break;
  case CURLOPT_TIMEVALUE:
    data->set.timevalue = (time_t)va_arg(param, long);
    break;
  case CURLOPT_TIMEVALUE_LARGE:
    data->set.timevalue = (time_t)va_arg(param, curl_off_t);
    break;
  case CURLOPT_SSLVERSION:
  case CURLOPT_PROXY_SSLVERSION:
    {
      long version, version_max;
      struct ssl_primary_config *primary = &data->set.ssl.primary;
      if(option != CURLOPT_SSLVERSION)
        primary = &data->set.proxy_ssl.primary;
      arg = va_arg(param, long);
      version = (arg & 0xffff);
      version_max = (arg & 0xffff0000);
      if(version < CURL_SSLVERSION_DEFAULT ||
         version >= CURL_SSLVERSION_LAST ||
         version_max < CURL_SSLVERSION_MAX_NONE ||
         version_max >= CURL_SSLVERSION_MAX_LAST)
        return CURLE_BAD_FUNCTION_ARGUMENT;
      primary->version = version;
      primary->version_max = version_max;
    }
    break;
  case CURLOPT_COPYPOSTFIELDS:
    argptr = va_arg(param, char *);
    if(!argptr || data->set.postfieldsize == -1)
      result = Curl_setstropt(&data->set.str[STRING_COPYPOSTFIELDS], argptr);
    else {
      if((data->set.postfieldsize < 0) ||
         ((sizeof(curl_off_t) != sizeof(size_t)) &&
          (data->set.postfieldsize > (curl_off_t)((size_t)-1))))
        result = CURLE_OUT_OF_MEMORY;
      else {
        char *p;
        (void) Curl_setstropt(&data->set.str[STRING_COPYPOSTFIELDS], NULL);
        p = Curl_cmalloc((size_t)(data->set.postfieldsize? data->set.postfieldsize:1))
                                                       ;
        if(!p)
          result = CURLE_OUT_OF_MEMORY;
        else {
          if(data->set.postfieldsize)
            memcpy(p, argptr, (size_t)data->set.postfieldsize);
          data->set.str[STRING_COPYPOSTFIELDS] = p;
        }
      }
    }
    data->set.postfields = data->set.str[STRING_COPYPOSTFIELDS];
    data->set.method = HTTPREQ_POST;
    break;
  case CURLOPT_POSTFIELDS:
    data->set.postfields = va_arg(param, void *);
    (void) Curl_setstropt(&data->set.str[STRING_COPYPOSTFIELDS], NULL);
    data->set.method = HTTPREQ_POST;
    break;
  case CURLOPT_POSTFIELDSIZE:
    bigsize = va_arg(param, long);
    if(bigsize < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    if(data->set.postfieldsize < bigsize &&
       data->set.postfields == data->set.str[STRING_COPYPOSTFIELDS]) {
      (void) Curl_setstropt(&data->set.str[STRING_COPYPOSTFIELDS], NULL);
      data->set.postfields = NULL;
    }
    data->set.postfieldsize = bigsize;
    break;
  case CURLOPT_POSTFIELDSIZE_LARGE:
    bigsize = va_arg(param, curl_off_t);
    if(bigsize < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    if(data->set.postfieldsize < bigsize &&
       data->set.postfields == data->set.str[STRING_COPYPOSTFIELDS]) {
      (void) Curl_setstropt(&data->set.str[STRING_COPYPOSTFIELDS], NULL);
      data->set.postfields = NULL;
    }
    data->set.postfieldsize = bigsize;
    break;
  case CURLOPT_AUTOREFERER:
    data->set.http_auto_referer = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_ACCEPT_ENCODING:
    argptr = va_arg(param, char *);
    if(argptr && !*argptr) {
      argptr = Curl_all_content_encodings();
      if(!argptr)
        result = CURLE_OUT_OF_MEMORY;
      else {
        result = Curl_setstropt(&data->set.str[STRING_ENCODING], argptr);
        Curl_cfree(argptr);
      }
    }
    else
      result = Curl_setstropt(&data->set.str[STRING_ENCODING], argptr);
    break;
  case CURLOPT_TRANSFER_ENCODING:
    data->set.http_transfer_encoding = (0 != va_arg(param, long)) ?
      true : false;
    break;
  case CURLOPT_FOLLOWLOCATION:
    data->set.http_follow_location = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_UNRESTRICTED_AUTH:
    data->set.allow_auth_to_other_hosts =
      (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_MAXREDIRS:
    arg = va_arg(param, long);
    if(arg < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.maxredirs = arg;
    break;
  case CURLOPT_POSTREDIR:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.keep_post = arg & (1|2|4);
    break;
  case CURLOPT_POST:
    if(va_arg(param, long)) {
      data->set.method = HTTPREQ_POST;
      data->set.opt_no_body = false;
    }
    else
      data->set.method = HTTPREQ_GET;
    break;
  case CURLOPT_HTTPPOST:
    data->set.httppost = va_arg(param, struct curl_httppost *);
    data->set.method = HTTPREQ_POST_FORM;
    data->set.opt_no_body = false;
    break;
  case CURLOPT_AWS_SIGV4:
    result = Curl_setstropt(&data->set.str[STRING_AWS_SIGV4],
                            va_arg(param, char *));
    if(data->set.str[STRING_AWS_SIGV4])
      data->set.httpauth = (((unsigned long)1)<<7);
    break;
  case CURLOPT_MIMEPOST:
    result = Curl_mime_set_subparts(&data->set.mimepost,
                                    va_arg(param, curl_mime *), false);
    if(!result) {
      data->set.method = HTTPREQ_POST_MIME;
      data->set.opt_no_body = false;
    }
    break;
  case CURLOPT_REFERER:
    if(data->change.referer_alloc) {
      do { Curl_cfree((data->change.referer)); (data->change.referer) = NULL;} while(0);
      data->change.referer_alloc = false;
    }
    result = Curl_setstropt(&data->set.str[STRING_SET_REFERER],
                            va_arg(param, char *));
    data->change.referer = data->set.str[STRING_SET_REFERER];
    break;
  case CURLOPT_USERAGENT:
    result = Curl_setstropt(&data->set.str[STRING_USERAGENT],
                            va_arg(param, char *));
    break;
  case CURLOPT_HTTPHEADER:
    data->set.headers = va_arg(param, struct curl_slist *);
    break;
  case CURLOPT_PROXYHEADER:
    data->set.proxyheaders = va_arg(param, struct curl_slist *);
    break;
  case CURLOPT_HEADEROPT:
    arg = va_arg(param, long);
    data->set.sep_headers = (bool)((arg & (1<<0))? true: false);
    break;
  case CURLOPT_HTTP200ALIASES:
    data->set.http200aliases = va_arg(param, struct curl_slist *);
    break;
  case CURLOPT_COOKIE:
    result = Curl_setstropt(&data->set.str[STRING_COOKIE],
                            va_arg(param, char *));
    break;
  case CURLOPT_COOKIEFILE:
    argptr = (char *)va_arg(param, void *);
    if(argptr) {
      struct curl_slist *cl;
      if(strlen(argptr) > 8000000)
        return CURLE_BAD_FUNCTION_ARGUMENT;
      cl = curl_slist_append(data->change.cookielist, argptr);
      if(!cl) {
        curl_slist_free_all(data->change.cookielist);
        data->change.cookielist = NULL;
        return CURLE_OUT_OF_MEMORY;
      }
      data->change.cookielist = cl;
    }
    break;
  case CURLOPT_COOKIEJAR:
  {
    struct CookieInfo *newcookies;
    result = Curl_setstropt(&data->set.str[STRING_COOKIEJAR],
                            va_arg(param, char *));
    newcookies = Curl_cookie_init(data, NULL, data->cookies,
                                  data->set.cookiesession);
    if(!newcookies)
      result = CURLE_OUT_OF_MEMORY;
    data->cookies = newcookies;
  }
  break;
  case CURLOPT_COOKIESESSION:
    data->set.cookiesession = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_COOKIELIST:
    argptr = va_arg(param, char *);
    if(argptr == NULL)
      break;
    if(Curl_strcasecompare(argptr,"ALL")) {
      Curl_share_lock(data, CURL_LOCK_DATA_COOKIE, CURL_LOCK_ACCESS_SINGLE);
      Curl_cookie_clearall(data->cookies);
      Curl_share_unlock(data, CURL_LOCK_DATA_COOKIE);
    }
    else if(Curl_strcasecompare(argptr,"SESS")) {
      Curl_share_lock(data, CURL_LOCK_DATA_COOKIE, CURL_LOCK_ACCESS_SINGLE);
      Curl_cookie_clearsess(data->cookies);
      Curl_share_unlock(data, CURL_LOCK_DATA_COOKIE);
    }
    else if(Curl_strcasecompare(argptr,"FLUSH")) {
      Curl_flush_cookies(data, false);
    }
    else if(Curl_strcasecompare(argptr,"RELOAD")) {
      Curl_cookie_loadfiles(data);
      break;
    }
    else {
      if(!data->cookies)
        data->cookies = Curl_cookie_init(data, NULL, NULL, true);
      if(strlen(argptr) > 8000000)
        return CURLE_BAD_FUNCTION_ARGUMENT;
      argptr = Curl_cstrdup(argptr);
      if(!argptr || !data->cookies) {
        result = CURLE_OUT_OF_MEMORY;
        Curl_cfree(argptr);
      }
      else {
        Curl_share_lock(data, CURL_LOCK_DATA_COOKIE, CURL_LOCK_ACCESS_SINGLE);
        if(curl_strnequal("Set-Cookie:",argptr,strlen("Set-Cookie:")))
          Curl_cookie_add(data, data->cookies, true, false, argptr + 11, NULL,
                          NULL, true);
        else
          Curl_cookie_add(data, data->cookies, false, false, argptr, NULL,
                          NULL, true);
        Curl_share_unlock(data, CURL_LOCK_DATA_COOKIE);
        Curl_cfree(argptr);
      }
    }
    break;
  case CURLOPT_HTTPGET:
    if(va_arg(param, long)) {
      data->set.method = HTTPREQ_GET;
      data->set.upload = false;
      data->set.opt_no_body = false;
    }
    break;
  case CURLOPT_HTTP_VERSION:
    arg = va_arg(param, long);
    if(arg < CURL_HTTP_VERSION_NONE)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    if(arg >= CURL_HTTP_VERSION_2_0)
      return CURLE_UNSUPPORTED_PROTOCOL;
    data->set.httpversion = arg;
    break;
  case CURLOPT_EXPECT_100_TIMEOUT_MS:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.expect_100_timeout = arg;
    break;
  case CURLOPT_HTTP09_ALLOWED:
    arg = va_arg(param, unsigned long);
    if(arg > 1L)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.http09_allowed = arg ? true : false;
    break;
  case CURLOPT_HTTPAUTH:
  {
    int bitcheck;
    bool authbits;
    unsigned long auth = va_arg(param, unsigned long);
    if(auth == ((unsigned long)0)) {
      data->set.httpauth = auth;
      break;
    }
    data->state.authhost.iestyle =
      (bool)((auth & (((unsigned long)1)<<4)) ? true : false);
    if(auth & (((unsigned long)1)<<4)) {
      auth |= (((unsigned long)1)<<1);
      auth &= ~(((unsigned long)1)<<4);
    }
    auth &= ~(((unsigned long)1)<<5);
    bitcheck = 0;
    authbits = false;
    while(bitcheck < 31) {
      if(auth & (1UL << bitcheck++)) {
        authbits = true;
        break;
      }
    }
    if(!authbits)
      return CURLE_NOT_BUILT_IN;
    data->set.httpauth = auth;
  }
  break;
  case CURLOPT_CUSTOMREQUEST:
    result = Curl_setstropt(&data->set.str[STRING_CUSTOMREQUEST],
                            va_arg(param, char *));
    break;
  case CURLOPT_HTTPPROXYTUNNEL:
    data->set.tunnel_thru_httpproxy = (0 != va_arg(param, long)) ?
      true : false;
    break;
  case CURLOPT_PROXYPORT:
    arg = va_arg(param, long);
    if((arg < 0) || (arg > 65535))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.proxyport = arg;
    break;
  case CURLOPT_PROXYAUTH:
  {
    int bitcheck;
    bool authbits;
    unsigned long auth = va_arg(param, unsigned long);
    if(auth == ((unsigned long)0)) {
      data->set.proxyauth = auth;
      break;
    }
    data->state.authproxy.iestyle =
      (bool)((auth & (((unsigned long)1)<<4)) ? true : false);
    if(auth & (((unsigned long)1)<<4)) {
      auth |= (((unsigned long)1)<<1);
      auth &= ~(((unsigned long)1)<<4);
    }
    auth &= ~(((unsigned long)1)<<5);
    bitcheck = 0;
    authbits = false;
    while(bitcheck < 31) {
      if(auth & (1UL << bitcheck++)) {
        authbits = true;
        break;
      }
    }
    if(!authbits)
      return CURLE_NOT_BUILT_IN;
    data->set.proxyauth = auth;
  }
  break;
  case CURLOPT_PROXY:
    result = Curl_setstropt(&data->set.str[STRING_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_PRE_PROXY:
    result = Curl_setstropt(&data->set.str[STRING_PRE_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXYTYPE:
    arg = va_arg(param, long);
    if((arg < CURLPROXY_HTTP) || (arg > CURLPROXY_SOCKS5_HOSTNAME))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.proxytype = (curl_proxytype)arg;
    break;
  case CURLOPT_PROXY_TRANSFER_MODE:
    switch(va_arg(param, long)) {
    case 0:
      data->set.proxy_transfer_mode = false;
      break;
    case 1:
      data->set.proxy_transfer_mode = true;
      break;
    default:
      result = CURLE_BAD_FUNCTION_ARGUMENT;
      break;
    }
    break;
  case CURLOPT_SOCKS5_AUTH:
    data->set.socks5auth = va_arg(param, unsigned long);
    if(data->set.socks5auth & ~((((unsigned long)1)<<0) | (((unsigned long)1)<<2)))
      result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_SOCKS5_GSSAPI_NEC:
    data->set.socks5_gssapi_nec = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_SOCKS5_GSSAPI_SERVICE:
  case CURLOPT_PROXY_SERVICE_NAME:
    result = Curl_setstropt(&data->set.str[STRING_PROXY_SERVICE_NAME],
                            va_arg(param, char *));
    break;
  case CURLOPT_SERVICE_NAME:
    result = Curl_setstropt(&data->set.str[STRING_SERVICE_NAME],
                            va_arg(param, char *));
    break;
  case CURLOPT_HEADERDATA:
    data->set.writeheader = (void *)va_arg(param, void *);
    break;
  case CURLOPT_ERRORBUFFER:
    data->set.errorbuffer = va_arg(param, char *);
    break;
  case CURLOPT_WRITEDATA:
    data->set.out = va_arg(param, void *);
    break;
  case CURLOPT_DIRLISTONLY:
    data->set.ftp_list_only = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_APPEND:
    data->set.ftp_append = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_FTP_CREATE_MISSING_DIRS:
    arg = va_arg(param, long);
    if((arg < CURLFTP_CREATE_DIR_NONE) ||
       (arg > CURLFTP_CREATE_DIR_RETRY))
      result = CURLE_BAD_FUNCTION_ARGUMENT;
    else
      data->set.ftp_create_missing_dirs = (int)arg;
    break;
  case CURLOPT_READDATA:
    data->set.in_set = va_arg(param, void *);
    break;
  case CURLOPT_INFILESIZE:
    arg = va_arg(param, long);
    if(arg < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.filesize = arg;
    break;
  case CURLOPT_INFILESIZE_LARGE:
    bigsize = va_arg(param, curl_off_t);
    if(bigsize < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.filesize = bigsize;
    break;
  case CURLOPT_LOW_SPEED_LIMIT:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.low_speed_limit = arg;
    break;
  case CURLOPT_MAX_SEND_SPEED_LARGE:
    bigsize = va_arg(param, curl_off_t);
    if(bigsize < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.max_send_speed = bigsize;
    break;
  case CURLOPT_MAX_RECV_SPEED_LARGE:
    bigsize = va_arg(param, curl_off_t);
    if(bigsize < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.max_recv_speed = bigsize;
    break;
  case CURLOPT_LOW_SPEED_TIME:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.low_speed_time = arg;
    break;
  case CURLOPT_CURLU:
    data->set.uh = va_arg(param, CURLU *);
    break;
  case CURLOPT_URL:
    if(data->change.url_alloc) {
      do { Curl_cfree((data->change.url)); (data->change.url) = NULL;} while(0);
      data->change.url_alloc = false;
    }
    result = Curl_setstropt(&data->set.str[STRING_SET_URL],
                            va_arg(param, char *));
    data->change.url = data->set.str[STRING_SET_URL];
    break;
  case CURLOPT_PORT:
    arg = va_arg(param, long);
    if((arg < 0) || (arg > 65535))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.use_port = arg;
    break;
  case CURLOPT_TIMEOUT:
    arg = va_arg(param, long);
    if((arg >= 0) && (arg <= (2147483647/1000)))
      data->set.timeout = arg * 1000;
    else
      return CURLE_BAD_FUNCTION_ARGUMENT;
    break;
  case CURLOPT_TIMEOUT_MS:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.timeout = arg;
    break;
  case CURLOPT_CONNECTTIMEOUT:
    arg = va_arg(param, long);
    if((arg >= 0) && (arg <= (2147483647/1000)))
      data->set.connecttimeout = arg * 1000;
    else
      return CURLE_BAD_FUNCTION_ARGUMENT;
    break;
  case CURLOPT_CONNECTTIMEOUT_MS:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.connecttimeout = arg;
    break;
  case CURLOPT_ACCEPTTIMEOUT_MS:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.accepttimeout = arg;
    break;
  case CURLOPT_USERPWD:
    result = setstropt_userpwd(va_arg(param, char *),
                               &data->set.str[STRING_USERNAME],
                               &data->set.str[STRING_PASSWORD]);
    break;
  case CURLOPT_USERNAME:
    result = Curl_setstropt(&data->set.str[STRING_USERNAME],
                            va_arg(param, char *));
    break;
  case CURLOPT_PASSWORD:
    result = Curl_setstropt(&data->set.str[STRING_PASSWORD],
                            va_arg(param, char *));
    break;
  case CURLOPT_LOGIN_OPTIONS:
    result = Curl_setstropt(&data->set.str[STRING_OPTIONS],
                            va_arg(param, char *));
    break;
  case CURLOPT_XOAUTH2_BEARER:
    result = Curl_setstropt(&data->set.str[STRING_BEARER],
                            va_arg(param, char *));
    break;
  case CURLOPT_POSTQUOTE:
    data->set.postquote = va_arg(param, struct curl_slist *);
    break;
  case CURLOPT_PREQUOTE:
    data->set.prequote = va_arg(param, struct curl_slist *);
    break;
  case CURLOPT_QUOTE:
    data->set.quote = va_arg(param, struct curl_slist *);
    break;
  case CURLOPT_RESOLVE:
    data->set.resolve = va_arg(param, struct curl_slist *);
    data->change.resolve = data->set.resolve;
    break;
  case CURLOPT_PROGRESSFUNCTION:
    data->set.fprogress = va_arg(param, curl_progress_callback);
    if(data->set.fprogress)
      data->progress.callback = true;
    else
      data->progress.callback = false;
    break;
  case CURLOPT_XFERINFOFUNCTION:
    data->set.fxferinfo = va_arg(param, curl_xferinfo_callback);
    if(data->set.fxferinfo)
      data->progress.callback = true;
    else
      data->progress.callback = false;
    break;
  case CURLOPT_XFERINFODATA:
    data->set.progress_client = va_arg(param, void *);
    break;
  case CURLOPT_PROXYUSERPWD:
    result = setstropt_userpwd(va_arg(param, char *),
                               &data->set.str[STRING_PROXYUSERNAME],
                               &data->set.str[STRING_PROXYPASSWORD]);
    break;
  case CURLOPT_PROXYUSERNAME:
    result = Curl_setstropt(&data->set.str[STRING_PROXYUSERNAME],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXYPASSWORD:
    result = Curl_setstropt(&data->set.str[STRING_PROXYPASSWORD],
                            va_arg(param, char *));
    break;
  case CURLOPT_NOPROXY:
    result = Curl_setstropt(&data->set.str[STRING_NOPROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_RANGE:
    result = Curl_setstropt(&data->set.str[STRING_SET_RANGE],
                            va_arg(param, char *));
    break;
  case CURLOPT_RESUME_FROM:
    arg = va_arg(param, long);
    if(arg < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.set_resume_from = arg;
    break;
  case CURLOPT_RESUME_FROM_LARGE:
    bigsize = va_arg(param, curl_off_t);
    if(bigsize < -1)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.set_resume_from = bigsize;
    break;
  case CURLOPT_DEBUGFUNCTION:
    data->set.fdebug = va_arg(param, curl_debug_callback);
    break;
  case CURLOPT_DEBUGDATA:
    data->set.debugdata = va_arg(param, void *);
    break;
  case CURLOPT_STDERR:
    data->set.err = va_arg(param, FILE *);
    if(!data->set.err)
      data->set.err = stderr;
    break;
  case CURLOPT_HEADERFUNCTION:
    data->set.fwrite_header = va_arg(param, curl_write_callback);
    break;
  case CURLOPT_WRITEFUNCTION:
    data->set.fwrite_func = va_arg(param, curl_write_callback);
    if(!data->set.fwrite_func) {
      data->set.is_fwrite_set = 0;
      data->set.fwrite_func = (curl_write_callback)fwrite;
    }
    else
      data->set.is_fwrite_set = 1;
    break;
  case CURLOPT_READFUNCTION:
    data->set.fread_func_set = va_arg(param, curl_read_callback);
    if(!data->set.fread_func_set) {
      data->set.is_fread_set = 0;
      data->set.fread_func_set = (curl_read_callback)fread;
    }
    else
      data->set.is_fread_set = 1;
    break;
  case CURLOPT_SEEKFUNCTION:
    data->set.seek_func = va_arg(param, curl_seek_callback);
    break;
  case CURLOPT_SEEKDATA:
    data->set.seek_client = va_arg(param, void *);
    break;
  case CURLOPT_CONV_FROM_NETWORK_FUNCTION:
    data->set.convfromnetwork = va_arg(param, curl_conv_callback);
    break;
  case CURLOPT_CONV_TO_NETWORK_FUNCTION:
    data->set.convtonetwork = va_arg(param, curl_conv_callback);
    break;
  case CURLOPT_CONV_FROM_UTF8_FUNCTION:
    data->set.convfromutf8 = va_arg(param, curl_conv_callback);
    break;
  case CURLOPT_IOCTLFUNCTION:
    data->set.ioctl_func = va_arg(param, curl_ioctl_callback);
    break;
  case CURLOPT_IOCTLDATA:
    data->set.ioctl_client = va_arg(param, void *);
    break;
  case CURLOPT_SSLCERT:
    result = Curl_setstropt(&data->set.str[STRING_CERT_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_SSLCERT_BLOB:
    result = Curl_setblobopt(&data->set.blobs[BLOB_CERT_ORIG],
                             va_arg(param, struct curl_blob *));
    break;
  case CURLOPT_PROXY_SSLCERT:
    result = Curl_setstropt(&data->set.str[STRING_CERT_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_SSLCERT_BLOB:
    result = Curl_setblobopt(&data->set.blobs[BLOB_CERT_PROXY],
                             va_arg(param, struct curl_blob *));
    break;
  case CURLOPT_SSLCERTTYPE:
    result = Curl_setstropt(&data->set.str[STRING_CERT_TYPE_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_SSLCERTTYPE:
    result = Curl_setstropt(&data->set.str[STRING_CERT_TYPE_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_SSLKEY:
    result = Curl_setstropt(&data->set.str[STRING_KEY_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_SSLKEY_BLOB:
    result = Curl_setblobopt(&data->set.blobs[BLOB_KEY_ORIG],
                             va_arg(param, struct curl_blob *));
    break;
  case CURLOPT_PROXY_SSLKEY:
    result = Curl_setstropt(&data->set.str[STRING_KEY_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_SSLKEY_BLOB:
    result = Curl_setblobopt(&data->set.blobs[BLOB_KEY_PROXY],
                             va_arg(param, struct curl_blob *));
    break;
  case CURLOPT_SSLKEYTYPE:
    result = Curl_setstropt(&data->set.str[STRING_KEY_TYPE_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_SSLKEYTYPE:
    result = Curl_setstropt(&data->set.str[STRING_KEY_TYPE_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_KEYPASSWD:
    result = Curl_setstropt(&data->set.str[STRING_KEY_PASSWD_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_KEYPASSWD:
    result = Curl_setstropt(&data->set.str[STRING_KEY_PASSWD_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_SSLENGINE:
    argptr = va_arg(param, char *);
    if(argptr && argptr[0]) {
      result = Curl_setstropt(&data->set.str[STRING_SSL_ENGINE], argptr);
      if(!result) {
        result = Curl_ssl_set_engine(data, argptr);
      }
    }
    break;
  case CURLOPT_SSLENGINE_DEFAULT:
    Curl_setstropt(&data->set.str[STRING_SSL_ENGINE], NULL);
    result = Curl_ssl_set_engine_default(data);
    break;
  case CURLOPT_CRLF:
    data->set.crlf = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_HAPROXYPROTOCOL:
    data->set.haproxyprotocol = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_INTERFACE:
    result = Curl_setstropt(&data->set.str[STRING_DEVICE],
                            va_arg(param, char *));
    break;
  case CURLOPT_LOCALPORT:
    arg = va_arg(param, long);
    if((arg < 0) || (arg > 65535))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.localport = curlx_sltous(arg);
    break;
  case CURLOPT_LOCALPORTRANGE:
    arg = va_arg(param, long);
    if((arg < 0) || (arg > 65535))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.localportrange = curlx_sltosi(arg);
    break;
  case CURLOPT_GSSAPI_DELEGATION:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.gssapi_delegation = arg;
    break;
  case CURLOPT_SSL_VERIFYPEER:
    data->set.ssl.primary.verifypeer = (0 != va_arg(param, long)) ?
      true : false;
    if(data->conn) {
      data->conn->ssl_config.verifypeer =
        data->set.ssl.primary.verifypeer;
    }
    break;
  case CURLOPT_PROXY_SSL_VERIFYPEER:
    data->set.proxy_ssl.primary.verifypeer =
      (0 != va_arg(param, long))?true:false;
    if(data->conn) {
      data->conn->proxy_ssl_config.verifypeer =
        data->set.proxy_ssl.primary.verifypeer;
    }
    break;
  case CURLOPT_SSL_VERIFYHOST:
    arg = va_arg(param, long);
    data->set.ssl.primary.verifyhost = (bool)((arg & 3) ? true : false);
    if(data->conn) {
      data->conn->ssl_config.verifyhost =
        data->set.ssl.primary.verifyhost;
    }
    break;
  case CURLOPT_PROXY_SSL_VERIFYHOST:
    arg = va_arg(param, long);
    data->set.proxy_ssl.primary.verifyhost = (bool)((arg & 3)?true:false);
    if(data->conn) {
      data->conn->proxy_ssl_config.verifyhost =
        data->set.proxy_ssl.primary.verifyhost;
    }
    break;
  case CURLOPT_SSL_VERIFYSTATUS:
    if(!Curl_ssl_cert_status_request()) {
      result = CURLE_NOT_BUILT_IN;
      break;
    }
    data->set.ssl.primary.verifystatus = (0 != va_arg(param, long)) ?
      true : false;
    if(data->conn) {
      data->conn->ssl_config.verifystatus =
        data->set.ssl.primary.verifystatus;
    }
    break;
  case CURLOPT_SSL_CTX_FUNCTION:
    if(Curl_ssl->supports & (1<<3))
      data->set.ssl.fsslctx = va_arg(param, curl_ssl_ctx_callback);
    else
      result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_SSL_CTX_DATA:
    if(Curl_ssl->supports & (1<<3))
      data->set.ssl.fsslctxp = va_arg(param, void *);
    else
      result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_SSL_FALSESTART:
    if(!Curl_ssl_false_start()) {
      result = CURLE_NOT_BUILT_IN;
      break;
    }
    data->set.ssl.falsestart = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_CERTINFO:
    if(Curl_ssl->supports & (1<<1))
      data->set.ssl.certinfo = (0 != va_arg(param, long)) ? true : false;
    else
      result = CURLE_NOT_BUILT_IN;
        break;
  case CURLOPT_PINNEDPUBLICKEY:
    if(Curl_ssl->supports & (1<<2))
      result = Curl_setstropt(&data->set.str[STRING_SSL_PINNEDPUBLICKEY_ORIG],
                              va_arg(param, char *));
    else
      result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_PROXY_PINNEDPUBLICKEY:
    if(Curl_ssl->supports & (1<<2))
      result = Curl_setstropt(&data->set.str[STRING_SSL_PINNEDPUBLICKEY_PROXY],
                              va_arg(param, char *));
    else
      result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_CAINFO:
    result = Curl_setstropt(&data->set.str[STRING_SSL_CAFILE_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_CAINFO:
    result = Curl_setstropt(&data->set.str[STRING_SSL_CAFILE_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_CAPATH:
    if(Curl_ssl->supports & (1<<0))
      result = Curl_setstropt(&data->set.str[STRING_SSL_CAPATH_ORIG],
                              va_arg(param, char *));
    else
      result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_PROXY_CAPATH:
    if(Curl_ssl->supports & (1<<0))
      result = Curl_setstropt(&data->set.str[STRING_SSL_CAPATH_PROXY],
                              va_arg(param, char *));
    else
      result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_CRLFILE:
    result = Curl_setstropt(&data->set.str[STRING_SSL_CRLFILE_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_CRLFILE:
    result = Curl_setstropt(&data->set.str[STRING_SSL_CRLFILE_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_ISSUERCERT:
    result = Curl_setstropt(&data->set.str[STRING_SSL_ISSUERCERT_ORIG],
                            va_arg(param, char *));
    break;
  case CURLOPT_ISSUERCERT_BLOB:
    result = Curl_setblobopt(&data->set.blobs[BLOB_SSL_ISSUERCERT_ORIG],
                             va_arg(param, struct curl_blob *));
    break;
  case CURLOPT_PROXY_ISSUERCERT:
    result = Curl_setstropt(&data->set.str[STRING_SSL_ISSUERCERT_PROXY],
                            va_arg(param, char *));
    break;
  case CURLOPT_PROXY_ISSUERCERT_BLOB:
    result = Curl_setblobopt(&data->set.blobs[BLOB_SSL_ISSUERCERT_PROXY],
                             va_arg(param, struct curl_blob *));
    break;
  case CURLOPT_BUFFERSIZE:
    if(data->state.buffer)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    arg = va_arg(param, long);
    if(arg > 524288)
      arg = 524288;
    else if(arg < 1)
      arg = 16384;
    else if(arg < 1024)
      arg = 1024;
    data->set.buffer_size = arg;
    break;
  case CURLOPT_UPLOAD_BUFFERSIZE:
    arg = va_arg(param, long);
    if(arg > (2*1024*1024))
      arg = (2*1024*1024);
    else if(arg < 16384)
      arg = 16384;
    data->set.upload_buffer_size = arg;
    do { Curl_cfree((data->state.ulbuf)); (data->state.ulbuf) = NULL;} while(0);
    break;
  case CURLOPT_NOSIGNAL:
    data->set.no_signal = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_SHARE:
  {
    struct Curl_share *set;
    set = va_arg(param, struct Curl_share *);
    if(data->share) {
      Curl_share_lock(data, CURL_LOCK_DATA_SHARE, CURL_LOCK_ACCESS_SINGLE);
      if(data->dns.hostcachetype == HCACHE_SHARED) {
        data->dns.hostcache = NULL;
        data->dns.hostcachetype = HCACHE_NONE;
      }
      if(data->share->cookies == data->cookies)
        data->cookies = NULL;
      if(data->share->sslsession == data->state.session)
        data->state.session = NULL;
      data->share->dirty--;
      Curl_share_unlock(data, CURL_LOCK_DATA_SHARE);
      data->share = NULL;
    }
    if(((set) && (set)->magic == 0x7e117a1e))
      data->share = set;
    if(data->share) {
      Curl_share_lock(data, CURL_LOCK_DATA_SHARE, CURL_LOCK_ACCESS_SINGLE);
      data->share->dirty++;
      if(data->share->specifier & (1<< CURL_LOCK_DATA_DNS)) {
        data->dns.hostcache = &data->share->hostcache;
        data->dns.hostcachetype = HCACHE_SHARED;
      }
      if(data->share->cookies) {
        Curl_cookie_cleanup(data->cookies);
        data->cookies = data->share->cookies;
      }
      if(data->share->sslsession) {
        data->set.general_ssl.max_ssl_sessions = data->share->max_ssl_sessions;
        data->state.session = data->share->sslsession;
      }
      Curl_share_unlock(data, CURL_LOCK_DATA_SHARE);
    }
  }
  break;
  case CURLOPT_PRIVATE:
    data->set.private_data = va_arg(param, void *);
    break;
  case CURLOPT_MAXFILESIZE:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.max_filesize = arg;
    break;
  case CURLOPT_USE_SSL:
    arg = va_arg(param, long);
    if((arg < CURLUSESSL_NONE) || (arg >= CURLUSESSL_LAST))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.use_ssl = (curl_usessl)arg;
    break;
  case CURLOPT_SSL_OPTIONS:
    arg = va_arg(param, long);
    data->set.ssl.enable_beast =
      (bool)((arg&(1<<0)) ? true : false);
    data->set.ssl.no_revoke = !!(arg & (1<<1));
    data->set.ssl.no_partialchain = !!(arg & (1<<2));
    data->set.ssl.revoke_best_effort = !!(arg & (1<<3));
    data->set.ssl.native_ca_store = !!(arg & (1<<4));
    break;
  case CURLOPT_PROXY_SSL_OPTIONS:
    arg = va_arg(param, long);
    data->set.proxy_ssl.enable_beast =
      (bool)((arg&(1<<0)) ? true : false);
    data->set.proxy_ssl.no_revoke = !!(arg & (1<<1));
    data->set.proxy_ssl.no_partialchain = !!(arg & (1<<2));
    data->set.proxy_ssl.native_ca_store = !!(arg & (1<<4));
    data->set.proxy_ssl.revoke_best_effort =
      !!(arg & (1<<3));
    break;
  case CURLOPT_SSL_EC_CURVES:
    result = Curl_setstropt(&data->set.str[STRING_SSL_EC_CURVES],
                            va_arg(param, char *));
    break;
  case CURLOPT_IPRESOLVE:
    arg = va_arg(param, long);
    if((arg < 0) || (arg > 2))
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.ipver = (unsigned char) arg;
    break;
  case CURLOPT_MAXFILESIZE_LARGE:
    bigsize = va_arg(param, curl_off_t);
    if(bigsize < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.max_filesize = bigsize;
    break;
  case CURLOPT_TCP_NODELAY:
    data->set.tcp_nodelay = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_IGNORE_CONTENT_LENGTH:
    data->set.ignorecl = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_CONNECT_ONLY:
    data->set.connect_only = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_SOCKOPTFUNCTION:
    data->set.fsockopt = va_arg(param, curl_sockopt_callback);
    break;
  case CURLOPT_SOCKOPTDATA:
    data->set.sockopt_client = va_arg(param, void *);
    break;
  case CURLOPT_OPENSOCKETFUNCTION:
    data->set.fopensocket = va_arg(param, curl_opensocket_callback);
    break;
  case CURLOPT_OPENSOCKETDATA:
    data->set.opensocket_client = va_arg(param, void *);
    break;
  case CURLOPT_CLOSESOCKETFUNCTION:
    data->set.fclosesocket = va_arg(param, curl_closesocket_callback);
    break;
  case CURLOPT_RESOLVER_START_FUNCTION:
    data->set.resolver_start = va_arg(param, curl_resolver_start_callback);
    break;
  case CURLOPT_RESOLVER_START_DATA:
    data->set.resolver_start_client = va_arg(param, void *);
    break;
  case CURLOPT_CLOSESOCKETDATA:
    data->set.closesocket_client = va_arg(param, void *);
    break;
  case CURLOPT_SSL_SESSIONID_CACHE:
    data->set.ssl.primary.sessionid = (0 != va_arg(param, long)) ?
      true : false;
    data->set.proxy_ssl.primary.sessionid = data->set.ssl.primary.sessionid;
    break;
  case CURLOPT_HTTP_TRANSFER_DECODING:
    data->set.http_te_skip = (0 == va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_HTTP_CONTENT_DECODING:
    data->set.http_ce_skip = (0 == va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_ADDRESS_SCOPE:
    uarg = va_arg(param, unsigned long);
    data->set.scope_id = (unsigned int)uarg;
    break;
  case CURLOPT_PROTOCOLS:
    data->set.allowed_protocols = va_arg(param, long);
    break;
  case CURLOPT_REDIR_PROTOCOLS:
    data->set.redir_protocols = va_arg(param, long);
    break;
  case CURLOPT_DEFAULT_PROTOCOL:
    result = Curl_setstropt(&data->set.str[STRING_DEFAULT_PROTOCOL],
                            va_arg(param, char *));
    break;
  case CURLOPT_SASL_AUTHZID:
    result = Curl_setstropt(&data->set.str[STRING_SASL_AUTHZID],
                            va_arg(param, char *));
    break;
  case CURLOPT_SASL_IR:
    data->set.sasl_ir = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_TCP_KEEPALIVE:
    data->set.tcp_keepalive = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_TCP_KEEPIDLE:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.tcp_keepidle = arg;
    break;
  case CURLOPT_TCP_KEEPINTVL:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.tcp_keepintvl = arg;
    break;
  case CURLOPT_TCP_FASTOPEN:
    result = CURLE_NOT_BUILT_IN;
    break;
  case CURLOPT_SSL_ENABLE_NPN:
    data->set.ssl_enable_npn = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_SSL_ENABLE_ALPN:
    data->set.ssl_enable_alpn = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_UNIX_SOCKET_PATH:
    data->set.abstract_unix_socket = false;
    result = Curl_setstropt(&data->set.str[STRING_UNIX_SOCKET_PATH],
                            va_arg(param, char *));
    break;
  case CURLOPT_ABSTRACT_UNIX_SOCKET:
    data->set.abstract_unix_socket = true;
    result = Curl_setstropt(&data->set.str[STRING_UNIX_SOCKET_PATH],
                            va_arg(param, char *));
    break;
  case CURLOPT_PATH_AS_IS:
    data->set.path_as_is = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_PIPEWAIT:
    data->set.pipewait = (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_STREAM_WEIGHT:
    return CURLE_NOT_BUILT_IN;
  case CURLOPT_STREAM_DEPENDS:
  case CURLOPT_STREAM_DEPENDS_E:
  {
    return CURLE_NOT_BUILT_IN;
  }
  case CURLOPT_CONNECT_TO:
    data->set.connect_to = va_arg(param, struct curl_slist *);
    break;
  case CURLOPT_SUPPRESS_CONNECT_HEADERS:
    data->set.suppress_connect_headers = (0 != va_arg(param, long))?true:false;
    break;
  case CURLOPT_HAPPY_EYEBALLS_TIMEOUT_MS:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.happy_eyeballs_timeout = arg;
    break;
  case CURLOPT_DNS_SHUFFLE_ADDRESSES:
    data->set.dns_shuffle_addresses = (0 != va_arg(param, long)) ? true:false;
    break;
  case CURLOPT_DISALLOW_USERNAME_IN_URL:
    data->set.disallow_username_in_url =
      (0 != va_arg(param, long)) ? true : false;
    break;
  case CURLOPT_DOH_URL:
    result = Curl_setstropt(&data->set.str[STRING_DOH],
                            va_arg(param, char *));
    data->set.doh = data->set.str[STRING_DOH]?true:false;
    break;
  case CURLOPT_UPKEEP_INTERVAL_MS:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.upkeep_interval_ms = arg;
    break;
  case CURLOPT_MAXAGE_CONN:
    arg = va_arg(param, long);
    if(arg < 0)
      return CURLE_BAD_FUNCTION_ARGUMENT;
    data->set.maxage_conn = arg;
    break;
  case CURLOPT_TRAILERFUNCTION:
    data->set.trailer_callback = va_arg(param, curl_trailer_callback);
    break;
  case CURLOPT_TRAILERDATA:
    data->set.trailer_data = va_arg(param, void *);
    break;
  case CURLOPT_ALTSVC:
    if(!data->asi) {
      data->asi = Curl_altsvc_init();
      if(!data->asi)
        return CURLE_OUT_OF_MEMORY;
    }
    argptr = va_arg(param, char *);
    result = Curl_setstropt(&data->set.str[STRING_ALTSVC], argptr);
    if(result)
      return result;
    if(argptr)
      (void)Curl_altsvc_load(data->asi, argptr);
    break;
  case CURLOPT_ALTSVC_CTRL:
    if(!data->asi) {
      data->asi = Curl_altsvc_init();
      if(!data->asi)
        return CURLE_OUT_OF_MEMORY;
    }
    arg = va_arg(param, long);
    result = Curl_altsvc_ctrl(data->asi, arg);
    if(result)
      return result;
    break;
  default:
    result = CURLE_UNKNOWN_OPTION;
    break;
  }
  return result;
}
