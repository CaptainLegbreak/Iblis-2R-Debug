// iblis: lang:c
// lib/strerror.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <ws2tcpip.h>
#include <stdio.h>
#include <sys/types.h>
#include <time.h>
#include <tchar.h>
#include <assert.h>
#include <io.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <malloc.h>
#include <fcntl.h>
#include <stdbool.h>
#include <security.h>
#include <rpc.h>

int curl_msnprintf(char *buffer, size_t maxlength, const char *format, ...);   // 0x000000014369C770
const char * get_winapi_error(int err, char *buf, size_t buflen);   // 0x00000001436685B0
// iblis: differs this is the library's own prototype
char* strncpy(char*, char const*, size_t);   // 0x0000000143AD1680

// 0x00000001436676E0
const char *Curl_sspi_strerror(int err, char *buf, size_t buflen) {
  DWORD old_win_err = GetLastError();
  int old_errno = (*_errno());
  const char *txt;
  if(!buflen)
    return ((void *)0);
  *buf = '\0';
  switch(err) {
    case ((HRESULT)0x00000000L):
      txt = "No error";
      break;
    case ((HRESULT)0x80092010L): txt = "CRYPT_E_REVOKED"; break;
    case ((HRESULT)0x80090331L): txt = "SEC_E_ALGORITHM_MISMATCH"; break;
    case ((HRESULT)0x80090346L): txt = "SEC_E_BAD_BINDINGS"; break;
    case ((HRESULT)0x80090316L): txt = "SEC_E_BAD_PKGID"; break;
    case ((HRESULT)0x80090321L): txt = "SEC_E_BUFFER_TOO_SMALL"; break;
    case ((HRESULT)0x80090307L): txt = "SEC_E_CANNOT_INSTALL"; break;
    case ((HRESULT)0x80090309L): txt = "SEC_E_CANNOT_PACK"; break;
    case ((HRESULT)0x80090328L): txt = "SEC_E_CERT_EXPIRED"; break;
    case ((HRESULT)0x80090327L): txt = "SEC_E_CERT_UNKNOWN"; break;
    case ((HRESULT)0x80090349L): txt = "SEC_E_CERT_WRONG_USAGE"; break;
    case ((HRESULT)0x80090317L): txt = "SEC_E_CONTEXT_EXPIRED"; break;
    case ((HRESULT)0x80090357L): txt = "SEC_E_CROSSREALM_DELEGATION_FAILURE"; break;
    case ((HRESULT)0x80090337L): txt = "SEC_E_CRYPTO_SYSTEM_INVALID"; break;
    case ((HRESULT)0x80090330L): txt = "SEC_E_DECRYPT_FAILURE"; break;
    case ((HRESULT)0x8009035EL): txt = "SEC_E_DELEGATION_POLICY"; break;
    case ((HRESULT)0x80090345L): txt = "SEC_E_DELEGATION_REQUIRED"; break;
    case ((HRESULT)0x80090350L): txt = "SEC_E_DOWNGRADE_DETECTED"; break;
    case ((HRESULT)0x80090329L): txt = "SEC_E_ENCRYPT_FAILURE"; break;
    case ((HRESULT)0x80090326L): txt = "SEC_E_ILLEGAL_MESSAGE"; break;
    case ((HRESULT)0x80090320L): txt = "SEC_E_INCOMPLETE_CREDENTIALS"; break;
    case ((HRESULT)0x80090318L): txt = "SEC_E_INCOMPLETE_MESSAGE"; break;
    case ((HRESULT)0x80090300L): txt = "SEC_E_INSUFFICIENT_MEMORY"; break;
    case ((HRESULT)0x80090304L): txt = "SEC_E_INTERNAL_ERROR"; break;
    case ((HRESULT)0x80090301L): txt = "SEC_E_INVALID_HANDLE"; break;
    case ((HRESULT)0x8009035DL): txt = "SEC_E_INVALID_PARAMETER"; break;
    case ((HRESULT)0x80090308L): txt = "SEC_E_INVALID_TOKEN"; break;
    case ((HRESULT)0x80090352L): txt = "SEC_E_ISSUING_CA_UNTRUSTED"; break;
    case ((HRESULT)0x80090359L): txt = "SEC_E_ISSUING_CA_UNTRUSTED_KDC"; break;
    case ((HRESULT)0x8009035AL): txt = "SEC_E_KDC_CERT_EXPIRED"; break;
    case ((HRESULT)0x8009035BL): txt = "SEC_E_KDC_CERT_REVOKED"; break;
    case ((HRESULT)0x80090340L): txt = "SEC_E_KDC_INVALID_REQUEST"; break;
    case ((HRESULT)0x80090341L): txt = "SEC_E_KDC_UNABLE_TO_REFER"; break;
    case ((HRESULT)0x80090342L): txt = "SEC_E_KDC_UNKNOWN_ETYPE"; break;
    case ((HRESULT)0x8009030CL): txt = "SEC_E_LOGON_DENIED"; break;
    case ((HRESULT)0x80090338L): txt = "SEC_E_MAX_REFERRALS_EXCEEDED"; break;
    case ((HRESULT)0x8009030FL): txt = "SEC_E_MESSAGE_ALTERED"; break;
    case ((HRESULT)0x80090347L): txt = "SEC_E_MULTIPLE_ACCOUNTS"; break;
    case ((HRESULT)0x80090339L): txt = "SEC_E_MUST_BE_KDC"; break;
    case ((HRESULT)0x80090306L): txt = "SEC_E_NOT_OWNER"; break;
    case ((HRESULT)0x80090311L): txt = "SEC_E_NO_AUTHENTICATING_AUTHORITY"; break;
    case ((HRESULT)0x8009030EL): txt = "SEC_E_NO_CREDENTIALS"; break;
    case ((HRESULT)0x8009030BL): txt = "SEC_E_NO_IMPERSONATION"; break;
    case ((HRESULT)0x80090335L): txt = "SEC_E_NO_IP_ADDRESSES"; break;
    case ((HRESULT)0x80090348L): txt = "SEC_E_NO_KERB_KEY"; break;
    case ((HRESULT)0x8009033CL): txt = "SEC_E_NO_PA_DATA"; break;
    case ((HRESULT)0x80090356L): txt = "SEC_E_NO_S4U_PROT_SUPPORT"; break;
    case ((HRESULT)0x80090334L): txt = "SEC_E_NO_TGT_REPLY"; break;
    case ((HRESULT)0x80090310L): txt = "SEC_E_OUT_OF_SEQUENCE"; break;
    case ((HRESULT)0x80090354L): txt = "SEC_E_PKINIT_CLIENT_FAILURE"; break;
    case ((HRESULT)0x8009033DL): txt = "SEC_E_PKINIT_NAME_MISMATCH"; break;
    case ((HRESULT)0x8009035FL): txt = "SEC_E_POLICY_NLTM_ONLY"; break;
    case ((HRESULT)0x8009030AL): txt = "SEC_E_QOP_NOT_SUPPORTED"; break;
    case ((HRESULT)0x80090353L): txt = "SEC_E_REVOCATION_OFFLINE_C"; break;
    case ((HRESULT)0x80090358L): txt = "SEC_E_REVOCATION_OFFLINE_KDC"; break;
    case ((HRESULT)0x80090305L): txt = "SEC_E_SECPKG_NOT_FOUND"; break;
    case ((HRESULT)0x80090332L): txt = "SEC_E_SECURITY_QOS_FAILED"; break;
    case ((HRESULT)0x8009033FL): txt = "SEC_E_SHUTDOWN_IN_PROGRESS"; break;
    case ((HRESULT)0x80090355L): txt = "SEC_E_SMARTCARD_CERT_EXPIRED"; break;
    case ((HRESULT)0x80090351L): txt = "SEC_E_SMARTCARD_CERT_REVOKED"; break;
    case ((HRESULT)0x8009033EL): txt = "SEC_E_SMARTCARD_LOGON_REQUIRED"; break;
    case ((HRESULT)0x8009033AL): txt = "SEC_E_STRONG_CRYPTO_NOT_SUPPORTED"; break;
    case ((HRESULT)0x80090303L): txt = "SEC_E_TARGET_UNKNOWN"; break;
    case ((HRESULT)0x80090324L): txt = "SEC_E_TIME_SKEW"; break;
    case ((HRESULT)0x8009033BL): txt = "SEC_E_TOO_MANY_PRINCIPALS"; break;
    case ((HRESULT)0x80090333L): txt = "SEC_E_UNFINISHED_CONTEXT_DELETED"; break;
    case ((HRESULT)0x8009030DL): txt = "SEC_E_UNKNOWN_CREDENTIALS"; break;
    case ((HRESULT)0x80090302L): txt = "SEC_E_UNSUPPORTED_FUNCTION"; break;
    case ((HRESULT)0x80090343L): txt = "SEC_E_UNSUPPORTED_PREAUTH"; break;
    case ((HRESULT)0x80090325L): txt = "SEC_E_UNTRUSTED_ROOT"; break;
    case ((HRESULT)0x80090336L): txt = "SEC_E_WRONG_CREDENTIAL_HANDLE"; break;
    case ((HRESULT)0x80090322L): txt = "SEC_E_WRONG_PRINCIPAL"; break;
    case ((HRESULT)0x00090314L): txt = "SEC_I_COMPLETE_AND_CONTINUE"; break;
    case ((HRESULT)0x00090313L): txt = "SEC_I_COMPLETE_NEEDED"; break;
    case ((HRESULT)0x00090317L): txt = "SEC_I_CONTEXT_EXPIRED"; break;
    case ((HRESULT)0x00090312L): txt = "SEC_I_CONTINUE_NEEDED"; break;
    case ((HRESULT)0x00090320L): txt = "SEC_I_INCOMPLETE_CREDENTIALS"; break;
    case ((HRESULT)0x00090315L): txt = "SEC_I_LOCAL_LOGON"; break;
    case ((HRESULT)0x00090323L): txt = "SEC_I_NO_LSA_CONTEXT"; break;
    case ((HRESULT)0x00090321L): txt = "SEC_I_RENEGOTIATE"; break;
    case ((HRESULT)0x0009035CL): txt = "SEC_I_SIGNATURE_NEEDED"; break;
    default:
      txt = "Unknown error";
  }
  if(err == ((HRESULT)0x80090326L)) {
    curl_msnprintf(buf, buflen,
              "SEC_E_ILLEGAL_MESSAGE (0x%08X) - This error usually occurs "
              "when a fatal SSL/TLS alert is received (e.g. handshake failed)."
              " More detail may be available in the Windows System event log.",
              err);
  }
  else {
    char txtbuf[80];
    char msgbuf[256];
    curl_msnprintf(txtbuf, sizeof(txtbuf), "%s (0x%08X)", txt, err);
    if(get_winapi_error(err, msgbuf, sizeof(msgbuf)))
      curl_msnprintf(buf, buflen, "%s - %s", txtbuf, msgbuf);
    else {
      strncpy(buf, txtbuf, buflen);
      buf[buflen - 1] = '\0';
    }
  }
  if((*_errno()) != old_errno)
    (*_errno()) = old_errno;
  if(old_win_err != GetLastError())
    SetLastError(old_win_err);
  return buf;
}
