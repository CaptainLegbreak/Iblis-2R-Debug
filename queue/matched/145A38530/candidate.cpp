// http-parser 2.7.0 (MIT licence): the library's own text.
// iblis: lang:c
#include <sys/types.h>
#include <stdint.h>
#include <assert.h>
#include <stddef.h>
#include <ctype.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
typedef struct http_parser http_parser;
typedef struct http_parser_settings http_parser_settings;
typedef int (*http_data_cb) (http_parser*, const char *at, size_t length);
typedef int (*http_cb) (http_parser*);
enum http_method
  {

  HTTP_DELETE = 0, HTTP_GET = 1, HTTP_HEAD = 2, HTTP_POST = 3, HTTP_PUT = 4, HTTP_CONNECT = 5, HTTP_OPTIONS = 6, HTTP_TRACE = 7, HTTP_COPY = 8, HTTP_LOCK = 9, HTTP_MKCOL = 10, HTTP_MOVE = 11, HTTP_PROPFIND = 12, HTTP_PROPPATCH = 13, HTTP_SEARCH = 14, HTTP_UNLOCK = 15, HTTP_BIND = 16, HTTP_REBIND = 17, HTTP_UNBIND = 18, HTTP_ACL = 19, HTTP_REPORT = 20, HTTP_MKACTIVITY = 21, HTTP_CHECKOUT = 22, HTTP_MERGE = 23, HTTP_MSEARCH = 24, HTTP_NOTIFY = 25, HTTP_SUBSCRIBE = 26, HTTP_UNSUBSCRIBE = 27, HTTP_PATCH = 28, HTTP_PURGE = 29, HTTP_MKCALENDAR = 30, HTTP_LINK = 31, HTTP_UNLINK = 32,

  };
enum http_parser_type { HTTP_REQUEST, HTTP_RESPONSE, HTTP_BOTH };
enum flags
  { F_CHUNKED = 1 << 0
  , F_CONNECTION_KEEP_ALIVE = 1 << 1
  , F_CONNECTION_CLOSE = 1 << 2
  , F_CONNECTION_UPGRADE = 1 << 3
  , F_TRAILING = 1 << 4
  , F_UPGRADE = 1 << 5
  , F_SKIPBODY = 1 << 6
  , F_CONTENTLENGTH = 1 << 7
  };
enum http_errno {
  HPE_OK, HPE_CB_message_begin, HPE_CB_url, HPE_CB_header_field, HPE_CB_header_value, HPE_CB_headers_complete, HPE_CB_body, HPE_CB_message_complete, HPE_CB_status, HPE_CB_chunk_header, HPE_CB_chunk_complete, HPE_INVALID_EOF_STATE, HPE_HEADER_OVERFLOW, HPE_CLOSED_CONNECTION, HPE_INVALID_VERSION, HPE_INVALID_STATUS, HPE_INVALID_METHOD, HPE_INVALID_URL, HPE_INVALID_HOST, HPE_INVALID_PORT, HPE_INVALID_PATH, HPE_INVALID_QUERY_STRING, HPE_INVALID_FRAGMENT, HPE_LF_EXPECTED, HPE_INVALID_HEADER_TOKEN, HPE_INVALID_CONTENT_LENGTH, HPE_UNEXPECTED_CONTENT_LENGTH, HPE_INVALID_CHUNK_SIZE, HPE_INVALID_CONSTANT, HPE_INVALID_INTERNAL_STATE, HPE_STRICT, HPE_PAUSED, HPE_UNKNOWN,
};
struct http_parser {

  unsigned int type : 2;
  unsigned int flags : 8;
  unsigned int state : 7;
  unsigned int header_state : 7;
  unsigned int index : 7;
  unsigned int lenient_http_headers : 1;

  uint32_t nread;
  uint64_t content_length;


  unsigned short http_major;
  unsigned short http_minor;
  unsigned int status_code : 16;
  unsigned int method : 8;
  unsigned int http_errno : 7;






  unsigned int upgrade : 1;


  void *data;
};
struct http_parser_settings {
  http_cb on_message_begin;
  http_data_cb on_url;
  http_data_cb on_status;
  http_data_cb on_header_field;
  http_data_cb on_header_value;
  http_cb on_headers_complete;
  http_data_cb on_body;
  http_cb on_message_complete;



  http_cb on_chunk_header;
  http_cb on_chunk_complete;
};
size_t http_parser_execute(http_parser *parser,
                           const http_parser_settings *settings,
                           const char *data,
                           size_t len);
int http_should_keep_alive(const http_parser *parser);   // 0x0000000145A3E750
// iblis: differs the library's own declaration
static const char *method_strings[] =
  {

  "DELETE", "GET", "HEAD", "POST", "PUT", "CONNECT", "OPTIONS", "TRACE", "COPY", "LOCK", "MKCOL", "MOVE", "PROPFIND", "PROPPATCH", "SEARCH", "UNLOCK", "BIND", "REBIND", "UNBIND", "ACL", "REPORT", "MKACTIVITY", "CHECKOUT", "MERGE", "M-SEARCH", "NOTIFY", "SUBSCRIBE", "UNSUBSCRIBE", "PATCH", "PURGE", "MKCALENDAR", "LINK", "UNLINK",

  };
static const char tokens[256] = {

        0, 0, 0, 0, 0, 0, 0, 0,

        0, 0, 0, 0, 0, 0, 0, 0,

        0, 0, 0, 0, 0, 0, 0, 0,

        0, 0, 0, 0, 0, 0, 0, 0,

        0, '!', 0, '#', '$', '%', '&', '\'',

        0, 0, '*', '+', 0, '-', '.', 0,

       '0', '1', '2', '3', '4', '5', '6', '7',

       '8', '9', 0, 0, 0, 0, 0, 0,

        0, 'a', 'b', 'c', 'd', 'e', 'f', 'g',

       'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o',

       'p', 'q', 'r', 's', 't', 'u', 'v', 'w',

       'x', 'y', 'z', 0, 0, 0, '^', '_',

       '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g',

       'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o',

       'p', 'q', 'r', 's', 't', 'u', 'v', 'w',

       'x', 'y', 'z', 0, '|', 0, '~', 0 };
static const int8_t unhex[256] =
  {-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1
  ,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1
  ,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1
  , 0, 1, 2, 3, 4, 5, 6, 7, 8, 9,-1,-1,-1,-1,-1,-1
  ,-1,10,11,12,13,14,15,-1,-1,-1,-1,-1,-1,-1,-1,-1
  ,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1
  ,-1,10,11,12,13,14,15,-1,-1,-1,-1,-1,-1,-1,-1,-1
  ,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1
  };
static const uint8_t normal_url_char[32] = {

        0 | 0 | 0 | 0 | 0 | 0 | 0 | 0,

        0 | 0 | 0 | 0 | 0 | 0 | 0 | 0,

        0 | 0 | 0 | 0 | 0 | 0 | 0 | 0,

        0 | 0 | 0 | 0 | 0 | 0 | 0 | 0,

        0 | 2 | 4 | 0 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 0,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 128,

        1 | 2 | 4 | 8 | 16 | 32 | 64 | 0, };
enum state
  { s_dead = 1

  , s_start_req_or_res
  , s_res_or_resp_H
  , s_start_res
  , s_res_H
  , s_res_HT
  , s_res_HTT
  , s_res_HTTP
  , s_res_first_http_major
  , s_res_http_major
  , s_res_first_http_minor
  , s_res_http_minor
  , s_res_first_status_code
  , s_res_status_code
  , s_res_status_start
  , s_res_status
  , s_res_line_almost_done

  , s_start_req

  , s_req_method
  , s_req_spaces_before_url
  , s_req_schema
  , s_req_schema_slash
  , s_req_schema_slash_slash
  , s_req_server_start
  , s_req_server
  , s_req_server_with_at
  , s_req_path
  , s_req_query_string_start
  , s_req_query_string
  , s_req_fragment_start
  , s_req_fragment
  , s_req_http_start
  , s_req_http_H
  , s_req_http_HT
  , s_req_http_HTT
  , s_req_http_HTTP
  , s_req_first_http_major
  , s_req_http_major
  , s_req_first_http_minor
  , s_req_http_minor
  , s_req_line_almost_done

  , s_header_field_start
  , s_header_field
  , s_header_value_discard_ws
  , s_header_value_discard_ws_almost_done
  , s_header_value_discard_lws
  , s_header_value_start
  , s_header_value
  , s_header_value_lws

  , s_header_almost_done

  , s_chunk_size_start
  , s_chunk_size
  , s_chunk_parameters
  , s_chunk_size_almost_done

  , s_headers_almost_done
  , s_headers_done






  , s_chunk_data
  , s_chunk_data_almost_done
  , s_chunk_data_done

  , s_body_identity
  , s_body_identity_eof

  , s_message_done
  };
enum header_states
  { h_general = 0
  , h_C
  , h_CO
  , h_CON

  , h_matching_connection
  , h_matching_proxy_connection
  , h_matching_content_length
  , h_matching_transfer_encoding
  , h_matching_upgrade

  , h_connection
  , h_content_length
  , h_transfer_encoding
  , h_upgrade

  , h_matching_transfer_encoding_chunked
  , h_matching_connection_token_start
  , h_matching_connection_keep_alive
  , h_matching_connection_close
  , h_matching_connection_upgrade
  , h_matching_connection_token

  , h_transfer_encoding_chunked
  , h_connection_keep_alive
  , h_connection_close
  , h_connection_upgrade
  };
int http_message_needs_eof(const http_parser *parser);   // 0x0000000145A3ED20
// iblis: differs the library's own declaration

static enum state parse_url_char(enum state s, const char ch)
{
  if (ch == ' ' || ch == '\r' || ch == '\n') {
    return s_dead;
  }
  if (ch == '\t' || ch == '\f') {
    return s_dead;
  }
  switch (s) {
    case s_req_spaces_before_url:
      if (ch == '/' || ch == '*') {
        return s_req_path;
      }
      if (((unsigned char)(ch | 0x20) >= 'a' && (unsigned char)(ch | 0x20) <= 'z')) {
        return s_req_schema;
      }
      break;
    case s_req_schema:
      if (((unsigned char)(ch | 0x20) >= 'a' && (unsigned char)(ch | 0x20) <= 'z')) {
        return s;
      }
      if (ch == ':') {
        return s_req_schema_slash;
      }
      break;
    case s_req_schema_slash:
      if (ch == '/') {
        return s_req_schema_slash_slash;
      }
      break;
    case s_req_schema_slash_slash:
      if (ch == '/') {
        return s_req_server_start;
      }
      break;
    case s_req_server_with_at:
      if (ch == '@') {
        return s_dead;
      }
    case s_req_server_start:
    case s_req_server:
      if (ch == '/') {
        return s_req_path;
      }
      if (ch == '?') {
        return s_req_query_string_start;
      }
      if (ch == '@') {
        return s_req_server_with_at;
      }
      if (((((unsigned char)(ch | 0x20) >= 'a' && (unsigned char)(ch | 0x20) <= 'z') || ((ch) >= '0' && (ch) <= '9')) || ((ch) == '-' || (ch) == '_' || (ch) == '.' || (ch) == '!' || (ch) == '~' || (ch) == '*' || (ch) == '\'' || (ch) == '(' || (ch) == ')') || (ch) == '%' || (ch) == ';' || (ch) == ':' || (ch) == '&' || (ch) == '=' || (ch) == '+' || (ch) == '$' || (ch) == ',') || ch == '[' || ch == ']') {
        return s_req_server;
      }
      break;
    case s_req_path:
      if (((!!((unsigned int) (normal_url_char)[(unsigned int) ((unsigned char)ch) >> 3] & (1 << ((unsigned int) ((unsigned char)ch) & 7)))))) {
        return s;
      }
      switch (ch) {
        case '?':
          return s_req_query_string_start;
        case '#':
          return s_req_fragment_start;
      }
      break;
    case s_req_query_string_start:
    case s_req_query_string:
      if (((!!((unsigned int) (normal_url_char)[(unsigned int) ((unsigned char)ch) >> 3] & (1 << ((unsigned int) ((unsigned char)ch) & 7)))))) {
        return s_req_query_string;
      }
      switch (ch) {
        case '?':
          return s_req_query_string;
        case '#':
          return s_req_fragment_start;
      }
      break;
    case s_req_fragment_start:
      if (((!!((unsigned int) (normal_url_char)[(unsigned int) ((unsigned char)ch) >> 3] & (1 << ((unsigned int) ((unsigned char)ch) & 7)))))) {
        return s_req_fragment;
      }
      switch (ch) {
        case '?':
          return s_req_fragment;
        case '#':
          return s;
      }
      break;
    case s_req_fragment:
      if (((!!((unsigned int) (normal_url_char)[(unsigned int) ((unsigned char)ch) >> 3] & (1 << ((unsigned int) ((unsigned char)ch) & 7)))))) {
        return s;
      }
      switch (ch) {
        case '?':
        case '#':
          return s;
      }
      break;
    default:
      break;
  }
  return s_dead;
}

#line 633 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\http_parser\\2.7.0-src\\noarch\\src\\http_parser.c"
// 0x0000000145A38530
size_t http_parser_execute (http_parser *parser,
                            const http_parser_settings *settings,
                            const char *data,
                            size_t len)
{
  char c, ch;
  int8_t unhex_val;
  const char *p = data;
  const char *header_field_mark = 0;
  const char *header_value_mark = 0;
  const char *url_mark = 0;
  const char *body_mark = 0;
  const char *status_mark = 0;
  enum state p_state = (enum state) parser->state;
  const unsigned int lenient = parser->lenient_http_headers;


  if (((enum http_errno) (parser)->http_errno) != HPE_OK) {
    return 0;
  }

  if (len == 0) {
    switch (p_state) {
      case s_body_identity_eof:



        do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_complete)) { parser->state = p_state; if ((0 != settings->on_message_complete(parser))) { do { parser->http_errno = (HPE_CB_message_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } } while (0);
        return 0;

      case s_dead:
      case s_start_req_or_res:
      case s_start_res:
      case s_start_req:
        return 0;

      default:
        do { parser->http_errno = (HPE_INVALID_EOF_STATE); } while(0);
        return 1;
    }
  }


  if (p_state == s_header_field)
    header_field_mark = data;
  if (p_state == s_header_value)
    header_value_mark = data;
  switch (p_state) {
  case s_req_path:
  case s_req_schema:
  case s_req_schema_slash:
  case s_req_schema_slash_slash:
  case s_req_server_start:
  case s_req_server:
  case s_req_server_with_at:
  case s_req_query_string_start:
  case s_req_query_string:
  case s_req_fragment_start:
  case s_req_fragment:
    url_mark = data;
    break;
  case s_res_status:
    status_mark = data;
    break;
  default:
    break;
  }

  for (p=data; p != data + len; p++) {
    ch = *p;

    if ((p_state <= s_headers_done))
      do { parser->nread += (1); if ((parser->nread > ((80*1024)))) { do { parser->http_errno = (HPE_HEADER_OVERFLOW); } while(0); goto error; } } while (0);

reexecute:
    switch (p_state) {

      case s_dead:



        if ((ch == '\r' || ch == '\n'))
          break;

        do { parser->http_errno = (HPE_CLOSED_CONNECTION); } while(0);
        goto error;

      case s_start_req_or_res:
      {
        if (ch == '\r' || ch == '\n')
          break;
        parser->flags = 0;
        parser->content_length = ULLONG_MAX;

        if (ch == 'H') {
          p_state = (enum state) (s_res_or_resp_H);;

          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_begin)) { parser->state = p_state; if ((0 != settings->on_message_begin(parser))) { do { parser->http_errno = (HPE_CB_message_begin); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
        } else {
          parser->type = HTTP_REQUEST;
          p_state = (enum state) (s_start_req);;
          goto reexecute;;
        }

        break;
      }

      case s_res_or_resp_H:
        if (ch == 'T') {
          parser->type = HTTP_RESPONSE;
          p_state = (enum state) (s_res_HT);;
        } else {
          if ((ch != 'E')) {
            do { parser->http_errno = (HPE_INVALID_CONSTANT); } while(0);
            goto error;
          }

          parser->type = HTTP_REQUEST;
          parser->method = HTTP_HEAD;
          parser->index = 2;
          p_state = (enum state) (s_req_method);;
        }
        break;

      case s_start_res:
      {
        parser->flags = 0;
        parser->content_length = ULLONG_MAX;

        switch (ch) {
          case 'H':
            p_state = (enum state) (s_res_H);;
            break;

          case '\r':
          case '\n':
            break;

          default:
            do { parser->http_errno = (HPE_INVALID_CONSTANT); } while(0);
            goto error;
        }

        do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_begin)) { parser->state = p_state; if ((0 != settings->on_message_begin(parser))) { do { parser->http_errno = (HPE_CB_message_begin); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
        break;
      }

      case s_res_H:
        do { if (ch != 'T') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_res_HT);;
        break;

      case s_res_HT:
        do { if (ch != 'T') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_res_HTT);;
        break;

      case s_res_HTT:
        do { if (ch != 'P') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_res_HTTP);;
        break;

      case s_res_HTTP:
        do { if (ch != '/') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_res_first_http_major);;
        break;

      case s_res_first_http_major:
        if ((ch < '0' || ch > '9')) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_major = ch - '0';
        p_state = (enum state) (s_res_http_major);;
        break;


      case s_res_http_major:
      {
        if (ch == '.') {
          p_state = (enum state) (s_res_first_http_minor);;
          break;
        }

        if (!((ch) >= '0' && (ch) <= '9')) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_major *= 10;
        parser->http_major += ch - '0';

        if ((parser->http_major > 999)) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        break;
      }


      case s_res_first_http_minor:
        if ((!((ch) >= '0' && (ch) <= '9'))) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_minor = ch - '0';
        p_state = (enum state) (s_res_http_minor);;
        break;


      case s_res_http_minor:
      {
        if (ch == ' ') {
          p_state = (enum state) (s_res_first_status_code);;
          break;
        }

        if ((!((ch) >= '0' && (ch) <= '9'))) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_minor *= 10;
        parser->http_minor += ch - '0';

        if ((parser->http_minor > 999)) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        break;
      }

      case s_res_first_status_code:
      {
        if (!((ch) >= '0' && (ch) <= '9')) {
          if (ch == ' ') {
            break;
          }

          do { parser->http_errno = (HPE_INVALID_STATUS); } while(0);
          goto error;
        }
        parser->status_code = ch - '0';
        p_state = (enum state) (s_res_status_code);;
        break;
      }

      case s_res_status_code:
      {
        if (!((ch) >= '0' && (ch) <= '9')) {
          switch (ch) {
            case ' ':
              p_state = (enum state) (s_res_status_start);;
              break;
            case '\r':
              p_state = (enum state) (s_res_line_almost_done);;
              break;
            case '\n':
              p_state = (enum state) (s_header_field_start);;
              break;
            default:
              do { parser->http_errno = (HPE_INVALID_STATUS); } while(0);
              goto error;
          }
          break;
        }

        parser->status_code *= 10;
        parser->status_code += ch - '0';

        if ((parser->status_code > 999)) {
          do { parser->http_errno = (HPE_INVALID_STATUS); } while(0);
          goto error;
        }

        break;
      }

      case s_res_status_start:
      {
        if (ch == '\r') {
          p_state = (enum state) (s_res_line_almost_done);;
          break;
        }

        if (ch == '\n') {
          p_state = (enum state) (s_header_field_start);;
          break;
        }

        do { if (!status_mark) { status_mark = p; } } while (0);
        p_state = (enum state) (s_res_status);;
        parser->index = 0;
        break;
      }

      case s_res_status:
        if (ch == '\r') {
          p_state = (enum state) (s_res_line_almost_done);;
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (status_mark) { if ((settings->on_status)) { parser->state = p_state; if ((0 != settings->on_status(parser, status_mark, (p - status_mark)))) { do { parser->http_errno = (HPE_CB_status); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } status_mark = NULL; } } while (0);
          break;
        }

        if (ch == '\n') {
          p_state = (enum state) (s_header_field_start);;
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (status_mark) { if ((settings->on_status)) { parser->state = p_state; if ((0 != settings->on_status(parser, status_mark, (p - status_mark)))) { do { parser->http_errno = (HPE_CB_status); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } status_mark = NULL; } } while (0);
          break;
        }

        break;

      case s_res_line_almost_done:
        do { if (ch != '\n') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_header_field_start);;
        break;

      case s_start_req:
      {
        if (ch == '\r' || ch == '\n')
          break;
        parser->flags = 0;
        parser->content_length = ULLONG_MAX;

        if ((!((unsigned char)(ch | 0x20) >= 'a' && (unsigned char)(ch | 0x20) <= 'z'))) {
          do { parser->http_errno = (HPE_INVALID_METHOD); } while(0);
          goto error;
        }

        parser->method = (enum http_method) 0;
        parser->index = 1;
        switch (ch) {
          case 'A': parser->method = HTTP_ACL; break;
          case 'B': parser->method = HTTP_BIND; break;
          case 'C': parser->method = HTTP_CONNECT; break;
          case 'D': parser->method = HTTP_DELETE; break;
          case 'G': parser->method = HTTP_GET; break;
          case 'H': parser->method = HTTP_HEAD; break;
          case 'L': parser->method = HTTP_LOCK; break;
          case 'M': parser->method = HTTP_MKCOL; break;
          case 'N': parser->method = HTTP_NOTIFY; break;
          case 'O': parser->method = HTTP_OPTIONS; break;
          case 'P': parser->method = HTTP_POST;

            break;
          case 'R': parser->method = HTTP_REPORT; break;
          case 'S': parser->method = HTTP_SUBSCRIBE; break;
          case 'T': parser->method = HTTP_TRACE; break;
          case 'U': parser->method = HTTP_UNLOCK; break;
          default:
            do { parser->http_errno = (HPE_INVALID_METHOD); } while(0);
            goto error;
        }
        p_state = (enum state) (s_req_method);;

        do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_begin)) { parser->state = p_state; if ((0 != settings->on_message_begin(parser))) { do { parser->http_errno = (HPE_CB_message_begin); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);

        break;
      }

      case s_req_method:
      {
        const char *matcher;
        if ((ch == '\0')) {
          do { parser->http_errno = (HPE_INVALID_METHOD); } while(0);
          goto error;
        }

        matcher = method_strings[parser->method];
        if (ch == ' ' && matcher[parser->index] == '\0') {
          p_state = (enum state) (s_req_spaces_before_url);;
        } else if (ch == matcher[parser->index]) {
          ;
        } else if (((unsigned char)(ch | 0x20) >= 'a' && (unsigned char)(ch | 0x20) <= 'z')) {

          switch (parser->method << 16 | parser->index << 8 | ch) {




            case (HTTP_POST << 16 | 1 << 8 | 'U'): parser->method = HTTP_PUT; break;
            case (HTTP_POST << 16 | 1 << 8 | 'A'): parser->method = HTTP_PATCH; break;
            case (HTTP_CONNECT << 16 | 1 << 8 | 'H'): parser->method = HTTP_CHECKOUT; break;
            case (HTTP_CONNECT << 16 | 2 << 8 | 'P'): parser->method = HTTP_COPY; break;
            case (HTTP_MKCOL << 16 | 1 << 8 | 'O'): parser->method = HTTP_MOVE; break;
            case (HTTP_MKCOL << 16 | 1 << 8 | 'E'): parser->method = HTTP_MERGE; break;
            case (HTTP_MKCOL << 16 | 2 << 8 | 'A'): parser->method = HTTP_MKACTIVITY; break;
            case (HTTP_MKCOL << 16 | 3 << 8 | 'A'): parser->method = HTTP_MKCALENDAR; break;
            case (HTTP_SUBSCRIBE << 16 | 1 << 8 | 'E'): parser->method = HTTP_SEARCH; break;
            case (HTTP_REPORT << 16 | 2 << 8 | 'B'): parser->method = HTTP_REBIND; break;
            case (HTTP_POST << 16 | 1 << 8 | 'R'): parser->method = HTTP_PROPFIND; break;
            case (HTTP_PROPFIND << 16 | 4 << 8 | 'P'): parser->method = HTTP_PROPPATCH; break;
            case (HTTP_PUT << 16 | 2 << 8 | 'R'): parser->method = HTTP_PURGE; break;
            case (HTTP_LOCK << 16 | 1 << 8 | 'I'): parser->method = HTTP_LINK; break;
            case (HTTP_UNLOCK << 16 | 2 << 8 | 'S'): parser->method = HTTP_UNSUBSCRIBE; break;
            case (HTTP_UNLOCK << 16 | 2 << 8 | 'B'): parser->method = HTTP_UNBIND; break;
            case (HTTP_UNLOCK << 16 | 3 << 8 | 'I'): parser->method = HTTP_UNLINK; break;


            default:
              do { parser->http_errno = (HPE_INVALID_METHOD); } while(0);
              goto error;
          }
        } else if (ch == '-' &&
                   parser->index == 1 &&
                   parser->method == HTTP_MKCOL) {
          parser->method = HTTP_MSEARCH;
        } else {
          do { parser->http_errno = (HPE_INVALID_METHOD); } while(0);
          goto error;
        }

        ++parser->index;
        break;
      }

      case s_req_spaces_before_url:
      {
        if (ch == ' ') break;

        do { if (!url_mark) { url_mark = p; } } while (0);
        if (parser->method == HTTP_CONNECT) {
          p_state = (enum state) (s_req_server_start);;
        }

        p_state = (enum state) (parse_url_char(p_state, ch));;
        if ((p_state == s_dead)) {
          do { parser->http_errno = (HPE_INVALID_URL); } while(0);
          goto error;
        }

        break;
      }

      case s_req_schema:
      case s_req_schema_slash:
      case s_req_schema_slash_slash:
      case s_req_server_start:
      {
        switch (ch) {

          case ' ':
          case '\r':
          case '\n':
            do { parser->http_errno = (HPE_INVALID_URL); } while(0);
            goto error;
          default:
            p_state = (enum state) (parse_url_char(p_state, ch));;
            if ((p_state == s_dead)) {
              do { parser->http_errno = (HPE_INVALID_URL); } while(0);
              goto error;
            }
        }

        break;
      }

      case s_req_server:
      case s_req_server_with_at:
      case s_req_path:
      case s_req_query_string_start:
      case s_req_query_string:
      case s_req_fragment_start:
      case s_req_fragment:
      {
        switch (ch) {
          case ' ':
            p_state = (enum state) (s_req_http_start);;
            do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (url_mark) { if ((settings->on_url)) { parser->state = p_state; if ((0 != settings->on_url(parser, url_mark, (p - url_mark)))) { do { parser->http_errno = (HPE_CB_url); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } url_mark = NULL; } } while (0);
            break;
          case '\r':
          case '\n':
            parser->http_major = 0;
            parser->http_minor = 9;
            p_state = (enum state) ((ch == '\r') ? s_req_line_almost_done : s_header_field_start);

                                   ;
            do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (url_mark) { if ((settings->on_url)) { parser->state = p_state; if ((0 != settings->on_url(parser, url_mark, (p - url_mark)))) { do { parser->http_errno = (HPE_CB_url); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } url_mark = NULL; } } while (0);
            break;
          default:
            p_state = (enum state) (parse_url_char(p_state, ch));;
            if ((p_state == s_dead)) {
              do { parser->http_errno = (HPE_INVALID_URL); } while(0);
              goto error;
            }
        }
        break;
      }

      case s_req_http_start:
        switch (ch) {
          case 'H':
            p_state = (enum state) (s_req_http_H);;
            break;
          case ' ':
            break;
          default:
            do { parser->http_errno = (HPE_INVALID_CONSTANT); } while(0);
            goto error;
        }
        break;

      case s_req_http_H:
        do { if (ch != 'T') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_req_http_HT);;
        break;

      case s_req_http_HT:
        do { if (ch != 'T') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_req_http_HTT);;
        break;

      case s_req_http_HTT:
        do { if (ch != 'P') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_req_http_HTTP);;
        break;

      case s_req_http_HTTP:
        do { if (ch != '/') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_req_first_http_major);;
        break;


      case s_req_first_http_major:
        if ((ch < '1' || ch > '9')) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_major = ch - '0';
        p_state = (enum state) (s_req_http_major);;
        break;


      case s_req_http_major:
      {
        if (ch == '.') {
          p_state = (enum state) (s_req_first_http_minor);;
          break;
        }

        if ((!((ch) >= '0' && (ch) <= '9'))) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_major *= 10;
        parser->http_major += ch - '0';

        if ((parser->http_major > 999)) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        break;
      }


      case s_req_first_http_minor:
        if ((!((ch) >= '0' && (ch) <= '9'))) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_minor = ch - '0';
        p_state = (enum state) (s_req_http_minor);;
        break;


      case s_req_http_minor:
      {
        if (ch == '\r') {
          p_state = (enum state) (s_req_line_almost_done);;
          break;
        }

        if (ch == '\n') {
          p_state = (enum state) (s_header_field_start);;
          break;
        }



        if ((!((ch) >= '0' && (ch) <= '9'))) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        parser->http_minor *= 10;
        parser->http_minor += ch - '0';

        if ((parser->http_minor > 999)) {
          do { parser->http_errno = (HPE_INVALID_VERSION); } while(0);
          goto error;
        }

        break;
      }


      case s_req_line_almost_done:
      {
        if ((ch != '\n')) {
          do { parser->http_errno = (HPE_LF_EXPECTED); } while(0);
          goto error;
        }

        p_state = (enum state) (s_header_field_start);;
        break;
      }

      case s_header_field_start:
      {
        if (ch == '\r') {
          p_state = (enum state) (s_headers_almost_done);;
          break;
        }

        if (ch == '\n') {


          p_state = (enum state) (s_headers_almost_done);;
          goto reexecute;;
        }

        c = (tokens[(unsigned char)ch]);

        if ((!c)) {
          do { parser->http_errno = (HPE_INVALID_HEADER_TOKEN); } while(0);
          goto error;
        }

        do { if (!header_field_mark) { header_field_mark = p; } } while (0);

        parser->index = 0;
        p_state = (enum state) (s_header_field);;

        switch (c) {
          case 'c':
            parser->header_state = h_C;
            break;

          case 'p':
            parser->header_state = h_matching_proxy_connection;
            break;

          case 't':
            parser->header_state = h_matching_transfer_encoding;
            break;

          case 'u':
            parser->header_state = h_matching_upgrade;
            break;

          default:
            parser->header_state = h_general;
            break;
        }
        break;
      }

      case s_header_field:
      {
        const char* start = p;
        for (; p != data + len; p++) {
          ch = *p;
          c = (tokens[(unsigned char)ch]);

          if (!c)
            break;

          switch (parser->header_state) {
            case h_general:
              break;

            case h_C:
              parser->index++;
              parser->header_state = (c == 'o' ? h_CO : h_general);
              break;

            case h_CO:
              parser->index++;
              parser->header_state = (c == 'n' ? h_CON : h_general);
              break;

            case h_CON:
              parser->index++;
              switch (c) {
                case 'n':
                  parser->header_state = h_matching_connection;
                  break;
                case 't':
                  parser->header_state = h_matching_content_length;
                  break;
                default:
                  parser->header_state = h_general;
                  break;
              }
              break;



            case h_matching_connection:
              parser->index++;
              if (parser->index > sizeof("connection")-1
                  || c != "connection"[parser->index]) {
                parser->header_state = h_general;
              } else if (parser->index == sizeof("connection")-2) {
                parser->header_state = h_connection;
              }
              break;



            case h_matching_proxy_connection:
              parser->index++;
              if (parser->index > sizeof("proxy-connection")-1
                  || c != "proxy-connection"[parser->index]) {
                parser->header_state = h_general;
              } else if (parser->index == sizeof("proxy-connection")-2) {
                parser->header_state = h_connection;
              }
              break;



            case h_matching_content_length:
              parser->index++;
              if (parser->index > sizeof("content-length")-1
                  || c != "content-length"[parser->index]) {
                parser->header_state = h_general;
              } else if (parser->index == sizeof("content-length")-2) {
                if (parser->flags & F_CONTENTLENGTH) {
                  do { parser->http_errno = (HPE_UNEXPECTED_CONTENT_LENGTH); } while(0);
                  goto error;
                }
                parser->header_state = h_content_length;
                parser->flags |= F_CONTENTLENGTH;
              }
              break;



            case h_matching_transfer_encoding:
              parser->index++;
              if (parser->index > sizeof("transfer-encoding")-1
                  || c != "transfer-encoding"[parser->index]) {
                parser->header_state = h_general;
              } else if (parser->index == sizeof("transfer-encoding")-2) {
                parser->header_state = h_transfer_encoding;
              }
              break;



            case h_matching_upgrade:
              parser->index++;
              if (parser->index > sizeof("upgrade")-1
                  || c != "upgrade"[parser->index]) {
                parser->header_state = h_general;
              } else if (parser->index == sizeof("upgrade")-2) {
                parser->header_state = h_upgrade;
              }
              break;

            case h_connection:
            case h_content_length:
            case h_transfer_encoding:
            case h_upgrade:
              if (ch != ' ') parser->header_state = h_general;
              break;

            default:
              assert(0 && "Unknown header_state");
              break;
          }
        }

        do { parser->nread += (p - start); if ((parser->nread > ((80*1024)))) { do { parser->http_errno = (HPE_HEADER_OVERFLOW); } while(0); goto error; } } while (0);

        if (p == data + len) {
          --p;
          break;
        }

        if (ch == ':') {
          p_state = (enum state) (s_header_value_discard_ws);;
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (header_field_mark) { if ((settings->on_header_field)) { parser->state = p_state; if ((0 != settings->on_header_field(parser, header_field_mark, (p - header_field_mark)))) { do { parser->http_errno = (HPE_CB_header_field); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } header_field_mark = NULL; } } while (0);
          break;
        }

        do { parser->http_errno = (HPE_INVALID_HEADER_TOKEN); } while(0);
        goto error;
      }

      case s_header_value_discard_ws:
        if (ch == ' ' || ch == '\t') break;

        if (ch == '\r') {
          p_state = (enum state) (s_header_value_discard_ws_almost_done);;
          break;
        }

        if (ch == '\n') {
          p_state = (enum state) (s_header_value_discard_lws);;
          break;
        }



      case s_header_value_start:
      {
        do { if (!header_value_mark) { header_value_mark = p; } } while (0);

        p_state = (enum state) (s_header_value);;
        parser->index = 0;

        c = (unsigned char)(ch | 0x20);

        switch (parser->header_state) {
          case h_upgrade:
            parser->flags |= F_UPGRADE;
            parser->header_state = h_general;
            break;

          case h_transfer_encoding:

            if ('c' == c) {
              parser->header_state = h_matching_transfer_encoding_chunked;
            } else {
              parser->header_state = h_general;
            }
            break;

          case h_content_length:
            if ((!((ch) >= '0' && (ch) <= '9'))) {
              do { parser->http_errno = (HPE_INVALID_CONTENT_LENGTH); } while(0);
              goto error;
            }

            parser->content_length = ch - '0';
            break;

          case h_connection:

            if (c == 'k') {
              parser->header_state = h_matching_connection_keep_alive;

            } else if (c == 'c') {
              parser->header_state = h_matching_connection_close;
            } else if (c == 'u') {
              parser->header_state = h_matching_connection_upgrade;
            } else {
              parser->header_state = h_matching_connection_token;
            }
            break;


          case h_matching_connection_token_start:
            break;

          default:
            parser->header_state = h_general;
            break;
        }
        break;
      }

      case s_header_value:
      {
        const char* start = p;
        enum header_states h_state = (enum header_states) parser->header_state;
        for (; p != data + len; p++) {
          ch = *p;
          if (ch == '\r') {
            p_state = (enum state) (s_header_almost_done);;
            parser->header_state = h_state;
            do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (header_value_mark) { if ((settings->on_header_value)) { parser->state = p_state; if ((0 != settings->on_header_value(parser, header_value_mark, (p - header_value_mark)))) { do { parser->http_errno = (HPE_CB_header_value); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } header_value_mark = NULL; } } while (0);
            break;
          }

          if (ch == '\n') {
            p_state = (enum state) (s_header_almost_done);;
            do { parser->nread += (p - start); if ((parser->nread > ((80*1024)))) { do { parser->http_errno = (HPE_HEADER_OVERFLOW); } while(0); goto error; } } while (0);
            parser->header_state = h_state;
            do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (header_value_mark) { if ((settings->on_header_value)) { parser->state = p_state; if ((0 != settings->on_header_value(parser, header_value_mark, (p - header_value_mark)))) { do { parser->http_errno = (HPE_CB_header_value); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } header_value_mark = NULL; } } while (0);
            goto reexecute;;
          }

          if (!lenient && !(ch == '\r' || ch == '\n' || ch == 9 || ((unsigned char)ch > 31 && ch != 127))) {
            do { parser->http_errno = (HPE_INVALID_HEADER_TOKEN); } while(0);
            goto error;
          }

          c = (unsigned char)(ch | 0x20);

          switch (h_state) {
            case h_general:
            {
              const char* p_cr;
              const char* p_lf;
              size_t limit = data + len - p;

              limit = ((limit) < ((80*1024)) ? (limit) : ((80*1024)));

              p_cr = (const char*) memchr(p, '\r', limit);
              p_lf = (const char*) memchr(p, '\n', limit);
              if (p_cr != NULL) {
                if (p_lf != NULL && p_cr >= p_lf)
                  p = p_lf;
                else
                  p = p_cr;
              } else if ((p_lf != NULL)) {
                p = p_lf;
              } else {
                p = data + len;
              }
              --p;

              break;
            }

            case h_connection:
            case h_transfer_encoding:
              assert(0 && "Shouldn't get here.");
              break;

            case h_content_length:
            {
              uint64_t t;

              if (ch == ' ') break;

              if ((!((ch) >= '0' && (ch) <= '9'))) {
                do { parser->http_errno = (HPE_INVALID_CONTENT_LENGTH); } while(0);
                parser->header_state = h_state;
                goto error;
              }

              t = parser->content_length;
              t *= 10;
              t += ch - '0';


              if (((ULLONG_MAX - 10) / 10 < parser->content_length)) {
                do { parser->http_errno = (HPE_INVALID_CONTENT_LENGTH); } while(0);
                parser->header_state = h_state;
                goto error;
              }

              parser->content_length = t;
              break;
            }


            case h_matching_transfer_encoding_chunked:
              parser->index++;
              if (parser->index > sizeof("chunked")-1
                  || c != "chunked"[parser->index]) {
                h_state = h_general;
              } else if (parser->index == sizeof("chunked")-2) {
                h_state = h_transfer_encoding_chunked;
              }
              break;

            case h_matching_connection_token_start:

              if (c == 'k') {
                h_state = h_matching_connection_keep_alive;

              } else if (c == 'c') {
                h_state = h_matching_connection_close;
              } else if (c == 'u') {
                h_state = h_matching_connection_upgrade;
              } else if ((tokens[(unsigned char)c])) {
                h_state = h_matching_connection_token;
              } else if (c == ' ' || c == '\t') {

              } else {
                h_state = h_general;
              }
              break;


            case h_matching_connection_keep_alive:
              parser->index++;
              if (parser->index > sizeof("keep-alive")-1
                  || c != "keep-alive"[parser->index]) {
                h_state = h_matching_connection_token;
              } else if (parser->index == sizeof("keep-alive")-2) {
                h_state = h_connection_keep_alive;
              }
              break;


            case h_matching_connection_close:
              parser->index++;
              if (parser->index > sizeof("close")-1 || c != "close"[parser->index]) {
                h_state = h_matching_connection_token;
              } else if (parser->index == sizeof("close")-2) {
                h_state = h_connection_close;
              }
              break;


            case h_matching_connection_upgrade:
              parser->index++;
              if (parser->index > sizeof("upgrade") - 1 ||
                  c != "upgrade"[parser->index]) {
                h_state = h_matching_connection_token;
              } else if (parser->index == sizeof("upgrade")-2) {
                h_state = h_connection_upgrade;
              }
              break;

            case h_matching_connection_token:
              if (ch == ',') {
                h_state = h_matching_connection_token_start;
                parser->index = 0;
              }
              break;

            case h_transfer_encoding_chunked:
              if (ch != ' ') h_state = h_general;
              break;

            case h_connection_keep_alive:
            case h_connection_close:
            case h_connection_upgrade:
              if (ch == ',') {
                if (h_state == h_connection_keep_alive) {
                  parser->flags |= F_CONNECTION_KEEP_ALIVE;
                } else if (h_state == h_connection_close) {
                  parser->flags |= F_CONNECTION_CLOSE;
                } else if (h_state == h_connection_upgrade) {
                  parser->flags |= F_CONNECTION_UPGRADE;
                }
                h_state = h_matching_connection_token_start;
                parser->index = 0;
              } else if (ch != ' ') {
                h_state = h_matching_connection_token;
              }
              break;

            default:
              p_state = (enum state) (s_header_value);;
              h_state = h_general;
              break;
          }
        }
        parser->header_state = h_state;

        do { parser->nread += (p - start); if ((parser->nread > ((80*1024)))) { do { parser->http_errno = (HPE_HEADER_OVERFLOW); } while(0); goto error; } } while (0);

        if (p == data + len)
          --p;
        break;
      }

      case s_header_almost_done:
      {
        if ((ch != '\n')) {
          do { parser->http_errno = (HPE_LF_EXPECTED); } while(0);
          goto error;
        }

        p_state = (enum state) (s_header_value_lws);;
        break;
      }

      case s_header_value_lws:
      {
        if (ch == ' ' || ch == '\t') {
          p_state = (enum state) (s_header_value_start);;
          goto reexecute;;
        }


        switch (parser->header_state) {
          case h_connection_keep_alive:
            parser->flags |= F_CONNECTION_KEEP_ALIVE;
            break;
          case h_connection_close:
            parser->flags |= F_CONNECTION_CLOSE;
            break;
          case h_transfer_encoding_chunked:
            parser->flags |= F_CHUNKED;
            break;
          case h_connection_upgrade:
            parser->flags |= F_CONNECTION_UPGRADE;
            break;
          default:
            break;
        }

        p_state = (enum state) (s_header_field_start);;
        goto reexecute;;
      }

      case s_header_value_discard_ws_almost_done:
      {
        do { if (ch != '\n') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_header_value_discard_lws);;
        break;
      }

      case s_header_value_discard_lws:
      {
        if (ch == ' ' || ch == '\t') {
          p_state = (enum state) (s_header_value_discard_ws);;
          break;
        } else {
          switch (parser->header_state) {
            case h_connection_keep_alive:
              parser->flags |= F_CONNECTION_KEEP_ALIVE;
              break;
            case h_connection_close:
              parser->flags |= F_CONNECTION_CLOSE;
              break;
            case h_connection_upgrade:
              parser->flags |= F_CONNECTION_UPGRADE;
              break;
            case h_transfer_encoding_chunked:
              parser->flags |= F_CHUNKED;
              break;
            default:
              break;
          }


          do { if (!header_value_mark) { header_value_mark = p; } } while (0);
          p_state = (enum state) (s_header_field_start);;
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (header_value_mark) { if ((settings->on_header_value)) { parser->state = p_state; if ((0 != settings->on_header_value(parser, header_value_mark, (p - header_value_mark)))) { do { parser->http_errno = (HPE_CB_header_value); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } header_value_mark = NULL; } } while (0);
          goto reexecute;;
        }
      }

      case s_headers_almost_done:
      {
        do { if (ch != '\n') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);

        if (parser->flags & F_TRAILING) {

          p_state = (enum state) (s_message_done);;
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_chunk_complete)) { parser->state = p_state; if ((0 != settings->on_chunk_complete(parser))) { do { parser->http_errno = (HPE_CB_chunk_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } } while (0);
          goto reexecute;;
        }



        if ((parser->flags & F_CHUNKED) &&
            (parser->flags & F_CONTENTLENGTH)) {
          do { parser->http_errno = (HPE_UNEXPECTED_CONTENT_LENGTH); } while(0);
          goto error;
        }

        p_state = (enum state) (s_headers_done);;


        parser->upgrade =
          ((parser->flags & (F_UPGRADE | F_CONNECTION_UPGRADE)) ==
           (F_UPGRADE | F_CONNECTION_UPGRADE) ||
           parser->method == HTTP_CONNECT);










        if (settings->on_headers_complete) {
          switch (settings->on_headers_complete(parser)) {
            case 0:
              break;

            case 2:
              parser->upgrade = 1;

            case 1:
              parser->flags |= F_SKIPBODY;
              break;

            default:
              do { parser->http_errno = (HPE_CB_headers_complete); } while(0);
              do { parser->state = p_state; return (p - data); } while (0);;
          }
        }

        if (((enum http_errno) (parser)->http_errno) != HPE_OK) {
          do { parser->state = p_state; return (p - data); } while (0);;
        }

        goto reexecute;;
      }

      case s_headers_done:
      {
        int hasBody;
        do { if (ch != '\n') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);

        parser->nread = 0;

        hasBody = parser->flags & F_CHUNKED ||
          (parser->content_length > 0 && parser->content_length != ULLONG_MAX);
        if (parser->upgrade && (parser->method == HTTP_CONNECT ||
                                (parser->flags & F_SKIPBODY) || !hasBody)) {

          p_state = (enum state) ((http_should_keep_alive(parser) ? (parser->type == HTTP_REQUEST ? s_start_req : s_start_res) : s_dead));;
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_complete)) { parser->state = p_state; if ((0 != settings->on_message_complete(parser))) { do { parser->http_errno = (HPE_CB_message_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
          do { parser->state = p_state; return ((p - data) + 1); } while (0);;
        }

        if (parser->flags & F_SKIPBODY) {
          p_state = (enum state) ((http_should_keep_alive(parser) ? (parser->type == HTTP_REQUEST ? s_start_req : s_start_res) : s_dead));;
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_complete)) { parser->state = p_state; if ((0 != settings->on_message_complete(parser))) { do { parser->http_errno = (HPE_CB_message_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
        } else if (parser->flags & F_CHUNKED) {

          p_state = (enum state) (s_chunk_size_start);;
        } else {
          if (parser->content_length == 0) {

            p_state = (enum state) ((http_should_keep_alive(parser) ? (parser->type == HTTP_REQUEST ? s_start_req : s_start_res) : s_dead));;
            do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_complete)) { parser->state = p_state; if ((0 != settings->on_message_complete(parser))) { do { parser->http_errno = (HPE_CB_message_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
          } else if (parser->content_length != ULLONG_MAX) {

            p_state = (enum state) (s_body_identity);;
          } else {
            if (!http_message_needs_eof(parser)) {

              p_state = (enum state) ((http_should_keep_alive(parser) ? (parser->type == HTTP_REQUEST ? s_start_req : s_start_res) : s_dead));;
              do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_complete)) { parser->state = p_state; if ((0 != settings->on_message_complete(parser))) { do { parser->http_errno = (HPE_CB_message_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
            } else {

              p_state = (enum state) (s_body_identity_eof);;
            }
          }
        }

        break;
      }

      case s_body_identity:
      {
        uint64_t to_read = ((parser->content_length) < ((uint64_t) ((data + len) - p)) ? (parser->content_length) : ((uint64_t) ((data + len) - p)))
                                                             ;

        ((void)((!!(parser->content_length != 0 && parser->content_length != ULLONG_MAX)) || (_wassert(L"parser->content_length != 0 && parser->content_length != ULLONG_MAX", _CRT_WIDE(__FILE__), (unsigned)(
__LINE__)), 0)))
                                                    ;






        do { if (!body_mark) { body_mark = p; } } while (0);
        parser->content_length -= to_read;
        p += to_read - 1;

        if (parser->content_length == 0) {
          p_state = (enum state) (s_message_done);;










#line 1910
          do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (body_mark) { if ((settings->on_body)) { parser->state = p_state; if ((0 != settings->on_body(parser, body_mark, (p - body_mark + 1)))) { do { parser->http_errno = (HPE_CB_body); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } body_mark = NULL; } } while (0);
          goto reexecute;;
        }

        break;
      }


      case s_body_identity_eof:
        do { if (!body_mark) { body_mark = p; } } while (0);
        p = data + len - 1;

        break;

      case s_message_done:
        p_state = (enum state) ((http_should_keep_alive(parser) ? (parser->type == HTTP_REQUEST ? s_start_req : s_start_res) : s_dead));;
        do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_message_complete)) { parser->state = p_state; if ((0 != settings->on_message_complete(parser))) { do { parser->http_errno = (HPE_CB_message_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
        if (parser->upgrade) {

          do { parser->state = p_state; return ((p - data) + 1); } while (0);;
        }
        break;

      case s_chunk_size_start:
      {
        assert(parser->nread == 1);
        assert(parser->flags & F_CHUNKED);

        unhex_val = unhex[(unsigned char)ch];
        if ((unhex_val == -1)) {
          do { parser->http_errno = (HPE_INVALID_CHUNK_SIZE); } while(0);
          goto error;
        }

        parser->content_length = unhex_val;
        p_state = (enum state) (s_chunk_size);;
        break;
      }

      case s_chunk_size:
      {
        uint64_t t;

        assert(parser->flags & F_CHUNKED);

        if (ch == '\r') {
          p_state = (enum state) (s_chunk_size_almost_done);;
          break;
        }

        unhex_val = unhex[(unsigned char)ch];

        if (unhex_val == -1) {
          if (ch == ';' || ch == ' ') {
            p_state = (enum state) (s_chunk_parameters);;
            break;
          }

          do { parser->http_errno = (HPE_INVALID_CHUNK_SIZE); } while(0);
          goto error;
        }

        t = parser->content_length;
        t *= 16;
        t += unhex_val;


        if (((ULLONG_MAX - 16) / 16 < parser->content_length)) {
          do { parser->http_errno = (HPE_INVALID_CONTENT_LENGTH); } while(0);
          goto error;
        }

        parser->content_length = t;
        break;
      }

      case s_chunk_parameters:
      {
        assert(parser->flags & F_CHUNKED);

        if (ch == '\r') {
          p_state = (enum state) (s_chunk_size_almost_done);;
          break;
        }
        break;
      }

      case s_chunk_size_almost_done:
      {
        assert(parser->flags & F_CHUNKED);
        do { if (ch != '\n') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);

        parser->nread = 0;

        if (parser->content_length == 0) {
          parser->flags |= F_TRAILING;
          p_state = (enum state) (s_header_field_start);;
        } else {
          p_state = (enum state) (s_chunk_data);;
        }
        do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_chunk_header)) { parser->state = p_state; if ((0 != settings->on_chunk_header(parser))) { do { parser->http_errno = (HPE_CB_chunk_header); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
        break;
      }

      case s_chunk_data:
      {
        uint64_t to_read = ((parser->content_length) < ((uint64_t) ((data + len) - p)) ? (parser->content_length) : ((uint64_t) ((data + len) - p)))
                                                             ;

        assert(parser->flags & F_CHUNKED);
        ((void)((!!(parser->content_length != 0 && parser->content_length != ULLONG_MAX)) || (_wassert(L"parser->content_length != 0 && parser->content_length != ULLONG_MAX", _CRT_WIDE(__FILE__), (unsigned)(
__LINE__)), 0)))
                                                    ;




        do { if (!body_mark) { body_mark = p; } } while (0);
        parser->content_length -= to_read;
        p += to_read - 1;

        if (parser->content_length == 0) {
          p_state = (enum state) (s_chunk_data_almost_done);;
        }

        break;
      }

      case s_chunk_data_almost_done:
#line 2038
        assert(parser->flags & F_CHUNKED);
        assert(parser->content_length == 0);
        do { if (ch != '\r') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        p_state = (enum state) (s_chunk_data_done);;
        do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (body_mark) { if ((settings->on_body)) { parser->state = p_state; if ((0 != settings->on_body(parser, body_mark, (p - body_mark)))) { do { parser->http_errno = (HPE_CB_body); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } body_mark = NULL; } } while (0);
        break;

      case s_chunk_data_done:
        assert(parser->flags & F_CHUNKED);
        do { if (ch != '\n') { do { parser->http_errno = (HPE_STRICT); } while(0); goto error; } } while (0);
        parser->nread = 0;
        p_state = (enum state) (s_chunk_size_start);;
        do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if ((settings->on_chunk_complete)) { parser->state = p_state; if ((0 != settings->on_chunk_complete(parser))) { do { parser->http_errno = (HPE_CB_chunk_complete); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data + 1); } } } while (0);
        break;

      default:
        assert(0 && "unhandled state");
        do { parser->http_errno = (HPE_INVALID_INTERNAL_STATE); } while(0);
        goto error;
    }
  }











  ((void)((!!(((header_field_mark ? 1 : 0) + (header_value_mark ? 1 : 0) + (url_mark ? 1 : 0) + (body_mark ? 1 : 0) + (status_mark ? 1 : 0)) <= 1)) || (_wassert(L"((header_field_mark ? 1 : 0) + (header_value_mark ? 1 : 0) + (url_mark ? 1 : 0) + (body_mark ? 1 : 0) + (status_mark ? 1 : 0)) <= 1", _CRT_WIDE(__FILE__), (unsigned)(



__LINE__)), 0)))
                                      ;

#line 2076
  do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (header_field_mark) { if ((settings->on_header_field)) { parser->state = p_state; if ((0 != settings->on_header_field(parser, header_field_mark, (p - header_field_mark)))) { do { parser->http_errno = (HPE_CB_header_field); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } header_field_mark = NULL; } } while (0);
  do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (header_value_mark) { if ((settings->on_header_value)) { parser->state = p_state; if ((0 != settings->on_header_value(parser, header_value_mark, (p - header_value_mark)))) { do { parser->http_errno = (HPE_CB_header_value); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } header_value_mark = NULL; } } while (0);
  do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (url_mark) { if ((settings->on_url)) { parser->state = p_state; if ((0 != settings->on_url(parser, url_mark, (p - url_mark)))) { do { parser->http_errno = (HPE_CB_url); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } url_mark = NULL; } } while (0);
  do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (body_mark) { if ((settings->on_body)) { parser->state = p_state; if ((0 != settings->on_body(parser, body_mark, (p - body_mark)))) { do { parser->http_errno = (HPE_CB_body); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } body_mark = NULL; } } while (0);
  do { ((void)((!!(((enum http_errno) (parser)->http_errno) == HPE_OK)) || (_wassert(L"HTTP_PARSER_ERRNO(parser) == HPE_OK", _CRT_WIDE(__FILE__), (unsigned)(__LINE__)), 0))); if (status_mark) { if ((settings->on_status)) { parser->state = p_state; if ((0 != settings->on_status(parser, status_mark, (p - status_mark)))) { do { parser->http_errno = (HPE_CB_status); } while(0); } p_state = (enum state) (parser->state);; if ((((enum http_errno) (parser)->http_errno) != HPE_OK)) { return (p - data); } } status_mark = NULL; } } while (0);

  do { parser->state = p_state; return (len); } while (0);;

error:
  if (((enum http_errno) (parser)->http_errno) == HPE_OK) {
    do { parser->http_errno = (HPE_UNKNOWN); } while(0);
  }

  do { parser->state = p_state; return (p - data); } while (0);;
}
