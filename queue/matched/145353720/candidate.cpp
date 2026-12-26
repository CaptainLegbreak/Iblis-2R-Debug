// ICU 58.1 (ICU licence): the library's own text.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <windows.h>
size_t wcstombs(char*, wchar_t const*, size_t);   // 0x0000000143B01000
// iblis: differs the library's own declaration
char* strcat(char*, char const*);   // 0x0000000143ACF5C0
// iblis: differs the library's own declaration
typedef int8_t UBool;
typedef wchar_t UChar;
typedef int32_t UChar32;
typedef enum UErrorCode {





    U_USING_FALLBACK_WARNING = -128,

    U_ERROR_WARNING_START = -128,

    U_USING_DEFAULT_WARNING = -127,

    U_SAFECLONE_ALLOCATED_WARNING = -126,

    U_STATE_OLD_WARNING = -125,

    U_STRING_NOT_TERMINATED_WARNING = -124,

    U_SORT_KEY_TOO_SHORT_WARNING = -123,

    U_AMBIGUOUS_ALIAS_WARNING = -122,

    U_DIFFERENT_UCA_VERSION = -121,

    U_PLUGIN_CHANGED_LEVEL_WARNING = -120,






    U_ERROR_WARNING_LIMIT,


    U_ZERO_ERROR = 0,

    U_ILLEGAL_ARGUMENT_ERROR = 1,
    U_MISSING_RESOURCE_ERROR = 2,
    U_INVALID_FORMAT_ERROR = 3,
    U_FILE_ACCESS_ERROR = 4,
    U_INTERNAL_PROGRAM_ERROR = 5,
    U_MESSAGE_PARSE_ERROR = 6,
    U_MEMORY_ALLOCATION_ERROR = 7,
    U_INDEX_OUTOFBOUNDS_ERROR = 8,
    U_PARSE_ERROR = 9,
    U_INVALID_CHAR_FOUND = 10,
    U_TRUNCATED_CHAR_FOUND = 11,
    U_ILLEGAL_CHAR_FOUND = 12,
    U_INVALID_TABLE_FORMAT = 13,
    U_INVALID_TABLE_FILE = 14,
    U_BUFFER_OVERFLOW_ERROR = 15,
    U_UNSUPPORTED_ERROR = 16,
    U_RESOURCE_TYPE_MISMATCH = 17,
    U_ILLEGAL_ESCAPE_SEQUENCE = 18,
    U_UNSUPPORTED_ESCAPE_SEQUENCE = 19,
    U_NO_SPACE_AVAILABLE = 20,
    U_CE_NOT_FOUND_ERROR = 21,
    U_PRIMARY_TOO_LONG_ERROR = 22,
    U_STATE_TOO_OLD_ERROR = 23,
    U_TOO_MANY_ALIASES_ERROR = 24,

    U_ENUM_OUT_OF_SYNC_ERROR = 25,
    U_INVARIANT_CONVERSION_ERROR = 26,
    U_INVALID_STATE_ERROR = 27,
    U_COLLATOR_VERSION_MISMATCH = 28,
    U_USELESS_COLLATOR_ERROR = 29,
    U_NO_WRITE_PERMISSION = 30,






    U_STANDARD_ERROR_LIMIT,





    U_BAD_VARIABLE_DEFINITION=0x10000,
    U_PARSE_ERROR_START = 0x10000,
    U_MALFORMED_RULE,
    U_MALFORMED_SET,
    U_MALFORMED_SYMBOL_REFERENCE,
    U_MALFORMED_UNICODE_ESCAPE,
    U_MALFORMED_VARIABLE_DEFINITION,
    U_MALFORMED_VARIABLE_REFERENCE,
    U_MISMATCHED_SEGMENT_DELIMITERS,
    U_MISPLACED_ANCHOR_START,
    U_MISPLACED_CURSOR_OFFSET,
    U_MISPLACED_QUANTIFIER,
    U_MISSING_OPERATOR,
    U_MISSING_SEGMENT_CLOSE,
    U_MULTIPLE_ANTE_CONTEXTS,
    U_MULTIPLE_CURSORS,
    U_MULTIPLE_POST_CONTEXTS,
    U_TRAILING_BACKSLASH,
    U_UNDEFINED_SEGMENT_REFERENCE,
    U_UNDEFINED_VARIABLE,
    U_UNQUOTED_SPECIAL,
    U_UNTERMINATED_QUOTE,
    U_RULE_MASK_ERROR,
    U_MISPLACED_COMPOUND_FILTER,
    U_MULTIPLE_COMPOUND_FILTERS,
    U_INVALID_RBT_SYNTAX,
    U_INVALID_PROPERTY_PATTERN,
    U_MALFORMED_PRAGMA,
    U_UNCLOSED_SEGMENT,
    U_ILLEGAL_CHAR_IN_SEGMENT,
    U_VARIABLE_RANGE_EXHAUSTED,
    U_VARIABLE_RANGE_OVERLAP,
    U_ILLEGAL_CHARACTER,
    U_INTERNAL_TRANSLITERATOR_ERROR,
    U_INVALID_ID,
    U_INVALID_FUNCTION,





    U_PARSE_ERROR_LIMIT,





    U_UNEXPECTED_TOKEN=0x10100,
    U_FMT_PARSE_ERROR_START=0x10100,
    U_MULTIPLE_DECIMAL_SEPARATORS,
    U_MULTIPLE_DECIMAL_SEPERATORS = U_MULTIPLE_DECIMAL_SEPARATORS,
    U_MULTIPLE_EXPONENTIAL_SYMBOLS,
    U_MALFORMED_EXPONENTIAL_PATTERN,
    U_MULTIPLE_PERCENT_SYMBOLS,
    U_MULTIPLE_PERMILL_SYMBOLS,
    U_MULTIPLE_PAD_SPECIFIERS,
    U_PATTERN_SYNTAX_ERROR,
    U_ILLEGAL_PAD_POSITION,
    U_UNMATCHED_BRACES,
    U_UNSUPPORTED_PROPERTY,
    U_UNSUPPORTED_ATTRIBUTE,
    U_ARGUMENT_TYPE_MISMATCH,
    U_DUPLICATE_KEYWORD,
    U_UNDEFINED_KEYWORD,
    U_DEFAULT_KEYWORD_MISSING,
    U_DECIMAL_NUMBER_SYNTAX_ERROR,
    U_FORMAT_INEXACT_ERROR,





    U_FMT_PARSE_ERROR_LIMIT,





    U_BRK_INTERNAL_ERROR=0x10200,
    U_BRK_ERROR_START=0x10200,
    U_BRK_HEX_DIGITS_EXPECTED,
    U_BRK_SEMICOLON_EXPECTED,
    U_BRK_RULE_SYNTAX,
    U_BRK_UNCLOSED_SET,
    U_BRK_ASSIGN_ERROR,
    U_BRK_VARIABLE_REDFINITION,
    U_BRK_MISMATCHED_PAREN,
    U_BRK_NEW_LINE_IN_QUOTED_STRING,
    U_BRK_UNDEFINED_VARIABLE,
    U_BRK_INIT_ERROR,
    U_BRK_RULE_EMPTY_SET,
    U_BRK_UNRECOGNIZED_OPTION,
    U_BRK_MALFORMED_RULE_TAG,





    U_BRK_ERROR_LIMIT,





    U_REGEX_INTERNAL_ERROR=0x10300,
    U_REGEX_ERROR_START=0x10300,
    U_REGEX_RULE_SYNTAX,
    U_REGEX_INVALID_STATE,
    U_REGEX_BAD_ESCAPE_SEQUENCE,
    U_REGEX_PROPERTY_SYNTAX,
    U_REGEX_UNIMPLEMENTED,
    U_REGEX_MISMATCHED_PAREN,
    U_REGEX_NUMBER_TOO_BIG,
    U_REGEX_BAD_INTERVAL,
    U_REGEX_MAX_LT_MIN,
    U_REGEX_INVALID_BACK_REF,
    U_REGEX_INVALID_FLAG,
    U_REGEX_LOOK_BEHIND_LIMIT,
    U_REGEX_SET_CONTAINS_STRING,

    U_REGEX_OCTAL_TOO_BIG,

    U_REGEX_MISSING_CLOSE_BRACKET=U_REGEX_SET_CONTAINS_STRING+2,
    U_REGEX_INVALID_RANGE,
    U_REGEX_STACK_OVERFLOW,
    U_REGEX_TIME_OUT,
    U_REGEX_STOPPED_BY_CALLER,
    U_REGEX_PATTERN_TOO_BIG,
    U_REGEX_INVALID_CAPTURE_GROUP_NAME,





    U_REGEX_ERROR_LIMIT=U_REGEX_STOPPED_BY_CALLER+3,





    U_IDNA_PROHIBITED_ERROR=0x10400,
    U_IDNA_ERROR_START=0x10400,
    U_IDNA_UNASSIGNED_ERROR,
    U_IDNA_CHECK_BIDI_ERROR,
    U_IDNA_STD3_ASCII_RULES_ERROR,
    U_IDNA_ACE_PREFIX_ERROR,
    U_IDNA_VERIFICATION_ERROR,
    U_IDNA_LABEL_TOO_LONG_ERROR,
    U_IDNA_ZERO_LENGTH_LABEL_ERROR,
    U_IDNA_DOMAIN_NAME_TOO_LONG_ERROR,





    U_IDNA_ERROR_LIMIT,




    U_STRINGPREP_PROHIBITED_ERROR = U_IDNA_PROHIBITED_ERROR,
    U_STRINGPREP_UNASSIGNED_ERROR = U_IDNA_UNASSIGNED_ERROR,
    U_STRINGPREP_CHECK_BIDI_ERROR = U_IDNA_CHECK_BIDI_ERROR,




    U_PLUGIN_ERROR_START=0x10500,
    U_PLUGIN_TOO_HIGH=0x10500,
    U_PLUGIN_DIDNT_SET_LEVEL,





    U_PLUGIN_ERROR_LIMIT,







    U_ERROR_LIMIT=U_PLUGIN_ERROR_LIMIT

} UErrorCode;
typedef struct _TIME_ZONE_INFORMATION TIME_ZONE_INFORMATION;
extern const char* __cdecl
uprv_detectWindowsTimeZone();
extern void uprv_checkValidMemory(const void *p, size_t n);   // 0x000000014533D970
extern void * __cdecl uprv_calloc_58(size_t num, size_t size) ;   // 0x000000014533DB80
// iblis: differs the library's own declaration
struct UResourceBundle;
typedef struct UResourceBundle UResourceBundle;
extern UResourceBundle* __cdecl ures_openDirect_58(const char* packageName, const char* locale, UErrorCode* status);   // 0x0000000143468FA0
// iblis: differs the library's own declaration
extern void __cdecl ures_close_58(UResourceBundle* resourceBundle);   // 0x00000001434690E0
// iblis: differs the library's own declaration
extern const char * __cdecl ures_getKey_58(const UResourceBundle *resourceBundle);   // 0x0000000143469680
// iblis: differs the library's own declaration
extern UBool __cdecl ures_hasNext_58(const UResourceBundle *resourceBundle);   // 0x00000001434696D0
// iblis: differs the library's own declaration
extern UResourceBundle* __cdecl ures_getNextResource_58(UResourceBundle *resourceBundle, UResourceBundle *fillIn, UErrorCode *status);   // 0x0000000143469720
extern UResourceBundle* __cdecl ures_getByKey_58(const UResourceBundle *resourceBundle, const char* key, UResourceBundle *fillIn, UErrorCode *status);   // 0x000000014346A170
// iblis: differs the library's own declaration
extern const UChar* __cdecl ures_getStringByKey_58(const UResourceBundle *resB, const char* key, int32_t* len, UErrorCode *status);   // 0x000000014346A3E0
// iblis: differs the library's own declaration
struct UCharIterator;
typedef struct UCharIterator UCharIterator;
typedef enum UCharIteratorOrigin {
    UITER_START, UITER_CURRENT, UITER_LIMIT, UITER_ZERO, UITER_LENGTH
} UCharIteratorOrigin;
typedef int32_t __cdecl
UCharIteratorGetIndex(UCharIterator *iter, UCharIteratorOrigin origin);
typedef int32_t __cdecl
UCharIteratorMove(UCharIterator *iter, int32_t delta, UCharIteratorOrigin origin);
typedef UBool __cdecl
UCharIteratorHasNext(UCharIterator *iter);
typedef UBool __cdecl
UCharIteratorHasPrevious(UCharIterator *iter);
typedef UChar32 __cdecl
UCharIteratorCurrent(UCharIterator *iter);
typedef UChar32 __cdecl
UCharIteratorNext(UCharIterator *iter);
typedef UChar32 __cdecl
UCharIteratorPrevious(UCharIterator *iter);
typedef int32_t __cdecl
UCharIteratorReserved(UCharIterator *iter, int32_t something);
typedef uint32_t __cdecl
UCharIteratorGetState(const UCharIterator *iter);
typedef void __cdecl
UCharIteratorSetState(UCharIterator *iter, uint32_t state, UErrorCode *pErrorCode);
struct UCharIterator {





    const void *context;






    int32_t length;






    int32_t start;






    int32_t index;






    int32_t limit;





    int32_t reservedField;
    UCharIteratorGetIndex *getIndex;
    UCharIteratorMove *move;
    UCharIteratorHasNext *hasNext;







    UCharIteratorHasPrevious *hasPrevious;
    UCharIteratorCurrent *current;
    UCharIteratorNext *next;
    UCharIteratorPrevious *previous;







    UCharIteratorReserved *reservedFn;
    UCharIteratorGetState *getState;
    UCharIteratorSetState *setState;
};
extern char* __cdecl u_strToUTF8_58(char *dest, int32_t destCapacity, int32_t *pDestLength, const UChar *src, int32_t srcLength, UErrorCode *pErrorCode);   // 0x0000000143407990
// iblis: differs the library's own declaration
typedef struct
{
    int32_t bias;
    int32_t standardBias;
    int32_t daylightBias;
    SYSTEMTIME standardDate;
    SYSTEMTIME daylightDate;
} TZI;
static const char CURRENT_ZONE_REGKEY[] = "SYSTEM\\CurrentControlSet\\Control\\TimeZoneInformation\\";
static const char STANDARD_TIME_REGKEY[] = " Standard Time";
static const char TZI_REGKEY[] = "TZI";
static const char STD_REGKEY[] = "Std";
static const char* const WIN_TYPE_PROBE_REGKEY[] = {

    "SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Time Zones",


    "SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones\\GMT"


};
static const char* const TZ_REGKEY[] = {

    "SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Time Zones\\",


    "SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones\\"
};
enum {
    WIN_9X_ME_TYPE = 1,
    WIN_NT_TYPE = 2,
    WIN_2K_XP_TYPE = 3
};
static int32_t gWinType = 0;

static int32_t detectWindowsType()
{
    int32_t winType;
    LONG result;
    HKEY hkey;
    for (winType = 0; winType < 2; winType++) {
        result = RegOpenKeyExA(HKEY_LOCAL_MACHINE,
                              WIN_TYPE_PROBE_REGKEY[winType],
                              0,
                              KEY_QUERY_VALUE,
                              &hkey);
        RegCloseKey(hkey);
        if (result == ERROR_SUCCESS) {
            break;
        }
    }
    return winType+1;
}

static LONG openTZRegKey(HKEY *hkey, const char *winid)
{
    char subKeyName[110];
    char *name;
    LONG result;
    if (gWinType <= 0) {
        gWinType = detectWindowsType();
    }
    strcpy(subKeyName, TZ_REGKEY[(gWinType != WIN_9X_ME_TYPE)]);
    name = &subKeyName[strlen(subKeyName)];
    strcat(subKeyName, winid);
    if (gWinType == WIN_9X_ME_TYPE) {
        char *pStd = strstr(subKeyName, STANDARD_TIME_REGKEY);
        if (pStd) {
            *pStd = 0;
        }
    }
    result = RegOpenKeyExA(HKEY_LOCAL_MACHINE,
                            subKeyName,
                            0,
                            KEY_QUERY_VALUE,
                            hkey);
    return result;
}

static LONG getTZI(const char *winid, TZI *tzi)
{
    DWORD cbData = sizeof(TZI);
    LONG result;
    HKEY hkey;
    result = openTZRegKey(&hkey, winid);
    if (result == ERROR_SUCCESS) {
        result = RegQueryValueExA(hkey,
                                    TZI_REGKEY,
                                    ((void *)0),
                                    ((void *)0),
                                    (LPBYTE)tzi,
                                    &cbData);
    }
    RegCloseKey(hkey);
    return result;
}

static LONG getSTDName(const char *winid, char *regStdName, int32_t length) {
    DWORD cbData = length;
    LONG result;
    HKEY hkey;
    result = openTZRegKey(&hkey, winid);
    if (result == ERROR_SUCCESS) {
        result = RegQueryValueExA(hkey,
                                    STD_REGKEY,
                                    ((void *)0),
                                    ((void *)0),
                                    (LPBYTE)regStdName,
                                    &cbData);
    }
    RegCloseKey(hkey);
    return result;
}

static LONG getTZKeyName(char* tzKeyName, int32_t length) {
    HKEY hkey;
    LONG result = 0;
    DWORD cbData = length;
    if(ERROR_SUCCESS == RegOpenKeyExA(
        HKEY_LOCAL_MACHINE,
        CURRENT_ZONE_REGKEY,
        0,
        KEY_QUERY_VALUE,
        &hkey))
    {
         result = RegQueryValueExA(
             hkey,
             "TimeZoneKeyName",
             ((void *)0),
             ((void *)0),
             (LPBYTE)tzKeyName,
             &cbData);
    }
    return result;
}

// 0x0000000145353720
extern const char* __cdecl uprv_detectWindowsTimeZone() {
    UErrorCode status = U_ZERO_ERROR;
    UResourceBundle* bundle = ((void *)0);
    char* icuid = ((void *)0);
    char apiStdName[40];
    char regStdName[40];
    char tmpid[40];
    int32_t len;
    int id;
    int errorCode;
    UChar ISOcodeW[3];
    char ISOcodeA[3];
    LONG result;
    TZI tziKey;
    TZI tziReg;
    TIME_ZONE_INFORMATION apiTZI;
    BOOL isVistaOrHigher;
    BOOL tryPreVistaFallback;
    OSVERSIONINFO osVerInfo;
    memset(&apiTZI, 0, sizeof(apiTZI));
    memset(&tziKey, 0, sizeof(tziKey));
    memset(&tziReg, 0, sizeof(tziReg));
    GetTimeZoneInformation(&apiTZI);
    tziKey.bias = apiTZI.Bias;
    ( uprv_checkValidMemory((char*)&apiTZI.StandardDate, 1), memcpy((char *)&tziKey.standardDate, (char*)&apiTZI.StandardDate, sizeof(apiTZI.StandardDate)))
                                       ;
    ( uprv_checkValidMemory((char*)&apiTZI.DaylightDate, 1), memcpy((char *)&tziKey.daylightDate, (char*)&apiTZI.DaylightDate, sizeof(apiTZI.DaylightDate)))
                                       ;
    memset(apiStdName, 0, sizeof(apiStdName));
    wcstombs(apiStdName, apiTZI.StandardName, 40);
    tmpid[0] = 0;
    id = GetUserGeoID(GEOCLASS_NATION);
    errorCode = GetGeoInfoW(id,GEO_ISO2,ISOcodeW,3,0);
    u_strToUTF8_58(ISOcodeA, 3, ((void *)0), ISOcodeW, 3, &status);
    bundle = ures_openDirect_58(((void *)0), "windowsZones", &status);
    ures_getByKey_58(bundle, "mapTimezones", bundle, &status);
    memset(&osVerInfo, 0, sizeof(osVerInfo));
    osVerInfo.dwOSVersionInfoSize = sizeof(osVerInfo);
    GetVersionEx(&osVerInfo);
    isVistaOrHigher = osVerInfo.dwMajorVersion >= 6;
    tryPreVistaFallback = 1;
    if(isVistaOrHigher) {
        result = getTZKeyName(regStdName, sizeof(regStdName));
        if(ERROR_SUCCESS == result) {
            UResourceBundle* winTZ = ures_getByKey_58(bundle, regStdName, ((void *)0), &status);
            if(((status)<=U_ZERO_ERROR)) {
                const UChar* icuTZ = ((void *)0);
                if (errorCode != 0) {
                    icuTZ = ures_getStringByKey_58(winTZ, ISOcodeA, &len, &status);
                }
                if (errorCode==0 || icuTZ==((void *)0)) {
                    status = U_ZERO_ERROR;
                    icuTZ = ures_getStringByKey_58(winTZ, "001", &len, &status);
                }
                if(((status)<=U_ZERO_ERROR)) {
                    int index=0;
                    while (! (*icuTZ == '\0' || *icuTZ ==' ')) {
                        tmpid[index++]=(char)(*icuTZ++);
                    }
                    tmpid[index]='\0';
                    tryPreVistaFallback = 0;
                }
            }
            ures_close_58(winTZ);
        }
    }
    if(tryPreVistaFallback) {
        while (((status)<=U_ZERO_ERROR) && ures_hasNext_58(bundle)) {
            UBool idFound = 0;
            const char* winid;
            UResourceBundle* winTZ = ures_getNextResource_58(bundle, ((void *)0), &status);
            if (((status)>U_ZERO_ERROR)) {
                break;
            }
            winid = ures_getKey_58(winTZ);
            result = getTZI(winid, &tziReg);
            if (result == ERROR_SUCCESS) {
                tziKey.standardBias = tziReg.standardBias;
                tziKey.daylightBias = tziReg.daylightBias;
                if ( memcmp((char *)&tziKey, (char*)&tziReg,sizeof(tziKey)) == 0) {
                    const UChar* icuTZ = ((void *)0);
                    if (errorCode != 0) {
                        icuTZ = ures_getStringByKey_58(winTZ, ISOcodeA, &len, &status);
                    }
                    if (errorCode==0 || icuTZ==((void *)0)) {
                        status = U_ZERO_ERROR;
                        icuTZ = ures_getStringByKey_58(winTZ, "001", &len, &status);
                    }
                    if (((status)<=U_ZERO_ERROR)) {
                        memset(regStdName, 0, sizeof(regStdName));
                        result = getSTDName(winid, regStdName, sizeof(regStdName));
                        if (result == ERROR_SUCCESS) {
                            if ( strcmp(apiStdName, regStdName) == 0) {
                                idFound = 1;
                            }
                        }
                        if (idFound || tmpid[0] == 0) {
                            int index=0;
                            while (! (*icuTZ == '\0' || *icuTZ ==' ')) {
                                tmpid[index++]=(char)(*icuTZ++);
                            }
                            tmpid[index]='\0';
                        }
                    }
                }
            }
            ures_close_58(winTZ);
            if (idFound) {
                break;
            }
        }
    }
    if (tmpid[0] != 0) {
        len = strlen(tmpid);
        icuid = (char*)uprv_calloc_58(len + 1, sizeof(char));
        if (icuid != ((void *)0)) {
            strcpy(icuid, tmpid);
        }
    }
    ures_close_58(bundle);
    return icuid;
}
