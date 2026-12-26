// ICU 58.1 (ICU licence): the library's own text.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <stdarg.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <assert.h>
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
struct UEnumeration;
typedef struct UEnumeration UEnumeration;
extern void __cdecl uenum_close_58(UEnumeration* en);   // 0x000000014534C3B0
// iblis: differs the library's own declaration
extern const char* __cdecl uenum_next_58(UEnumeration* en, int32_t* resultLength, UErrorCode* status);   // 0x000000014534C4F0
// iblis: differs the library's own declaration
extern UEnumeration* __cdecl uloc_openKeywords_58(const char* localeID, UErrorCode* status);   // 0x0000000143454220
// iblis: differs the library's own declaration
extern int32_t __cdecl uloc_getKeywordValue_58(const char* localeID, const char* keywordName, char* buffer, int32_t bufferCapacity, UErrorCode* status);   // 0x00000001434544C0
extern const char* __cdecl uloc_toUnicodeLocaleKey_58(const char* keyword);   // 0x0000000143455F70
// iblis: differs the library's own declaration
extern const char* __cdecl uloc_toUnicodeLocaleType_58(const char* keyword, const char* value);   // 0x0000000143455FC0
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
typedef enum UCharCategory
{
    U_UNASSIGNED = 0,

    U_GENERAL_OTHER_TYPES = 0,

    U_UPPERCASE_LETTER = 1,

    U_LOWERCASE_LETTER = 2,

    U_TITLECASE_LETTER = 3,

    U_MODIFIER_LETTER = 4,

    U_OTHER_LETTER = 5,

    U_NON_SPACING_MARK = 6,

    U_ENCLOSING_MARK = 7,

    U_COMBINING_SPACING_MARK = 8,

    U_DECIMAL_DIGIT_NUMBER = 9,

    U_LETTER_NUMBER = 10,

    U_OTHER_NUMBER = 11,

    U_SPACE_SEPARATOR = 12,

    U_LINE_SEPARATOR = 13,

    U_PARAGRAPH_SEPARATOR = 14,

    U_CONTROL_CHAR = 15,

    U_FORMAT_CHAR = 16,

    U_PRIVATE_USE_CHAR = 17,

    U_SURROGATE = 18,

    U_DASH_PUNCTUATION = 19,

    U_START_PUNCTUATION = 20,

    U_END_PUNCTUATION = 21,

    U_CONNECTOR_PUNCTUATION = 22,

    U_OTHER_PUNCTUATION = 23,

    U_MATH_SYMBOL = 24,

    U_CURRENCY_SYMBOL = 25,

    U_MODIFIER_SYMBOL = 26,

    U_OTHER_SYMBOL = 27,

    U_INITIAL_PUNCTUATION = 28,

    U_FINAL_PUNCTUATION = 29,







    U_CHAR_CATEGORY_COUNT
} UCharCategory;
typedef enum UCharNameChoice {

    U_UNICODE_CHAR_NAME,






    U_UNICODE_10_CHAR_NAME,


    U_EXTENDED_CHAR_NAME = U_UNICODE_CHAR_NAME+2,

    U_CHAR_NAME_ALIAS,





    U_CHAR_NAME_CHOICE_COUNT

} UCharNameChoice;
typedef UBool __cdecl
UCharEnumTypeRange(const void *context, UChar32 start, UChar32 limit, UCharCategory type);
typedef UBool __cdecl UEnumCharNamesFn(void *context,
                               UChar32 code,
                               UCharNameChoice nameChoice,
                               const char *name,
                               int32_t length);
struct USet;
typedef struct USet USet;
extern int32_t __cdecl uprv_min_58(int32_t d, int32_t y);   // 0x0000000145349820
typedef void __cdecl
USetAdd(USet *set, UChar32 c);
typedef void __cdecl
USetAddRange(USet *set, UChar32 start, UChar32 end);
typedef void __cdecl
USetAddString(USet *set, const UChar *str, int32_t length);
typedef void __cdecl
USetRemove(USet *set, UChar32 c);
typedef void __cdecl
USetRemoveRange(USet *set, UChar32 start, UChar32 end);
struct UDataSwapper;
typedef struct UDataSwapper UDataSwapper;
typedef int32_t __cdecl
UDataSwapFn(const UDataSwapper *ds,
            const void *inData, int32_t length, void *outData,
            UErrorCode *pErrorCode);
typedef uint16_t __cdecl
UDataReadUInt16(uint16_t x);
typedef uint32_t __cdecl
UDataReadUInt32(uint32_t x);
typedef void __cdecl
UDataWriteUInt16(uint16_t *p, uint16_t x);
typedef void __cdecl
UDataWriteUInt32(uint32_t *p, uint32_t x);
typedef int32_t __cdecl
UDataCompareInvChars(const UDataSwapper *ds,
                     const char *outString, int32_t outLength,
                     const UChar *localString, int32_t localLength);
typedef void __cdecl
UDataPrintError(void *context, const char *fmt, va_list args);
struct UDataSwapper {

    UBool inIsBigEndian;

    uint8_t inCharset;

    UBool outIsBigEndian;

    uint8_t outCharset;




    UDataReadUInt16 *readUInt16;

    UDataReadUInt32 *readUInt32;

    UDataCompareInvChars *compareInvChars;




    UDataWriteUInt16 *writeUInt16;

    UDataWriteUInt32 *writeUInt32;




    UDataSwapFn *swapArray16;

    UDataSwapFn *swapArray32;

    UDataSwapFn *swapArray64;

    UDataSwapFn *swapInvChars;






    UDataPrintError *printError;

    void *printErrorContext;
};
struct UCaseProps;
typedef struct UCaseProps UCaseProps;
typedef UChar32 __cdecl
UCaseContextIterator(void *context, int8_t dir);
typedef int32_t __cdecl
UCaseMapFull(const UCaseProps *csp, UChar32 c,
             UCaseContextIterator *iter, void *context,
             const UChar **pString,
             const char *locale, int32_t *locCache);
typedef struct UBreakIterator UBreakIterator;
struct UCaseMap {
    const UCaseProps *csp;

    UBreakIterator *iter;

    char locale[32];
    int32_t locCache;
    uint32_t options;
};
typedef struct UCaseMap UCaseMap;
typedef int32_t __cdecl
UStringCaseMapper(const UCaseMap *csm,
                  UChar *dest, int32_t destCapacity,
                  const UChar *src, int32_t srcLength,
                  UErrorCode *pErrorCode);
typedef int32_t __cdecl
UTF8CaseMapper(const UCaseMap *csm,
               uint8_t *dest, int32_t destCapacity,
               const uint8_t *src, int32_t srcLength,
               UErrorCode *pErrorCode);
extern int32_t __cdecl u_terminateChars_58(char *dest, int32_t destCapacity, int32_t length, UErrorCode *pErrorCode);   // 0x0000000143406590
// iblis: differs the library's own declaration
extern void uprv_checkValidMemory(const void *p, size_t n);   // 0x000000014533D970
extern void * __cdecl uprv_malloc_58(size_t s) ;   // 0x000000014533DA20
// iblis: differs the library's own declaration
extern void __cdecl uprv_free_58(void *mem);   // 0x000000014533DB30
extern UBool __cdecl uprv_isASCIILetter_58(char c);   // 0x0000000145345890
// iblis: differs the library's own declaration
extern char __cdecl
uprv_toupper_58(char c);
extern char __cdecl uprv_asciitolower_58(char c);   // 0x0000000145345910
// iblis: differs the library's own declaration
extern char* __cdecl T_CString_toLowerCase_58(char* str);   // 0x0000000145345AB0
// iblis: differs the library's own declaration
extern char* __cdecl
T_CString_toUpperCase_58(char* str);
extern int __cdecl
uprv_stricmp_58(const char *str1, const char *str2);
typedef struct VariantListEntry {
    const char *variant;
    struct VariantListEntry *next;
} VariantListEntry;
typedef struct AttributeListEntry {
    const char *attribute;
    struct AttributeListEntry *next;
} AttributeListEntry;
typedef struct ExtensionListEntry {
    const char *key;
    const char *value;
    struct ExtensionListEntry *next;
} ExtensionListEntry;
typedef struct ULanguageTag {
    char *buf;
    const char *language;
    const char *extlang[3];
    const char *script;
    const char *region;
    VariantListEntry *variants;
    ExtensionListEntry *extensions;
    const char *privateuse;
    const char *grandfathered;
} ULanguageTag;
static const char EMPTY[] = "";
static const char POSIX_KEY[] = "va";
static const char POSIX_VALUE[] = "posix";
static const char LOCALE_ATTRIBUTE_KEY[] = "attribute";
static const char PRIVUSE_VARIANT_PREFIX[] = "lvariant";
static const char LOCALE_TYPE_YES[] = "yes";
static const char* const GRANDFATHERED[] = {

    "art-lojban", "jbo",
    "cel-gaulish", "xtg-x-cel-gaulish",
    "en-GB-oed", "en-GB-x-oed",
    "i-ami", "ami",
    "i-bnn", "bnn",
    "i-default", "en-x-i-default",
    "i-enochian", "und-x-i-enochian",
    "i-hak", "hak",
    "i-klingon", "tlh",
    "i-lux", "lb",
    "i-mingo", "see-x-i-mingo",
    "i-navajo", "nv",
    "i-pwn", "pwn",
    "i-tao", "tao",
    "i-tay", "tay",
    "i-tsu", "tsu",
    "no-bok", "nb",
    "no-nyn", "nn",
    "sgn-be-fr", "sfb",
    "sgn-be-nl", "vgt",
    "sgn-ch-de", "sgg",
    "zh-guoyu", "cmn",
    "zh-hakka", "hak",
    "zh-min", "nan-x-zh-min",
    "zh-min-nan", "nan",
    "zh-xiang", "hsn",
    ((void *)0), ((void *)0)
};
static const char DEPRECATEDLANGS[][4] = {

    "iw", "he",
    "ji", "yi",
    "in", "id"
};
static ULanguageTag*
ultag_parse(const char* tag, int32_t tagLen, int32_t* parsedLen, UErrorCode* status);
static void
ultag_close(ULanguageTag* langtag);
static const char*
ultag_getLanguage(const ULanguageTag* langtag);
static const char*
ultag_getExtlang(const ULanguageTag* langtag, int32_t idx);
static int32_t
ultag_getExtlangSize(const ULanguageTag* langtag);
static const char*
ultag_getScript(const ULanguageTag* langtag);
static const char*
ultag_getRegion(const ULanguageTag* langtag);
static const char*
ultag_getVariant(const ULanguageTag* langtag, int32_t idx);
static int32_t
ultag_getVariantsSize(const ULanguageTag* langtag);
static const char*
ultag_getExtensionKey(const ULanguageTag* langtag, int32_t idx);
static const char*
ultag_getExtensionValue(const ULanguageTag* langtag, int32_t idx);
static int32_t
ultag_getExtensionsSize(const ULanguageTag* langtag);
static const char*
ultag_getPrivateUse(const ULanguageTag* langtag);

static UBool _isAlphaString(const char* s, int32_t len) {
    int32_t i;
    for (i = 0; i < len; i++) {
        if (!uprv_isASCIILetter_58(*(s + i))) {
            return 0;
        }
    }
    return 1;
}

static UBool _isNumericString(const char* s, int32_t len) {
    int32_t i;
    for (i = 0; i < len; i++) {
        if (!((*(s + i))>='0' && (*(s + i))<='9')) {
            return 0;
        }
    }
    return 1;
}

static UBool _isAlphaNumericString(const char* s, int32_t len) {
    int32_t i;
    for (i = 0; i < len; i++) {
        if (!uprv_isASCIILetter_58(*(s + i)) && !((*(s + i))>='0' && (*(s + i))<='9')) {
            return 0;
        }
    }
    return 1;
}

static UBool _isLanguageSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len >= 2 && len <= 8 && _isAlphaString(s, len)) {
        return 1;
    }
    return 0;
}

static UBool _isExtlangSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len == 3 && _isAlphaString(s, len)) {
        return 1;
    }
    return 0;
}

static UBool _isScriptSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len == 4 && _isAlphaString(s, len)) {
        return 1;
    }
    return 0;
}

static UBool _isRegionSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len == 2 && _isAlphaString(s, len)) {
        return 1;
    }
    if (len == 3 && _isNumericString(s, len)) {
        return 1;
    }
    return 0;
}

static UBool _isVariantSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len >= 5 && len <= 8 && _isAlphaNumericString(s, len)) {
        return 1;
    }
    if (len == 4 && ((*s)>='0' && (*s)<='9') && _isAlphaNumericString(s + 1, 3)) {
        return 1;
    }
    return 0;
}

static UBool _isPrivateuseVariantSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len >= 1 && len <= 8 && _isAlphaNumericString(s, len)) {
        return 1;
    }
    return 0;
}

static UBool _isExtensionSingleton(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len == 1 && uprv_isASCIILetter_58(*s) && (uprv_asciitolower_58(*s) != 'x')) {
        return 1;
    }
    return 0;
}

static UBool _isExtensionSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len >= 2 && len <= 8 && _isAlphaNumericString(s, len)) {
        return 1;
    }
    return 0;
}

static UBool _isExtensionSubtags(const char* s, int32_t len) {
    const char *p = s;
    const char *pSubtag = ((void *)0);
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    while ((p - s) < len) {
        if (*p == '-') {
            if (pSubtag == ((void *)0)) {
                return 0;
            }
            if (!_isExtensionSubtag(pSubtag, (int32_t)(p - pSubtag))) {
                return 0;
            }
            pSubtag = ((void *)0);
        } else if (pSubtag == ((void *)0)) {
            pSubtag = p;
        }
        p++;
    }
    if (pSubtag == ((void *)0)) {
        return 0;
    }
    return _isExtensionSubtag(pSubtag, (int32_t)(p - pSubtag));
}

static UBool _isPrivateuseValueSubtag(const char* s, int32_t len) {
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    if (len >= 1 && len <= 8 && _isAlphaNumericString(s, len)) {
        return 1;
    }
    return 0;
}

static UBool _isPrivateuseValueSubtags(const char* s, int32_t len) {
    const char *p = s;
    const char *pSubtag = ((void *)0);
    if (len < 0) {
        len = (int32_t) strlen(s);
    }
    while ((p - s) < len) {
        if (*p == '-') {
            if (pSubtag == ((void *)0)) {
                return 0;
            }
            if (!_isPrivateuseValueSubtag(pSubtag, (int32_t)(p - pSubtag))) {
                return 0;
            }
            pSubtag = ((void *)0);
        } else if (pSubtag == ((void *)0)) {
            pSubtag = p;
        }
        p++;
    }
    if (pSubtag == ((void *)0)) {
        return 0;
    }
    return _isPrivateuseValueSubtag(pSubtag, (int32_t)(p - pSubtag));
}

static UBool _addVariantToList(VariantListEntry **first, VariantListEntry *var) {
    UBool bAdded = 1;
    if (*first == ((void *)0)) {
        var->next = ((void *)0);
        *first = var;
    } else {
        VariantListEntry *prev, *cur;
        int32_t cmp;
        prev = ((void *)0);
        cur = *first;
        while (1) {
            if (cur == ((void *)0)) {
                prev->next = var;
                var->next = ((void *)0);
                break;
            }
            cmp = strcmp(var->variant, cur->variant);
            if (cmp == 0) {
                bAdded = 0;
                break;
            }
            prev = cur;
            cur = cur->next;
        }
    }
    return bAdded;
}

static UBool _addAttributeToList(AttributeListEntry **first, AttributeListEntry *attr) {
    UBool bAdded = 1;
    if (*first == ((void *)0)) {
        attr->next = ((void *)0);
        *first = attr;
    } else {
        AttributeListEntry *prev, *cur;
        int32_t cmp;
        prev = ((void *)0);
        cur = *first;
        while (1) {
            if (cur == ((void *)0)) {
                prev->next = attr;
                attr->next = ((void *)0);
                break;
            }
            cmp = strcmp(attr->attribute, cur->attribute);
            if (cmp < 0) {
                if (prev == ((void *)0)) {
                    *first = attr;
                } else {
                    prev->next = attr;
                }
                attr->next = cur;
                break;
            }
            if (cmp == 0) {
                bAdded = 0;
                break;
            }
            prev = cur;
            cur = cur->next;
        }
    }
    return bAdded;
}

static UBool _addExtensionToList(ExtensionListEntry **first, ExtensionListEntry *ext, UBool localeToBCP) {
    UBool bAdded = 1;
    if (*first == ((void *)0)) {
        ext->next = ((void *)0);
        *first = ext;
    } else {
        ExtensionListEntry *prev, *cur;
        int32_t cmp;
        prev = ((void *)0);
        cur = *first;
        while (1) {
            if (cur == ((void *)0)) {
                prev->next = ext;
                ext->next = ((void *)0);
                break;
            }
            if (localeToBCP) {
                int32_t len, curlen;
                len = (int32_t) strlen(ext->key);
                curlen = (int32_t) strlen(cur->key);
                if (len == 1 && curlen == 1) {
                    if (*(ext->key) == *(cur->key)) {
                        cmp = 0;
                    } else if (*(ext->key) == 'x') {
                        cmp = 1;
                    } else if (*(cur->key) == 'x') {
                        cmp = -1;
                    } else {
                        cmp = *(ext->key) - *(cur->key);
                    }
                } else if (len == 1) {
                    cmp = *(ext->key) - 'u';
                } else if (curlen == 1) {
                    cmp = 'u' - *(cur->key);
                } else {
                    cmp = strcmp(ext->key, cur->key);
                    if (cmp != 0) {
                        if ( strcmp(cur->key, LOCALE_ATTRIBUTE_KEY) == 0) {
                            cmp = 1;
                        } else if ( strcmp(ext->key, LOCALE_ATTRIBUTE_KEY) == 0) {
                            cmp = -1;
                        }
                    }
                }
            } else {
                cmp = strcmp(ext->key, cur->key);
            }
            if (cmp < 0) {
                if (prev == ((void *)0)) {
                    *first = ext;
                } else {
                    prev->next = ext;
                }
                ext->next = cur;
                break;
            }
            if (cmp == 0) {
                bAdded = 0;
                break;
            }
            prev = cur;
            cur = cur->next;
        }
    }
    return bAdded;
}

static void _initializeULanguageTag(ULanguageTag* langtag) {
    int32_t i;
    langtag->buf = ((void *)0);
    langtag->language = EMPTY;
    for (i = 0; i < 3; i++) {
        langtag->extlang[i] = ((void *)0);
    }
    langtag->script = EMPTY;
    langtag->region = EMPTY;
    langtag->variants = ((void *)0);
    langtag->extensions = ((void *)0);
    langtag->grandfathered = EMPTY;
    langtag->privateuse = EMPTY;
}

// 0x000000014534F930
int32_t _appendKeywordsToLanguageTag(const char* localeID, char* appendAt, int32_t capacity, UBool strict, UBool hadPosix, UErrorCode* status) {
    char buf[100];
    char attrBuf[100] = { 0 };
    int32_t attrBufLength = 0;
    UEnumeration *keywordEnum = ((void *)0);
    int32_t reslen = 0;
    keywordEnum = uloc_openKeywords_58(localeID, status);
    if (((*status)>U_ZERO_ERROR) && !hadPosix) {
        uenum_close_58(keywordEnum);
        return 0;
    }
    if (keywordEnum != ((void *)0) || hadPosix) {
        int32_t len;
        const char *key;
        ExtensionListEntry *firstExt = ((void *)0);
        ExtensionListEntry *ext;
        AttributeListEntry *firstAttr = ((void *)0);
        AttributeListEntry *attr;
        char *attrValue;
        char extBuf[100];
        char *pExtBuf = extBuf;
        int32_t extBufCapacity = sizeof(extBuf);
        const char *bcpKey, *bcpValue;
        UErrorCode tmpStatus = U_ZERO_ERROR;
        int32_t keylen;
        UBool isBcpUExt;
        while (1) {
            key = uenum_next_58(keywordEnum, ((void *)0), status);
            if (key == ((void *)0)) {
                break;
            }
            len = uloc_getKeywordValue_58(localeID, key, buf, sizeof(buf), &tmpStatus);
            if (((tmpStatus)>U_ZERO_ERROR) || tmpStatus == U_STRING_NOT_TERMINATED_WARNING) {
                if (strict) {
                    *status = U_ILLEGAL_ARGUMENT_ERROR;
                    break;
                }
                tmpStatus = U_ZERO_ERROR;
                continue;
            }
            keylen = (int32_t) strlen(key);
            isBcpUExt = (keylen > 1);
            if ( strcmp(key, LOCALE_ATTRIBUTE_KEY) == 0) {
                if (len > 0) {
                    int32_t i = 0;
                    while (1) {
                        attrBufLength = 0;
                        for (; i < len; i++) {
                            if (buf[i] != '-') {
                                attrBuf[attrBufLength++] = buf[i];
                            } else {
                                i++;
                                break;
                            }
                        }
                        if (attrBufLength > 0) {
                            attrBuf[attrBufLength] = 0;
                        } else if (i >= len){
                            break;
                        }
                        attr = (AttributeListEntry*)uprv_malloc_58(sizeof(AttributeListEntry));
                        if (attr == ((void *)0)) {
                            *status = U_MEMORY_ALLOCATION_ERROR;
                            break;
                        }
                        attrValue = (char*)uprv_malloc_58(attrBufLength + 1);
                        if (attrValue == ((void *)0)) {
                            *status = U_MEMORY_ALLOCATION_ERROR;
                            break;
                        }
                        strcpy(attrValue, attrBuf);
                        attr->attribute = attrValue;
                        if (!_addAttributeToList(&firstAttr, attr)) {
                            uprv_free_58(attr);
                            uprv_free_58(attrValue);
                            if (strict) {
                                *status = U_ILLEGAL_ARGUMENT_ERROR;
                                break;
                            }
                        }
                    }
                    bcpKey = LOCALE_ATTRIBUTE_KEY;
                    bcpValue = ((void *)0);
                }
            } else if (isBcpUExt) {
                bcpKey = uloc_toUnicodeLocaleKey_58(key);
                if (bcpKey == ((void *)0)) {
                    if (strict) {
                        *status = U_ILLEGAL_ARGUMENT_ERROR;
                        break;
                    }
                    continue;
                }
                bcpValue = uloc_toUnicodeLocaleType_58(key, buf);
                if (bcpValue == ((void *)0)) {
                    if (strict) {
                        *status = U_ILLEGAL_ARGUMENT_ERROR;
                        break;
                    }
                    continue;
                }
                if (bcpValue == buf) {
                    int32_t bcpValueLen = strlen(bcpValue);
                    if (bcpValueLen < extBufCapacity) {
                        strcpy(pExtBuf, bcpValue);
                        T_CString_toLowerCase_58(pExtBuf);
                        bcpValue = pExtBuf;
                        pExtBuf += (bcpValueLen + 1);
                        extBufCapacity -= (bcpValueLen + 1);
                    } else {
                        if (strict) {
                            *status = U_ILLEGAL_ARGUMENT_ERROR;
                            break;
                        }
                        continue;
                    }
                }
            } else {
                if (*key == 'x') {
                    if (!_isPrivateuseValueSubtags(buf, len)) {
                        if (strict) {
                            *status = U_ILLEGAL_ARGUMENT_ERROR;
                            break;
                        }
                        continue;
                    }
                } else {
                    if (!_isExtensionSingleton(key, keylen) || !_isExtensionSubtags(buf, len)) {
                        if (strict) {
                            *status = U_ILLEGAL_ARGUMENT_ERROR;
                            break;
                        }
                        continue;
                    }
                }
                bcpKey = key;
                if ((len + 1) < extBufCapacity) {
                    ( uprv_checkValidMemory(buf, 1), memcpy(pExtBuf, buf, len));
                    bcpValue = pExtBuf;
                    pExtBuf += len;
                    *pExtBuf = 0;
                    pExtBuf++;
                    extBufCapacity -= (len + 1);
                } else {
                    *status = U_ILLEGAL_ARGUMENT_ERROR;
                    break;
                }
            }
            ext = (ExtensionListEntry*)uprv_malloc_58(sizeof(ExtensionListEntry));
            if (ext == ((void *)0)) {
                *status = U_MEMORY_ALLOCATION_ERROR;
                break;
            }
            ext->key = bcpKey;
            ext->value = bcpValue;
            if (!_addExtensionToList(&firstExt, ext, 1)) {
                uprv_free_58(ext);
                if (strict) {
                    *status = U_ILLEGAL_ARGUMENT_ERROR;
                    break;
                }
            }
        }
        if (hadPosix) {
            ext = (ExtensionListEntry*)uprv_malloc_58(sizeof(ExtensionListEntry));
            if (ext == ((void *)0)) {
                *status = U_MEMORY_ALLOCATION_ERROR;
                goto cleanup;
            }
            ext->key = POSIX_KEY;
            ext->value = POSIX_VALUE;
            if (!_addExtensionToList(&firstExt, ext, 1)) {
                uprv_free_58(ext);
            }
        }
        if (((*status)<=U_ZERO_ERROR) && (firstExt != ((void *)0) || firstAttr != ((void *)0))) {
            UBool startLDMLExtension = 0;
            for (ext = firstExt; ext; ext = ext->next) {
                if (!startLDMLExtension && strlen(ext->key) > 1) {
                   if (reslen < capacity) {
                       *(appendAt + reslen) = '-';
                   }
                   reslen++;
                   if (reslen < capacity) {
                       *(appendAt + reslen) = 'u';
                   }
                   reslen++;
                   startLDMLExtension = 1;
                }
                if ( strcmp(ext->key, LOCALE_ATTRIBUTE_KEY) == 0) {
                    for (attr = firstAttr; attr; attr = attr->next) {
                        if (reslen < capacity) {
                            *(appendAt + reslen) = '-';
                        }
                        reslen++;
                        len = (int32_t) strlen(attr->attribute);
                        if (reslen < capacity) {
                            ( uprv_checkValidMemory(attr->attribute, 1), memcpy(appendAt + reslen, attr->attribute, uprv_min_58(len, capacity - reslen)));
                        }
                        reslen += len;
                    }
                } else {
                    if (reslen < capacity) {
                        *(appendAt + reslen) = '-';
                    }
                    reslen++;
                    len = (int32_t) strlen(ext->key);
                    if (reslen < capacity) {
                        ( uprv_checkValidMemory(ext->key, 1), memcpy(appendAt + reslen, ext->key, uprv_min_58(len, capacity - reslen)));
                    }
                    reslen += len;
                    if (reslen < capacity) {
                        *(appendAt + reslen) = '-';
                    }
                    reslen++;
                    len = (int32_t) strlen(ext->value);
                    if (reslen < capacity) {
                        ( uprv_checkValidMemory(ext->value, 1), memcpy(appendAt + reslen, ext->value, uprv_min_58(len, capacity - reslen)));
                    }
                    reslen += len;
                }
            }
        }
cleanup:
        ext = firstExt;
        while (ext != ((void *)0)) {
            ExtensionListEntry *tmpExt = ext->next;
            uprv_free_58(ext);
            ext = tmpExt;
        }
        attr = firstAttr;
        while (attr != ((void *)0)) {
            AttributeListEntry *tmpAttr = attr->next;
            char *pValue = (char *)attr->attribute;
            uprv_free_58(pValue);
            uprv_free_58(attr);
            attr = tmpAttr;
        }
        uenum_close_58(keywordEnum);
        if (((*status)>U_ZERO_ERROR)) {
            return 0;
        }
    }
    return u_terminateChars_58(appendAt, capacity, reslen, status);
}

static ULanguageTag* ultag_parse(const char* tag, int32_t tagLen, int32_t* parsedLen, UErrorCode* status) {
    ULanguageTag *t;
    char *tagBuf;
    int16_t next;
    char *pSubtag, *pNext, *pLastGoodPosition;
    int32_t subtagLen;
    int32_t extlangIdx;
    ExtensionListEntry *pExtension;
    char *pExtValueSubtag, *pExtValueSubtagEnd;
    int32_t i;
    UBool privateuseVar = 0;
    int32_t grandfatheredLen = 0;
    if (parsedLen != ((void *)0)) {
        *parsedLen = 0;
    }
    if (((*status)>U_ZERO_ERROR)) {
        return ((void *)0);
    }
    if (tagLen < 0) {
        tagLen = (int32_t) strlen(tag);
    }
    tagBuf = (char*)uprv_malloc_58(tagLen + 1);
    if (tagBuf == ((void *)0)) {
        *status = U_MEMORY_ALLOCATION_ERROR;
        return ((void *)0);
    }
    ( uprv_checkValidMemory(tag, 1), memcpy(tagBuf, tag, tagLen));
    *(tagBuf + tagLen) = 0;
    t = (ULanguageTag*)uprv_malloc_58(sizeof(ULanguageTag));
    if (t == ((void *)0)) {
        uprv_free_58(tagBuf);
        *status = U_MEMORY_ALLOCATION_ERROR;
        return ((void *)0);
    }
    _initializeULanguageTag(t);
    t->buf = tagBuf;
    if (tagLen < 2) {
        return t;
    }
    for (i = 0; GRANDFATHERED[i] != ((void *)0); i += 2) {
        if (uprv_stricmp_58(GRANDFATHERED[i], tagBuf) == 0) {
            int32_t newTagLength;
            grandfatheredLen = tagLen;
            newTagLength = strlen(GRANDFATHERED[i+1]);
            if (tagLen < newTagLength) {
                uprv_free_58(tagBuf);
                tagBuf = (char*)uprv_malloc_58(newTagLength + 1);
                if (tagBuf == ((void *)0)) {
                    *status = U_MEMORY_ALLOCATION_ERROR;
                    ultag_close(t);
                    return ((void *)0);
                }
                t->buf = tagBuf;
                tagLen = newTagLength;
            }
            strcpy(t->buf, GRANDFATHERED[i + 1]);
            break;
        }
    }
    next = 0x0001 | 0x0080;
    pNext = pLastGoodPosition = tagBuf;
    extlangIdx = 0;
    pExtension = ((void *)0);
    pExtValueSubtag = ((void *)0);
    pExtValueSubtagEnd = ((void *)0);
    while (pNext) {
        char *pSep;
        pSubtag = pNext;
        pSep = pSubtag;
        while (*pSep) {
            if (*pSep == '-') {
                break;
            }
            pSep++;
        }
        if (*pSep == 0) {
            pNext = ((void *)0);
        } else {
            pNext = pSep + 1;
        }
        subtagLen = (int32_t)(pSep - pSubtag);
        if (next & 0x0001) {
            if (_isLanguageSubtag(pSubtag, subtagLen)) {
                *pSep = 0;
                t->language = T_CString_toLowerCase_58(pSubtag);
                pLastGoodPosition = pSep;
                next = 0x0002 | 0x0004 | 0x0008 | 0x0010 | 0x0020 | 0x0080;
                continue;
            }
        }
        if (next & 0x0002) {
            if (_isExtlangSubtag(pSubtag, subtagLen)) {
                *pSep = 0;
                t->extlang[extlangIdx++] = T_CString_toLowerCase_58(pSubtag);
                pLastGoodPosition = pSep;
                if (extlangIdx < 3) {
                    next = 0x0002 | 0x0004 | 0x0008 | 0x0010 | 0x0020 | 0x0080;
                } else {
                    next = 0x0004 | 0x0008 | 0x0010 | 0x0020 | 0x0080;
                }
                continue;
            }
        }
        if (next & 0x0004) {
            if (_isScriptSubtag(pSubtag, subtagLen)) {
                char *p = pSubtag;
                *pSep = 0;
                *p = uprv_toupper_58(*p);
                p++;
                for (; *p; p++) {
                    *p = uprv_asciitolower_58(*p);
                }
                t->script = pSubtag;
                pLastGoodPosition = pSep;
                next = 0x0008 | 0x0010 | 0x0020 | 0x0080;
                continue;
            }
        }
        if (next & 0x0008) {
            if (_isRegionSubtag(pSubtag, subtagLen)) {
                *pSep = 0;
                t->region = T_CString_toUpperCase_58(pSubtag);
                pLastGoodPosition = pSep;
                next = 0x0010 | 0x0020 | 0x0080;
                continue;
            }
        }
        if (next & 0x0010) {
            if (_isVariantSubtag(pSubtag, subtagLen) ||
               (privateuseVar && _isPrivateuseVariantSubtag(pSubtag, subtagLen))) {
                VariantListEntry *var;
                UBool isAdded;
                var = (VariantListEntry*)uprv_malloc_58(sizeof(VariantListEntry));
                if (var == ((void *)0)) {
                    *status = U_MEMORY_ALLOCATION_ERROR;
                    goto error;
                }
                *pSep = 0;
                var->variant = T_CString_toUpperCase_58(pSubtag);
                isAdded = _addVariantToList(&(t->variants), var);
                if (!isAdded) {
                    uprv_free_58(var);
                    break;
                }
                pLastGoodPosition = pSep;
                next = 0x0010 | 0x0020 | 0x0080;
                continue;
            }
        }
        if (next & 0x0020) {
            if (_isExtensionSingleton(pSubtag, subtagLen)) {
                if (pExtension != ((void *)0)) {
                    if (pExtValueSubtag == ((void *)0) || pExtValueSubtagEnd == ((void *)0)) {
                        uprv_free_58(pExtension);
                        pExtension = ((void *)0);
                        break;
                    }
                    *pExtValueSubtagEnd = 0;
                    pExtension->value = T_CString_toLowerCase_58(pExtValueSubtag);
                    if (_addExtensionToList(&(t->extensions), pExtension, 0)) {
                        pLastGoodPosition = pExtValueSubtagEnd;
                    } else {
                        uprv_free_58(pExtension);
                        pExtension = ((void *)0);
                        break;
                    }
                }
                pExtension = (ExtensionListEntry*)uprv_malloc_58(sizeof(ExtensionListEntry));
                if (pExtension == ((void *)0)) {
                    *status = U_MEMORY_ALLOCATION_ERROR;
                    goto error;
                }
                *pSep = 0;
                pExtension->key = T_CString_toLowerCase_58(pSubtag);
                pExtension->value = ((void *)0);
                pExtValueSubtag = ((void *)0);
                pExtValueSubtagEnd = ((void *)0);
                next = 0x0040;
                continue;
            }
        }
        if (next & 0x0040) {
            if (_isExtensionSubtag(pSubtag, subtagLen)) {
                if (pExtValueSubtag == ((void *)0)) {
                    pExtValueSubtag = pSubtag;
                }
                pExtValueSubtagEnd = pSep;
                next = 0x0020 | 0x0040 | 0x0080;
                continue;
            }
        }
        if (next & 0x0080) {
            if (uprv_asciitolower_58(*pSubtag) == 'x') {
                char *pPrivuseVal;
                if (pExtension != ((void *)0)) {
                    if (pExtValueSubtag == ((void *)0) || pExtValueSubtagEnd == ((void *)0)) {
                        uprv_free_58(pExtension);
                        pExtension = ((void *)0);
                        break;
                    } else {
                        *pExtValueSubtagEnd = 0;
                        pExtension->value = T_CString_toLowerCase_58(pExtValueSubtag);
                        if (_addExtensionToList(&(t->extensions), pExtension, 0)) {
                            pLastGoodPosition = pExtValueSubtagEnd;
                            pExtension = ((void *)0);
                        } else {
                            uprv_free_58(pExtension);
                            pExtension = ((void *)0);
                            break;
                        }
                    }
                }
                if (pNext == ((void *)0)) {
                    break;
                }
                pPrivuseVal = pNext;
                while (pNext) {
                    pSubtag = pNext;
                    pSep = pSubtag;
                    while (*pSep) {
                        if (*pSep == '-') {
                            break;
                        }
                        pSep++;
                    }
                    if (*pSep == 0) {
                        pNext = ((void *)0);
                    } else {
                        pNext = pSep + 1;
                    }
                    subtagLen = (int32_t)(pSep - pSubtag);
                    if (( uprv_checkValidMemory(pSubtag, 1), uprv_checkValidMemory(PRIVUSE_VARIANT_PREFIX, 1), strncmp(pSubtag, PRIVUSE_VARIANT_PREFIX, strlen(PRIVUSE_VARIANT_PREFIX))) == 0) {
                        *pSep = 0;
                        next = 0x0010;
                        privateuseVar = 1;
                        break;
                    } else if (_isPrivateuseValueSubtag(pSubtag, subtagLen)) {
                        pLastGoodPosition = pSep;
                    } else {
                        break;
                    }
                }
                if (next == 0x0010) {
                    continue;
                }
                if (pLastGoodPosition - pPrivuseVal > 0) {
                    *pLastGoodPosition = 0;
                    t->privateuse = T_CString_toLowerCase_58(pPrivuseVal);
                }
                break;
            }
            break;
        }
        break;
    }
    if (pExtension != ((void *)0)) {
        if (pExtValueSubtag == ((void *)0) || pExtValueSubtagEnd == ((void *)0)) {
            uprv_free_58(pExtension);
        } else {
            *pExtValueSubtagEnd = 0;
            pExtension->value = T_CString_toLowerCase_58(pExtValueSubtag);
            if (_addExtensionToList(&(t->extensions), pExtension, 0)) {
                pLastGoodPosition = pExtValueSubtagEnd;
            } else {
                uprv_free_58(pExtension);
            }
        }
    }
    if (parsedLen != ((void *)0)) {
        *parsedLen = (grandfatheredLen > 0) ? grandfatheredLen : (int32_t)(pLastGoodPosition - t->buf);
    }
    return t;
error:
    ultag_close(t);
    return ((void *)0);
}

static void ultag_close(ULanguageTag* langtag) {
    if (langtag == ((void *)0)) {
        return;
    }
    uprv_free_58(langtag->buf);
    if (langtag->variants) {
        VariantListEntry *curVar = langtag->variants;
        while (curVar) {
            VariantListEntry *nextVar = curVar->next;
            uprv_free_58(curVar);
            curVar = nextVar;
        }
    }
    if (langtag->extensions) {
        ExtensionListEntry *curExt = langtag->extensions;
        while (curExt) {
            ExtensionListEntry *nextExt = curExt->next;
            uprv_free_58(curExt);
            curExt = nextExt;
        }
    }
    uprv_free_58(langtag);
}

static const char* ultag_getLanguage(const ULanguageTag* langtag) {
    return langtag->language;
}

static const char* ultag_getExtlang(const ULanguageTag* langtag, int32_t idx) {
    if (idx >= 0 && idx < 3) {
        return langtag->extlang[idx];
    }
    return ((void *)0);
}

static int32_t ultag_getExtlangSize(const ULanguageTag* langtag) {
    int32_t size = 0;
    int32_t i;
    for (i = 0; i < 3; i++) {
        if (langtag->extlang[i]) {
            size++;
        }
    }
    return size;
}

static const char* ultag_getScript(const ULanguageTag* langtag) {
    return langtag->script;
}

static const char* ultag_getRegion(const ULanguageTag* langtag) {
    return langtag->region;
}

static const char* ultag_getVariant(const ULanguageTag* langtag, int32_t idx) {
    const char *var = ((void *)0);
    VariantListEntry *cur = langtag->variants;
    int32_t i = 0;
    while (cur) {
        if (i == idx) {
            var = cur->variant;
            break;
        }
        cur = cur->next;
        i++;
    }
    return var;
}

static int32_t ultag_getVariantsSize(const ULanguageTag* langtag) {
    int32_t size = 0;
    VariantListEntry *cur = langtag->variants;
    while (1) {
        if (cur == ((void *)0)) {
            break;
        }
        size++;
        cur = cur->next;
    }
    return size;
}

static const char* ultag_getExtensionKey(const ULanguageTag* langtag, int32_t idx) {
    const char *key = ((void *)0);
    ExtensionListEntry *cur = langtag->extensions;
    int32_t i = 0;
    while (cur) {
        if (i == idx) {
            key = cur->key;
            break;
        }
        cur = cur->next;
        i++;
    }
    return key;
}

static const char* ultag_getExtensionValue(const ULanguageTag* langtag, int32_t idx) {
    const char *val = ((void *)0);
    ExtensionListEntry *cur = langtag->extensions;
    int32_t i = 0;
    while (cur) {
        if (i == idx) {
            val = cur->value;
            break;
        }
        cur = cur->next;
        i++;
    }
    return val;
}

static int32_t ultag_getExtensionsSize(const ULanguageTag* langtag) {
    int32_t size = 0;
    ExtensionListEntry *cur = langtag->extensions;
    while (1) {
        if (cur == ((void *)0)) {
            break;
        }
        size++;
        cur = cur->next;
    }
    return size;
}

static const char* ultag_getPrivateUse(const ULanguageTag* langtag) {
    return langtag->privateuse;
}
