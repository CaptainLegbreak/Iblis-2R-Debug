// iblis: std:c++17
// common/uresdata.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <string>
#include <assert.h>
#include <stdarg.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int8_t UBool;

typedef wchar_t UChar;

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

UBool U_FAILURE(UErrorCode code);   // 0x000000014349F110
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" void uprv_checkValidMemory(const void *p, size_t n);   // 0x000000014533D970
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef enum {
    URES_NONE=-1,
    URES_STRING=0,
    URES_BINARY=1,
    URES_TABLE=2,
    URES_ALIAS=3,
    URES_INT=7,
    URES_ARRAY=8,
    URES_INT_VECTOR = 14,
    RES_NONE=URES_NONE,
    RES_STRING=URES_STRING,
    RES_BINARY=URES_BINARY,
    RES_TABLE=URES_TABLE,
    RES_ALIAS=URES_ALIAS,
    RES_INT=URES_INT,
    RES_ARRAY=URES_ARRAY,
    RES_INT_VECTOR=URES_INT_VECTOR,
    RES_RESERVED=15,
    URES_LIMIT = 16
} UResType;

extern "C" {
typedef int32_t __cdecl
UComparator(const void *context, const void *left, const void *right);

}

extern "C" void __cdecl
uprv_sortArray_58(void *array, int32_t length, int32_t itemSize,
               UComparator *cmp, const void *context,
               UBool sortStable, UErrorCode *pErrorCode);   // 0x0000000145348AC0

extern "C" {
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

}

extern "C" int32_t __cdecl
udata_readInt32_58(const UDataSwapper *ds, int32_t x);   // 0x000000014534A080
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" void __cdecl
udata_printError_58(const UDataSwapper *ds,
                 const char *fmt,
                 ...);   // 0x000000014534A220

extern "C" UBool __cdecl
ucol_looksLikeCollationBinary_58(const UDataSwapper *ds,
                              const void *inData, int32_t length);   // 0x00000001434B2820

extern "C" int32_t __cdecl
ucol_swap_58(const UDataSwapper *ds,
          const void *inData, int32_t length, void *outData,
          UErrorCode *pErrorCode);   // 0x00000001434B2A40

typedef void (UVoidFunction)(void);

typedef enum {
    URES_INTERNAL_NONE=-1,
    URES_TABLE32=4,
    URES_TABLE16=5,
    URES_STRING_V2=6,
    URES_ARRAY16=9
} UResInternalType;

typedef uint32_t Resource;

typedef struct Row {
    int32_t keyIndex, sortIndex;
} Row;

int32_t __cdecl
ures_compareRows(const void *context, const void *left, const void *right);   // 0x00000001434A2420
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef struct TempTable {
    const char *keyChars;
    Row *rows;
    int32_t *resort;
    uint32_t *resFlags;
    int32_t localKeyLimit;
    uint8_t majorFormatVersion;
} TempTable;

static const char *const gUnknownKey="";

static const UChar gCollationBinKey[]={
    0x25, 0x25,
    0x43, 0x6f, 0x6c, 0x6c, 0x61, 0x74, 0x69, 0x6f, 0x6e,
    0x42, 0x69, 0x6e,
    0
};

// 0x00000001434A2480
void ures_swapResource(const UDataSwapper *ds,
                  const Resource *inBundle, Resource *outBundle,
                  Resource res,
                  const char *key,
                  TempTable *pTempTable,
                  UErrorCode *pErrorCode) {
    const Resource *p;
    Resource *q;
    int32_t offset, count;
    switch(((int32_t)((res)>>28UL))) {
    case URES_TABLE16:
    case URES_STRING_V2:
    case URES_INT:
    case URES_ARRAY16:
        return;
    default:
        break;
    }
    offset=(int32_t)((res)&0x0fffffff);
    if(offset==0) {
        return;
    }
    if(pTempTable->resFlags[offset>>5]&((uint32_t)1<<(offset&0x1f))) {
        return;
    } else {
        pTempTable->resFlags[offset>>5]|=((uint32_t)1<<(offset&0x1f));
    }
    p=inBundle+offset;
    q=outBundle+offset;
    switch(((int32_t)((res)>>28UL))) {
    case URES_ALIAS:
        [[clang::fallthrough]];
    case URES_STRING:
        count=udata_readInt32_58(ds, (int32_t)*p);
        ds->swapArray32(ds, p, 4, q, pErrorCode);
        ds->swapArray16(ds, p+1, 2*count, q+1, pErrorCode);
        break;
    case URES_BINARY:
        count=udata_readInt32_58(ds, (int32_t)*p);
        ds->swapArray32(ds, p, 4, q, pErrorCode);
        if( key!=0 &&
            (key!=gUnknownKey ?
                0==ds->compareInvChars(ds, key, -1,
                                       gCollationBinKey, (int32_t)(sizeof(gCollationBinKey)/sizeof((gCollationBinKey)[0]))-1) :
                ucol_looksLikeCollationBinary_58(ds, p+1, count))
        ) {
            ucol_swap_58(ds, p+1, count, q+1, pErrorCode);
        }
        break;
    case URES_TABLE:
    case URES_TABLE32:
        {
            const uint16_t *pKey16;
            uint16_t *qKey16;
            const int32_t *pKey32;
            int32_t *qKey32;
            Resource item;
            int32_t i, oldIndex;
            if(((int32_t)((res)>>28UL))==URES_TABLE) {
                pKey16=(const uint16_t *)p;
                qKey16=(uint16_t *)q;
                count=ds->readUInt16(*pKey16);
                pKey32=qKey32=0;
                ds->swapArray16(ds, pKey16++, 2, qKey16++, pErrorCode);
                offset+=((1+count)+1)/2;
            } else {
                pKey32=(const int32_t *)p;
                qKey32=(int32_t *)q;
                count=udata_readInt32_58(ds, *pKey32);
                pKey16=qKey16=0;
                ds->swapArray32(ds, pKey32++, 4, qKey32++, pErrorCode);
                offset+=1+count;
            }
            if(count==0) {
                break;
            }
            p=inBundle+offset;
            q=outBundle+offset;
            for(i=0; i<count; ++i) {
                const char *itemKey=gUnknownKey;
                if(pKey16!=0) {
                    int32_t keyOffset=ds->readUInt16(pKey16[i]);
                    if(keyOffset<pTempTable->localKeyLimit) {
                        itemKey=(const char *)outBundle+keyOffset;
                    }
                } else {
                    int32_t keyOffset=udata_readInt32_58(ds, pKey32[i]);
                    if(keyOffset>=0) {
                        itemKey=(const char *)outBundle+keyOffset;
                    }
                }
                item=ds->readUInt32(p[i]);
                ures_swapResource(ds, inBundle, outBundle, item, itemKey, pTempTable, pErrorCode);
                if(U_FAILURE(*pErrorCode)) {
                    udata_printError_58(ds, "ures_swapResource(table res=%08x)[%d].recurse(%08x) failed\n",
                                     res, i, item);
                    return;
                }
            }
            if(pTempTable->majorFormatVersion>1 || ds->inCharset==ds->outCharset) {
                if(pKey16!=0) {
                    ds->swapArray16(ds, pKey16, count*2, qKey16, pErrorCode);
                    ds->swapArray32(ds, p, count*4, q, pErrorCode);
                } else {
                    ds->swapArray32(ds, pKey32, count*2*4, qKey32, pErrorCode);
                }
                break;
            }
            if(pKey16!=0) {
                for(i=0; i<count; ++i) {
                    pTempTable->rows[i].keyIndex=ds->readUInt16(pKey16[i]);
                    pTempTable->rows[i].sortIndex=i;
                }
            } else {
                for(i=0; i<count; ++i) {
                    pTempTable->rows[i].keyIndex=udata_readInt32_58(ds, pKey32[i]);
                    pTempTable->rows[i].sortIndex=i;
                }
            }
            uprv_sortArray_58(pTempTable->rows, count, sizeof(Row),
                           ures_compareRows, pTempTable->keyChars,
                           0, pErrorCode);
            if(U_FAILURE(*pErrorCode)) {
                udata_printError_58(ds, "ures_swapResource(table res=%08x).uprv_sortArray(%d items) failed\n",
                                 res, count);
                return;
            }
            if(pKey16!=0) {
                uint16_t *rKey16;
                if(pKey16!=qKey16) {
                    rKey16=qKey16;
                } else {
                    rKey16=(uint16_t *)pTempTable->resort;
                }
                for(i=0; i<count; ++i) {
                    oldIndex=pTempTable->rows[i].sortIndex;
                    ds->swapArray16(ds, pKey16+oldIndex, 2, rKey16+i, pErrorCode);
                }
                if(qKey16!=rKey16) {
                    ( uprv_checkValidMemory(rKey16, 1), :: memcpy(qKey16, rKey16, 2*count));
                }
            } else {
                int32_t *rKey32;
                if(pKey32!=qKey32) {
                    rKey32=qKey32;
                } else {
                    rKey32=pTempTable->resort;
                }
                for(i=0; i<count; ++i) {
                    oldIndex=pTempTable->rows[i].sortIndex;
                    ds->swapArray32(ds, pKey32+oldIndex, 4, rKey32+i, pErrorCode);
                }
                if(qKey32!=rKey32) {
                    ( uprv_checkValidMemory(rKey32, 1), :: memcpy(qKey32, rKey32, 4*count));
                }
            }
            {
                Resource *r;
                if(p!=q) {
                    r=q;
                } else {
                    r=(Resource *)pTempTable->resort;
                }
                for(i=0; i<count; ++i) {
                    oldIndex=pTempTable->rows[i].sortIndex;
                    ds->swapArray32(ds, p+oldIndex, 4, r+i, pErrorCode);
                }
                if(q!=r) {
                    ( uprv_checkValidMemory(r, 1), :: memcpy(q, r, 4*count));
                }
            }
        }
        break;
    case URES_ARRAY:
        {
            Resource item;
            int32_t i;
            count=udata_readInt32_58(ds, (int32_t)*p);
            ds->swapArray32(ds, p++, 4, q++, pErrorCode);
            for(i=0; i<count; ++i) {
                item=ds->readUInt32(p[i]);
                ures_swapResource(ds, inBundle, outBundle, item, 0, pTempTable, pErrorCode);
                if(U_FAILURE(*pErrorCode)) {
                    udata_printError_58(ds, "ures_swapResource(array res=%08x)[%d].recurse(%08x) failed\n",
                                     res, i, item);
                    return;
                }
            }
            ds->swapArray32(ds, p, 4*count, q, pErrorCode);
        }
        break;
    case URES_INT_VECTOR:
        count=udata_readInt32_58(ds, (int32_t)*p);
        ds->swapArray32(ds, p, 4*(1+count), q, pErrorCode);
        break;
    default:
        *pErrorCode=U_UNSUPPORTED_ERROR;
        break;
    }
}

