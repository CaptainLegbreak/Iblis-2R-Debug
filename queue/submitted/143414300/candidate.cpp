// iblis: std:c++17
// common/ustrcase.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <stdarg.h>
#include <assert.h>

namespace icu_58
{
}
namespace icu = icu_58;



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

UBool U_FAILURE(UErrorCode code);   // 0x0000000143415940
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" UChar* __cdecl
u_memcpy_58(UChar *dest, const UChar *src, int32_t count);   // 0x0000000143405110
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

typedef void (UVoidFunction)(void);

extern "C" {
struct UCaseProps;

typedef struct UCaseProps UCaseProps;

}

extern "C" const UCaseProps * __cdecl
ucase_getSingleton_58(void);   // 0x000000014340D610
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

enum {
    UCASE_MAX_STRING_LENGTH=0x1f
};

extern "C" int32_t __cdecl
ucase_toFullFolding_58(const UCaseProps *csp, UChar32 c,
                    const UChar **pString,
                    uint32_t options);   // 0x000000014340FF30

struct CmpEquivLevel {
    const UChar *start, *s, *limit;
};

typedef struct CmpEquivLevel CmpEquivLevel;

#line 1130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ustrcase.cpp"
// 0x0000000143414300
int32_t _cmpFold( const UChar *s1, int32_t length1, const UChar *s2, int32_t length2, uint32_t options, int32_t *matchLen1, int32_t *matchLen2, UErrorCode *pErrorCode) {
    int32_t cmpRes = 0;

    const UCaseProps *csp;

    const UChar *start1, *start2, *limit1, *limit2;

    const UChar *org1, *org2;

    const UChar *m1, *m2;

    const UChar *p;
    int32_t length;

    CmpEquivLevel stack1[2], stack2[2];

    UChar fold1[UCASE_MAX_STRING_LENGTH+1], fold2[UCASE_MAX_STRING_LENGTH+1];

    int32_t level1, level2;

    UChar32 c1, c2, cp1, cp2;

    csp=ucase_getSingleton_58();
    if(U_FAILURE(*pErrorCode)) {
        return 0;
    }

    if(matchLen1) {
#line 1174
        assert(matchLen2 !=0);
        *matchLen1=0;
        *matchLen2=0;
    }

    start1=m1=org1=s1;
    if(length1==-1) {
        limit1=0;
    } else {
        limit1=s1+length1;
    }

    start2=m2=org2=s2;
    if(length2==-1) {
        limit2=0;
    } else {
        limit2=s2+length2;
    }

    level1=level2=0;
    c1=c2=-1;

    for(;;) {

        if(c1<0) {

            for(;;) {
                if(s1==limit1 || ((c1=*s1)==0 && (limit1==0 || (options&0x1000)))) {
                    if(level1==0) {
                        c1=-1;
                        break;
                    }
                } else {
                    ++s1;
                    break;
                }

                do {
                    --level1;
                    start1=stack1[level1].start;
                } while(start1==0);
                s1=stack1[level1].s;
                limit1=stack1[level1].limit;
            }
        }

        if(c2<0) {

            for(;;) {
                if(s2==limit2 || ((c2=*s2)==0 && (limit2==0 || (options&0x1000)))) {
                    if(level2==0) {
                        c2=-1;
                        break;
                    }
                } else {
                    ++s2;
                    break;
                }

                do {
                    --level2;
                    start2=stack2[level2].start;
                } while(start2==0);
                s2=stack2[level2].s;
                limit2=stack2[level2].limit;
            }
        }

        if(c1==c2) {
            const UChar *next1, *next2;

            if(c1<0) {
                cmpRes=0;
                break;
            }
            next1=next2=0;
            if(level1==0) {
                next1=s1;
            } else if(s1==limit1) {

#line 1279
                assert(level1==1);

                next1=stack1[0].s;
            }

            if (next1!=0) {
                if(level2==0) {
                    next2=s2;
                } else if(s2==limit2) {
#line 1289
                    assert(level2==1);

                    next2=stack2[0].s;
                }
                if(next2!=0) {
                    m1=next1;
                    m2=next2;
                }
            }
            c1=c2=-1;
            continue;
        } else if(c1<0) {
            cmpRes=-1;
            break;
        } else if(c2<0) {
            cmpRes=1;
            break;
        }

        cp1=c1;
        if((((c1)&0xfffff800)==0xd800)) {
            UChar c;

            if((((c1)&0x400)==0)) {
                if(s1!=limit1 && (((c=*s1)&0xfffffc00)==0xdc00)) {

                    cp1=(((UChar32)(c1)<<10UL)+(UChar32)(c)-((0xd800<<10UL)+0xdc00-0x10000));
                }
            } else {
                if(start1<=(s1-2) && (((c=*(s1-2))&0xfffffc00)==0xd800)) {
                    cp1=(((UChar32)(c)<<10UL)+(UChar32)(c1)-((0xd800<<10UL)+0xdc00-0x10000));
                }
            }
        }

        cp2=c2;
        if((((c2)&0xfffff800)==0xd800)) {
            UChar c;

            if((((c2)&0x400)==0)) {
                if(s2!=limit2 && (((c=*s2)&0xfffffc00)==0xdc00)) {

                    cp2=(((UChar32)(c2)<<10UL)+(UChar32)(c)-((0xd800<<10UL)+0xdc00-0x10000));
                }
            } else {
                if(start2<=(s2-2) && (((c=*(s2-2))&0xfffffc00)==0xd800)) {
                    cp2=(((UChar32)(c)<<10UL)+(UChar32)(c2)-((0xd800<<10UL)+0xdc00-0x10000));
                }
            }
        }

        if( level1==0 &&
            (length=ucase_toFullFolding_58(csp, (UChar32)cp1, &p, options))>=0
        ) {

            if((((c1)&0xfffff800)==0xd800)) {
                if((((c1)&0x400)==0)) {

                    ++s1;
                } else {

                    --s2;
                    --m2;
                    c2=*(s2-1);
                }
            }

            stack1[0].start=start1;
            stack1[0].s=s1;
            stack1[0].limit=limit1;
            ++level1;

            if(length<=UCASE_MAX_STRING_LENGTH) {
                u_memcpy_58(fold1, p, length);
            } else {
                int32_t i=0;
                { if((uint32_t)(length)<=0xffff) { (fold1)[(i)++]=(uint16_t)(length); } else { (fold1)[(i)++]=(uint16_t)(((length)>>10)+0xd7c0); (fold1)[(i)++]=(uint16_t)(((length)&0x3ff)|0xdc00); } };
                length=i;
            }

            start1=s1=fold1;
            limit1=fold1+length;

            c1=-1;
            continue;
        }

        if( level2==0 &&
            (length=ucase_toFullFolding_58(csp, (UChar32)cp2, &p, options))>=0
        ) {

            if((((c2)&0xfffff800)==0xd800)) {
                if((((c2)&0x400)==0)) {

                    ++s2;
                } else {

                    --s1;
                    --m2;
                    c1=*(s1-1);
                }
            }

            stack2[0].start=start2;
            stack2[0].s=s2;
            stack2[0].limit=limit2;
            ++level2;

            if(length<=UCASE_MAX_STRING_LENGTH) {
                u_memcpy_58(fold2, p, length);
            } else {
                int32_t i=0;
                { if((uint32_t)(length)<=0xffff) { (fold2)[(i)++]=(uint16_t)(length); } else { (fold2)[(i)++]=(uint16_t)(((length)>>10)+0xd7c0); (fold2)[(i)++]=(uint16_t)(((length)&0x3ff)|0xdc00); } };
                length=i;
            }

            start2=s2=fold2;
            limit2=fold2+length;

            c2=-1;
            continue;
        }
        if(c1>=0xd800 && c2>=0xd800 && (options&0x8000)) {

            if(
                (c1<=0xdbff && s1!=limit1 && (((*s1)&0xfffffc00)==0xdc00)) ||
                ((((c1)&0xfffffc00)==0xdc00) && start1!=(s1-1) && (((*(s1-2))&0xfffffc00)==0xd800))
            ) {

            } else {

                c1-=0x2800;
            }

            if(
                (c2<=0xdbff && s2!=limit2 && (((*s2)&0xfffffc00)==0xdc00)) ||
                ((((c2)&0xfffffc00)==0xdc00) && start2!=(s2-1) && (((*(s2-2))&0xfffffc00)==0xd800))
            ) {

            } else {

                c2-=0x2800;
            }
        }

        cmpRes=c1-c2;
        break;
    }

    if(matchLen1) {
        *matchLen1=m1-org1;
        *matchLen2=m2-org2;
    }
    return cmpRes;
}

