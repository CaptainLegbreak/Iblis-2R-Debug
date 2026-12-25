// iblis: std:c++17
// common/uloc.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <stdarg.h>
#include <windows.h>
#include <assert.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int8_t UBool;

namespace icu = icu_58;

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

UBool U_SUCCESS(UErrorCode code);   // 0x000000014345A3C0

UBool U_FAILURE(UErrorCode code);   // 0x00000001434536C0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" const char* __cdecl
uloc_getDefault_58(void);   // 0x00000001434536F0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" int32_t __cdecl
uloc_forLanguageTag_58(const char* langtag,
                    char* localeID,
                    int32_t localeIDCapacity,
                    int32_t* parsedLength,
                    UErrorCode* err);   // 0x000000014534C970

extern "C" int32_t __cdecl uprv_min_58(int32_t d, int32_t y);   // 0x0000000145349820

typedef void (UVoidFunction)(void);

extern "C" int32_t __cdecl
u_terminateChars_58(char *dest, int32_t destCapacity, int32_t length, UErrorCode *pErrorCode);   // 0x0000000143406590
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" void uprv_checkValidMemory(const void *p, size_t n);   // 0x000000014533D970
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef struct CanonicalizationMap {
    const char *id;
    const char *canonicalID;
    const char *keyword;
    const char *value;
} CanonicalizationMap;

static const CanonicalizationMap CANONICALIZE_MAP[] = {
    { "", "en_US_POSIX", 0, 0 },
    { "c", "en_US_POSIX", 0, 0 },
    { "posix", "en_US_POSIX", 0, 0 },
    { "art_LOJBAN", "jbo", 0, 0 },
    { "az_AZ_CYRL", "az_Cyrl_AZ", 0, 0 },
    { "az_AZ_LATN", "az_Latn_AZ", 0, 0 },
    { "ca_ES_PREEURO", "ca_ES", "currency", "ESP" },
    { "de__PHONEBOOK", "de", "collation", "phonebook" },
    { "de_AT_PREEURO", "de_AT", "currency", "ATS" },
    { "de_DE_PREEURO", "de_DE", "currency", "DEM" },
    { "de_LU_PREEURO", "de_LU", "currency", "LUF" },
    { "el_GR_PREEURO", "el_GR", "currency", "GRD" },
    { "en_BE_PREEURO", "en_BE", "currency", "BEF" },
    { "en_IE_PREEURO", "en_IE", "currency", "IEP" },
    { "es__TRADITIONAL", "es", "collation", "traditional" },
    { "es_ES_PREEURO", "es_ES", "currency", "ESP" },
    { "eu_ES_PREEURO", "eu_ES", "currency", "ESP" },
    { "fi_FI_PREEURO", "fi_FI", "currency", "FIM" },
    { "fr_BE_PREEURO", "fr_BE", "currency", "BEF" },
    { "fr_FR_PREEURO", "fr_FR", "currency", "FRF" },
    { "fr_LU_PREEURO", "fr_LU", "currency", "LUF" },
    { "ga_IE_PREEURO", "ga_IE", "currency", "IEP" },
    { "gl_ES_PREEURO", "gl_ES", "currency", "ESP" },
    { "hi__DIRECT", "hi", "collation", "direct" },
    { "it_IT_PREEURO", "it_IT", "currency", "ITL" },
    { "ja_JP_TRADITIONAL", "ja_JP", "calendar", "japanese" },
    { "nb_NO_NY", "nn_NO", 0, 0 },
    { "nl_BE_PREEURO", "nl_BE", "currency", "BEF" },
    { "nl_NL_PREEURO", "nl_NL", "currency", "NLG" },
    { "pt_PT_PREEURO", "pt_PT", "currency", "PTE" },
    { "sr_SP_CYRL", "sr_Cyrl_RS", 0, 0 },
    { "sr_SP_LATN", "sr_Latn_RS", 0, 0 },
    { "sr_YU_CYRILLIC", "sr_Cyrl_RS", 0, 0 },
    { "th_TH_TRADITIONAL", "th_TH", "calendar", "buddhist" },
    { "uz_UZ_CYRILLIC", "uz_Cyrl_UZ", 0, 0 },
    { "uz_UZ_CYRL", "uz_Cyrl_UZ", 0, 0 },
    { "uz_UZ_LATN", "uz_Latn_UZ", 0, 0 },
    { "zh_CHS", "zh_Hans", 0, 0 },
    { "zh_CHT", "zh_Hant", 0, 0 },
    { "zh_GAN", "gan", 0, 0 },
    { "zh_GUOYU", "zh", 0, 0 },
    { "zh_HAKKA", "hak", 0, 0 },
    { "zh_MIN_NAN", "nan", 0, 0 },
    { "zh_WUU", "wuu", 0, 0 },
    { "zh_XIANG", "hsn", 0, 0 },
    { "zh_YUE", "yue", 0, 0 },
};

typedef struct VariantMap {
    const char *variant;
    const char *keyword;
    const char *value;
} VariantMap;

static const VariantMap VARIANT_MAP[] = {
    { "EURO", "currency", "EUR" },
    { "PINYIN", "collation", "pinyin" },
    { "STROKE", "collation", "stroke" }
};

int32_t getShortestSubtagLength(const char *localeID);   // 0x0000000143456970
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" const char * __cdecl
locale_getKeywordsStart_58(const char *localeID);   // 0x0000000143456880
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t
_getKeywords(const char *localeID,
             char prev,
             char *keywords, int32_t keywordCapacity,
             char *values, int32_t valuesCapacity, int32_t *valLen,
             UBool valuesToo,
             const char* addKeyword,
             const char* addValue,
             UErrorCode *status);   // 0x0000000143456B30

int32_t
_copyCount(char *dest, int32_t destCapacity, const char *src);   // 0x00000001434574C0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" int32_t
ulocimp_getLanguage_58(const char *localeID,
                    char *language, int32_t languageCapacity,
                    const char **pEnd);   // 0x00000001434562B0

extern "C" int32_t
ulocimp_getScript_58(const char *localeID,
                  char *script, int32_t scriptCapacity,
                  const char **pEnd);   // 0x0000000143456510

extern "C" int32_t
ulocimp_getCountry_58(const char *localeID,
                   char *country, int32_t countryCapacity,
                   const char **pEnd);   // 0x00000001434566B0

int32_t
_getVariantEx(const char *localeID,
              char prev,
              char *variant, int32_t variantCapacity,
              UBool needSeparator);   // 0x0000000143457580

int32_t
_getVariant(const char *localeID,
            char prev,
            char *variant, int32_t variantCapacity);   // 0x00000001434577B0

int32_t
_deleteVariant(char* variants, int32_t variantsLen,
               const char* toDelete, int32_t toDeleteLen);   // 0x00000001434577F0

static const char i_default[] = {'i', '-', 'd', 'e', 'f', 'a', 'u', 'l', 't'};

#line 1639 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uloc.cpp"
// 0x0000000143457B20
int32_t _canonicalize(const char* localeID, char* result, int32_t resultCapacity, uint32_t options, UErrorCode* err) {
    int32_t j, len, fieldCount=0, scriptSize=0, variantSize=0, nameCapacity;
    char localeBuffer[157];
    char tempBuffer[157];
    const char* origLocaleID;
    const char* tmpLocaleID;
    const char* keywordAssign = 0;
    const char* separatorIndicator = 0;
    const char* addKeyword = 0;
    const char* addValue = 0;
    char* name;
    char* variant = 0;

    if (U_FAILURE(*err)) {
        return 0;
    }

    if ((localeID && :: strstr(localeID, "@") == 0 && getShortestSubtagLength(localeID) == 1)) {
        if (uloc_forLanguageTag_58(localeID, tempBuffer, sizeof(tempBuffer), 0, err) <= 0 || U_FAILURE(*err)) { tmpLocaleID=localeID; } else { tmpLocaleID=tempBuffer; };
    } else {
        if (localeID==0) {
           localeID=uloc_getDefault_58();
        }
        tmpLocaleID=localeID;
    }

    origLocaleID=tmpLocaleID;

    if (
        (result == 0 || resultCapacity < (int32_t)sizeof(localeBuffer))) {
        name = localeBuffer;
        nameCapacity = (int32_t)sizeof(localeBuffer);
    } else {
        name = result;
        nameCapacity = resultCapacity;
    }

    len=ulocimp_getLanguage_58(tmpLocaleID, name, nameCapacity, &tmpLocaleID);

    if(len == (int32_t)(sizeof(i_default)/sizeof((i_default)[0])) && ( uprv_checkValidMemory(origLocaleID, 1), uprv_checkValidMemory(i_default, 1), :: strncmp(origLocaleID, i_default, len)) == 0) {
        const char *d = uloc_getDefault_58();

        len = (int32_t):: strlen(d);

        if (name != 0) {
            ( uprv_checkValidMemory(d, 1), :: strncpy(name, d, len));
        }
    } else if((*tmpLocaleID == '_' || *tmpLocaleID == '-')) {
        const char *scriptID;

        ++fieldCount;
        if(len<nameCapacity) {
            name[len]='_';
        }
        ++len;

        scriptSize=ulocimp_getScript_58(tmpLocaleID+1,
            (len<nameCapacity ? name+len : 0), nameCapacity-len, &scriptID);
        if(scriptSize > 0) {

            tmpLocaleID = scriptID;
            ++fieldCount;
            len+=scriptSize;
            if ((*tmpLocaleID == '_' || *tmpLocaleID == '-')) {

                if(len<nameCapacity) {
                    name[len]='_';
                }
                ++len;
            }
        }

        if ((*tmpLocaleID == '_' || *tmpLocaleID == '-')) {
            const char *cntryID;
            int32_t cntrySize = ulocimp_getCountry_58(tmpLocaleID+1,
                (len<nameCapacity ? name+len : 0), nameCapacity-len, &cntryID);
            if (cntrySize > 0) {

                tmpLocaleID = cntryID;
                len+=cntrySize;
            }
            if((*tmpLocaleID == '_' || *tmpLocaleID == '-')) {

                if (cntrySize >= 0 && ! (*(tmpLocaleID+1) == '_' || *(tmpLocaleID+1) == '-') ) {
                    ++fieldCount;
                    if(len<nameCapacity) {
                        name[len]='_';
                    }
                    ++len;
                }

                variantSize = _getVariant(tmpLocaleID+1, *tmpLocaleID,
                    (len<nameCapacity ? name+len : 0), nameCapacity-len);
                if (variantSize > 0) {
                    variant = len<nameCapacity ? name+len : 0;
                    len += variantSize;
                    tmpLocaleID += variantSize + 1;
                }
            }
        }
    }

    if (!((options & 0x1) != 0) && *tmpLocaleID == '.') {
        UBool done = 0;
        do {
            char c = *tmpLocaleID;
            switch (c) {
            case 0:
            case '@':
                done = 1;
                break;
            default:
                if (len<nameCapacity) {
                    name[len] = c;
                }
                ++len;
                ++tmpLocaleID;
                break;
            }
        } while (!done);
    }

    if ((tmpLocaleID=locale_getKeywordsStart_58(tmpLocaleID))!=0) {
        keywordAssign = :: strchr(tmpLocaleID, '=');
        separatorIndicator = :: strchr(tmpLocaleID, ';');
    }

    if (!((options & 0x1) != 0) &&
        tmpLocaleID != 0 && keywordAssign == 0) {
        for (;;) {
            char c = *tmpLocaleID;
            if (c == 0) {
                break;
            }
            if (len<nameCapacity) {
                name[len] = c;
            }
            ++len;
            ++tmpLocaleID;
        }
    }

    if (((options & 0x1) != 0)) {

        if (tmpLocaleID!=0 && keywordAssign==0) {
            int32_t posixVariantSize;

            if (fieldCount < 2 || (fieldCount < 3 && scriptSize > 0)) {
                do {
                    if(len<nameCapacity) {
                        name[len]='_';
                    }
                    ++len;
                    ++fieldCount;
                } while(fieldCount<2);
            }
            posixVariantSize = _getVariantEx(tmpLocaleID+1, '@', name+len, nameCapacity-len,
                                             (UBool)(variantSize > 0));
            if (posixVariantSize > 0) {
                if (variant == 0) {
                    variant = name+len;
                }
                len += posixVariantSize;
                variantSize += posixVariantSize;
            }
        }

        if (variant) {
            for (j=0; j<(int32_t)(sizeof(VARIANT_MAP)/sizeof((VARIANT_MAP)[0])); j++) {
                const char* variantToCompare = VARIANT_MAP[j].variant;
                int32_t n = (int32_t):: strlen(variantToCompare);
                int32_t variantLen = _deleteVariant(variant, uprv_min_58(variantSize, (nameCapacity-len)), variantToCompare, n);
                len -= variantLen;
                if (variantLen > 0) {
                    if (len > 0 && name[len-1] == '_') {
                        --len;
                    }
                    addKeyword = VARIANT_MAP[j].keyword;
                    addValue = VARIANT_MAP[j].value;
                    break;
                }
            }
            if (len > 0 && len <= nameCapacity && name[len-1] == '_') {
                --len;
            }
        }

        for (j=0; j<(int32_t)(sizeof(CANONICALIZE_MAP)/sizeof((CANONICALIZE_MAP)[0])); j++) {
            const char* id = CANONICALIZE_MAP[j].id;
            int32_t n = (int32_t):: strlen(id);
            if (len == n && ( uprv_checkValidMemory(name, 1), uprv_checkValidMemory(id, 1), :: strncmp(name, id, n)) == 0) {
                if (n == 0 && tmpLocaleID != 0) {
                    break;
                }
                len = _copyCount(name, nameCapacity, CANONICALIZE_MAP[j].canonicalID);
                if (CANONICALIZE_MAP[j].keyword) {
                    addKeyword = CANONICALIZE_MAP[j].keyword;
                    addValue = CANONICALIZE_MAP[j].value;
                }
                break;
            }
        }
    }

    if (!((options & 0x2) != 0)) {
        if (tmpLocaleID!=0 && keywordAssign!=0 &&
            (!separatorIndicator || separatorIndicator > keywordAssign)) {
            if(len<nameCapacity) {
                name[len]='@';
            }
            ++len;
            ++fieldCount;
            len += _getKeywords(tmpLocaleID+1, '@', (len<nameCapacity ? name+len : 0), nameCapacity-len,
                                0, 0, 0, 1, addKeyword, addValue, err);
        } else if (addKeyword != 0) {
#line 1864
            assert(addValue != 0 && len < nameCapacity);

            len += _copyCount(name+len, nameCapacity-len, "@");
            len += _copyCount(name+len, nameCapacity-len, addKeyword);
            len += _copyCount(name+len, nameCapacity-len, "=");
            len += _copyCount(name+len, nameCapacity-len, addValue);
        }
    }

    if (U_SUCCESS(*err) && result != 0 && name == localeBuffer) {
        ( uprv_checkValidMemory(localeBuffer, 1), :: strncpy(result, localeBuffer, (len > resultCapacity) ? resultCapacity : len));
    }

    return u_terminateChars_58(result, resultCapacity, len, err);
}

extern "C" const char* __cdecl
uloc_getDefault_58();

