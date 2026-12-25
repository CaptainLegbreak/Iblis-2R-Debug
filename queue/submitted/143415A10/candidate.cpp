// iblis: std:c++17
// common/uprops.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <string>
#include <windows.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int8_t UBool;

typedef int32_t UChar32;

extern "C" {
typedef enum UProperty {
    UCHAR_ALPHABETIC=0,
    UCHAR_BINARY_START=UCHAR_ALPHABETIC,
    UCHAR_ASCII_HEX_DIGIT=1,
    UCHAR_BIDI_CONTROL=2,
    UCHAR_BIDI_MIRRORED=3,
    UCHAR_DASH=4,
    UCHAR_DEFAULT_IGNORABLE_CODE_POINT=5,
    UCHAR_DEPRECATED=6,
    UCHAR_DIACRITIC=7,
    UCHAR_EXTENDER=8,
    UCHAR_FULL_COMPOSITION_EXCLUSION=9,
    UCHAR_GRAPHEME_BASE=10,
    UCHAR_GRAPHEME_EXTEND=11,
    UCHAR_GRAPHEME_LINK=12,
    UCHAR_HEX_DIGIT=13,
    UCHAR_HYPHEN=14,
    UCHAR_ID_CONTINUE=15,
    UCHAR_ID_START=16,
    UCHAR_IDEOGRAPHIC=17,
    UCHAR_IDS_BINARY_OPERATOR=18,
    UCHAR_IDS_TRINARY_OPERATOR=19,
    UCHAR_JOIN_CONTROL=20,
    UCHAR_LOGICAL_ORDER_EXCEPTION=21,
    UCHAR_LOWERCASE=22,
    UCHAR_MATH=23,
    UCHAR_NONCHARACTER_CODE_POINT=24,
    UCHAR_QUOTATION_MARK=25,
    UCHAR_RADICAL=26,
    UCHAR_SOFT_DOTTED=27,
    UCHAR_TERMINAL_PUNCTUATION=28,
    UCHAR_UNIFIED_IDEOGRAPH=29,
    UCHAR_UPPERCASE=30,
    UCHAR_WHITE_SPACE=31,
    UCHAR_XID_CONTINUE=32,
    UCHAR_XID_START=33,
   UCHAR_CASE_SENSITIVE=34,
    UCHAR_S_TERM=35,
    UCHAR_VARIATION_SELECTOR=36,
    UCHAR_NFD_INERT=37,
    UCHAR_NFKD_INERT=38,
    UCHAR_NFC_INERT=39,
    UCHAR_NFKC_INERT=40,
    UCHAR_SEGMENT_STARTER=41,
    UCHAR_PATTERN_SYNTAX=42,
    UCHAR_PATTERN_WHITE_SPACE=43,
    UCHAR_POSIX_ALNUM=44,
    UCHAR_POSIX_BLANK=45,
    UCHAR_POSIX_GRAPH=46,
    UCHAR_POSIX_PRINT=47,
    UCHAR_POSIX_XDIGIT=48,
    UCHAR_CASED=49,
    UCHAR_CASE_IGNORABLE=50,
    UCHAR_CHANGES_WHEN_LOWERCASED=51,
    UCHAR_CHANGES_WHEN_UPPERCASED=52,
    UCHAR_CHANGES_WHEN_TITLECASED=53,
    UCHAR_CHANGES_WHEN_CASEFOLDED=54,
    UCHAR_CHANGES_WHEN_CASEMAPPED=55,
    UCHAR_CHANGES_WHEN_NFKC_CASEFOLDED=56,
    UCHAR_EMOJI=57,
    UCHAR_EMOJI_PRESENTATION=58,
    UCHAR_EMOJI_MODIFIER=59,
    UCHAR_EMOJI_MODIFIER_BASE=60,
    UCHAR_BINARY_LIMIT=61,
    UCHAR_BIDI_CLASS=0x1000,
    UCHAR_INT_START=UCHAR_BIDI_CLASS,
    UCHAR_BLOCK=0x1001,
    UCHAR_CANONICAL_COMBINING_CLASS=0x1002,
    UCHAR_DECOMPOSITION_TYPE=0x1003,
    UCHAR_EAST_ASIAN_WIDTH=0x1004,
    UCHAR_GENERAL_CATEGORY=0x1005,
    UCHAR_JOINING_GROUP=0x1006,
    UCHAR_JOINING_TYPE=0x1007,
    UCHAR_LINE_BREAK=0x1008,
    UCHAR_NUMERIC_TYPE=0x1009,
    UCHAR_SCRIPT=0x100A,
    UCHAR_HANGUL_SYLLABLE_TYPE=0x100B,
    UCHAR_NFD_QUICK_CHECK=0x100C,
    UCHAR_NFKD_QUICK_CHECK=0x100D,
    UCHAR_NFC_QUICK_CHECK=0x100E,
    UCHAR_NFKC_QUICK_CHECK=0x100F,
    UCHAR_LEAD_CANONICAL_COMBINING_CLASS=0x1010,
    UCHAR_TRAIL_CANONICAL_COMBINING_CLASS=0x1011,
    UCHAR_GRAPHEME_CLUSTER_BREAK=0x1012,
    UCHAR_SENTENCE_BREAK=0x1013,
    UCHAR_WORD_BREAK=0x1014,
    UCHAR_BIDI_PAIRED_BRACKET_TYPE=0x1015,
    UCHAR_INT_LIMIT=0x1016,
    UCHAR_GENERAL_CATEGORY_MASK=0x2000,
    UCHAR_MASK_START=UCHAR_GENERAL_CATEGORY_MASK,
    UCHAR_MASK_LIMIT=0x2001,
    UCHAR_NUMERIC_VALUE=0x3000,
    UCHAR_DOUBLE_START=UCHAR_NUMERIC_VALUE,
    UCHAR_DOUBLE_LIMIT=0x3001,
    UCHAR_AGE=0x4000,
    UCHAR_STRING_START=UCHAR_AGE,
    UCHAR_BIDI_MIRRORING_GLYPH=0x4001,
    UCHAR_CASE_FOLDING=0x4002,
    UCHAR_ISO_COMMENT=0x4003,
    UCHAR_LOWERCASE_MAPPING=0x4004,
    UCHAR_NAME=0x4005,
    UCHAR_SIMPLE_CASE_FOLDING=0x4006,
    UCHAR_SIMPLE_LOWERCASE_MAPPING=0x4007,
    UCHAR_SIMPLE_TITLECASE_MAPPING=0x4008,
    UCHAR_SIMPLE_UPPERCASE_MAPPING=0x4009,
    UCHAR_TITLECASE_MAPPING=0x400A,
    UCHAR_UNICODE_1_NAME=0x400B,
    UCHAR_UPPERCASE_MAPPING=0x400C,
    UCHAR_BIDI_PAIRED_BRACKET=0x400D,
    UCHAR_STRING_LIMIT=0x400E,
    UCHAR_SCRIPT_EXTENSIONS=0x7000,
    UCHAR_OTHER_PROPERTY_START=UCHAR_SCRIPT_EXTENSIONS,
    UCHAR_OTHER_PROPERTY_LIMIT=0x7001,
    UCHAR_INVALID_CODE = -1
} UProperty;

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

typedef enum UNumericType {
    U_NT_NONE,
    U_NT_DECIMAL,
    U_NT_DIGIT,
    U_NT_NUMERIC,
    U_NT_COUNT
} UNumericType;

typedef enum UHangulSyllableType {
    U_HST_NOT_APPLICABLE,
    U_HST_LEADING_JAMO,
    U_HST_VOWEL_JAMO,
    U_HST_TRAILING_JAMO,
    U_HST_LV_SYLLABLE,
    U_HST_LVT_SYLLABLE,
    U_HST_COUNT
} UHangulSyllableType;

extern "C" int32_t __cdecl
u_getIntPropertyValue_58(UChar32 c, UProperty which);

extern "C" int8_t __cdecl
u_charType_58(UChar32 c);   // 0x0000000145340E10
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

}

typedef enum UNormalizationCheckResult {
  UNORM_NO,
  UNORM_YES,
  UNORM_MAYBE
} UNormalizationCheckResult;

enum {
    UPROPS_WHITE_SPACE,
    UPROPS_DASH,
    UPROPS_HYPHEN,
    UPROPS_QUOTATION_MARK,
    UPROPS_TERMINAL_PUNCTUATION,
    UPROPS_MATH,
    UPROPS_HEX_DIGIT,
    UPROPS_ASCII_HEX_DIGIT,
    UPROPS_ALPHABETIC,
    UPROPS_IDEOGRAPHIC,
    UPROPS_DIACRITIC,
    UPROPS_EXTENDER,
    UPROPS_NONCHARACTER_CODE_POINT,
    UPROPS_GRAPHEME_EXTEND,
    UPROPS_GRAPHEME_LINK,
    UPROPS_IDS_BINARY_OPERATOR,
    UPROPS_IDS_TRINARY_OPERATOR,
    UPROPS_RADICAL,
    UPROPS_UNIFIED_IDEOGRAPH,
    UPROPS_DEFAULT_IGNORABLE_CODE_POINT,
    UPROPS_DEPRECATED,
    UPROPS_LOGICAL_ORDER_EXCEPTION,
    UPROPS_XID_START,
    UPROPS_XID_CONTINUE,
    UPROPS_ID_START,
    UPROPS_ID_CONTINUE,
    UPROPS_GRAPHEME_BASE,
    UPROPS_S_TERM,
    UPROPS_VARIATION_SELECTOR,
    UPROPS_PATTERN_SYNTAX,
    UPROPS_PATTERN_WHITE_SPACE,
    UPROPS_RESERVED,
    UPROPS_BINARY_1_TOP
};

enum {
    UPROPS_2_EMOJI=28,
    UPROPS_2_EMOJI_PRESENTATION,
    UPROPS_2_EMOJI_MODIFIER,
    UPROPS_2_EMOJI_MODIFIER_BASE
};

enum UPropertySource {
    UPROPS_SRC_NONE,
    UPROPS_SRC_CHAR,
    UPROPS_SRC_PROPSVEC,
    UPROPS_SRC_NAMES,
    UPROPS_SRC_CASE,
    UPROPS_SRC_BIDI,
    UPROPS_SRC_CHAR_AND_PROPSVEC,
    UPROPS_SRC_CASE_AND_NORM,
    UPROPS_SRC_NFC,
    UPROPS_SRC_NFKC,
    UPROPS_SRC_NFKC_CF,
    UPROPS_SRC_NFC_CANON_ITER,
    UPROPS_SRC_COUNT
};

typedef enum UPropertySource UPropertySource;

struct BinaryProperty;

typedef UBool BinaryPropertyContains(const BinaryProperty &prop, UChar32 c, UProperty which);

struct BinaryProperty {
    int32_t column;
    uint32_t mask;
    BinaryPropertyContains *contains;
};

UBool defaultContains(const BinaryProperty &prop, UChar32 c, UProperty );   // 0x00000001434160A0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool caseBinaryPropertyContains(const BinaryProperty & , UChar32 c, UProperty which);   // 0x00000001434160F0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool isBidiControl(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416120
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool isMirrored(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416150

UBool isJoinControl(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416180

UBool hasFullCompositionExclusion(const BinaryProperty & , UChar32 c, UProperty );   // 0x00000001434161B0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool isNormInert(const BinaryProperty & , UChar32 c, UProperty which);   // 0x0000000143416230
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool changesWhenCasefolded(const BinaryProperty & , UChar32 c, UProperty );   // 0x00000001434162C0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool changesWhenNFKC_Casefolded(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416590
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool isCanonSegmentStarter(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416720
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool isPOSIX_alnum(const BinaryProperty & , UChar32 c, UProperty );   // 0x00000001434167A0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool isPOSIX_blank(const BinaryProperty & , UChar32 c, UProperty );   // 0x00000001434167D0

UBool isPOSIX_graph(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416800

UBool isPOSIX_print(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416830

UBool isPOSIX_xdigit(const BinaryProperty & , UChar32 c, UProperty );   // 0x0000000143416860

static const BinaryProperty binProps[UCHAR_BINARY_LIMIT]={
    { 1, ((uint32_t)1<<(UPROPS_ALPHABETIC)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_ASCII_HEX_DIGIT)), defaultContains },
    { UPROPS_SRC_BIDI, 0, isBidiControl },
    { UPROPS_SRC_BIDI, 0, isMirrored },
    { 1, ((uint32_t)1<<(UPROPS_DASH)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_DEFAULT_IGNORABLE_CODE_POINT)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_DEPRECATED)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_DIACRITIC)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_EXTENDER)), defaultContains },
    { UPROPS_SRC_NFC, 0, hasFullCompositionExclusion },
    { 1, ((uint32_t)1<<(UPROPS_GRAPHEME_BASE)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_GRAPHEME_EXTEND)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_GRAPHEME_LINK)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_HEX_DIGIT)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_HYPHEN)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_ID_CONTINUE)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_ID_START)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_IDEOGRAPHIC)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_IDS_BINARY_OPERATOR)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_IDS_TRINARY_OPERATOR)), defaultContains },
    { UPROPS_SRC_BIDI, 0, isJoinControl },
    { 1, ((uint32_t)1<<(UPROPS_LOGICAL_ORDER_EXCEPTION)), defaultContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { 1, ((uint32_t)1<<(UPROPS_MATH)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_NONCHARACTER_CODE_POINT)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_QUOTATION_MARK)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_RADICAL)), defaultContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { 1, ((uint32_t)1<<(UPROPS_TERMINAL_PUNCTUATION)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_UNIFIED_IDEOGRAPH)), defaultContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { 1, ((uint32_t)1<<(UPROPS_WHITE_SPACE)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_XID_CONTINUE)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_XID_START)), defaultContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { 1, ((uint32_t)1<<(UPROPS_S_TERM)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_VARIATION_SELECTOR)), defaultContains },
    { UPROPS_SRC_NFC, 0, isNormInert },
    { UPROPS_SRC_NFKC, 0, isNormInert },
    { UPROPS_SRC_NFC, 0, isNormInert },
    { UPROPS_SRC_NFKC, 0, isNormInert },
    { UPROPS_SRC_NFC_CANON_ITER, 0, isCanonSegmentStarter },
    { 1, ((uint32_t)1<<(UPROPS_PATTERN_SYNTAX)), defaultContains },
    { 1, ((uint32_t)1<<(UPROPS_PATTERN_WHITE_SPACE)), defaultContains },
    { UPROPS_SRC_CHAR_AND_PROPSVEC, 0, isPOSIX_alnum },
    { UPROPS_SRC_CHAR, 0, isPOSIX_blank },
    { UPROPS_SRC_CHAR, 0, isPOSIX_graph },
    { UPROPS_SRC_CHAR, 0, isPOSIX_print },
    { UPROPS_SRC_CHAR, 0, isPOSIX_xdigit },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { UPROPS_SRC_CASE_AND_NORM, 0, changesWhenCasefolded },
    { UPROPS_SRC_CASE, 0, caseBinaryPropertyContains },
    { UPROPS_SRC_NFKC_CF, 0, changesWhenNFKC_Casefolded },
    { 2, ((uint32_t)1<<(UPROPS_2_EMOJI)), defaultContains },
    { 2, ((uint32_t)1<<(UPROPS_2_EMOJI_PRESENTATION)), defaultContains },
    { 2, ((uint32_t)1<<(UPROPS_2_EMOJI_MODIFIER)), defaultContains },
    { 2, ((uint32_t)1<<(UPROPS_2_EMOJI_MODIFIER_BASE)), defaultContains },
};

struct IntProperty;

typedef int32_t IntPropertyGetValue(const IntProperty &prop, UChar32 c, UProperty which);

typedef int32_t IntPropertyGetMaxValue(const IntProperty &prop, UProperty which);

struct IntProperty {
    int32_t column;
    uint32_t mask;
    int32_t shift;
    IntPropertyGetValue *getValue;
    IntPropertyGetMaxValue *getMaxValue;
};

int32_t defaultGetValue(const IntProperty &prop, UChar32 c, UProperty );   // 0x0000000143416890
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t defaultGetMaxValue(const IntProperty &prop, UProperty );   // 0x00000001434168F0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getMaxValueFromShift(const IntProperty &prop, UProperty );   // 0x0000000143416940

int32_t getBiDiClass(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416960

int32_t getBiDiPairedBracketType(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416990

int32_t biDiGetMaxValue(const IntProperty & , UProperty which);   // 0x00000001434169C0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getCombiningClass(const IntProperty & , UChar32 c, UProperty );   // 0x00000001434169F0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getGeneralCategory(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416A20
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getJoiningGroup(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416A50

int32_t getJoiningType(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416A80

int32_t getNumericType(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416AB0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getScript(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416B30
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getHangulSyllableType(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416B70
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getNormQuickCheck(const IntProperty & , UChar32 c, UProperty which);   // 0x0000000143416BD0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getLeadCombiningClass(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416C10
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int32_t getTrailCombiningClass(const IntProperty & , UChar32 c, UProperty );   // 0x0000000143416C40
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

static const IntProperty intProps[UCHAR_INT_LIMIT-UCHAR_INT_START]={
    { UPROPS_SRC_BIDI, 0, 0, getBiDiClass, biDiGetMaxValue },
    { 0, 0x0001ff00, 8, defaultGetValue, defaultGetMaxValue },
    { UPROPS_SRC_NFC, 0, 0xff, getCombiningClass, getMaxValueFromShift },
    { 2, 0x0000001f, 0, defaultGetValue, defaultGetMaxValue },
    { 0, 0x000e0000, 17, defaultGetValue, defaultGetMaxValue },
    { UPROPS_SRC_CHAR, 0, (int32_t)U_CHAR_CATEGORY_COUNT-1,getGeneralCategory, getMaxValueFromShift },
    { UPROPS_SRC_BIDI, 0, 0, getJoiningGroup, biDiGetMaxValue },
    { UPROPS_SRC_BIDI, 0, 0, getJoiningType, biDiGetMaxValue },
    { 2, 0x03f00000, 20, defaultGetValue, defaultGetMaxValue },
    { UPROPS_SRC_CHAR, 0, (int32_t)U_NT_COUNT-1, getNumericType, getMaxValueFromShift },
    { 0, 0x000000ff, 0, getScript, defaultGetMaxValue },
    { UPROPS_SRC_PROPSVEC, 0, (int32_t)U_HST_COUNT-1, getHangulSyllableType, getMaxValueFromShift },
    { UPROPS_SRC_NFC, 0, (int32_t)UNORM_YES, getNormQuickCheck, getMaxValueFromShift },
    { UPROPS_SRC_NFKC, 0, (int32_t)UNORM_YES, getNormQuickCheck, getMaxValueFromShift },
    { UPROPS_SRC_NFC, 0, (int32_t)UNORM_MAYBE, getNormQuickCheck, getMaxValueFromShift },
    { UPROPS_SRC_NFKC, 0, (int32_t)UNORM_MAYBE, getNormQuickCheck, getMaxValueFromShift },
    { UPROPS_SRC_NFC, 0, 0xff, getLeadCombiningClass, getMaxValueFromShift },
    { UPROPS_SRC_NFC, 0, 0xff, getTrailCombiningClass, getMaxValueFromShift },
    { 2, 0x000003e0, 5, defaultGetValue, defaultGetMaxValue },
    { 2, 0x000f8000, 15, defaultGetValue, defaultGetMaxValue },
    { 2, 0x00007c00, 10, defaultGetValue, defaultGetMaxValue },
    { UPROPS_SRC_BIDI, 0, 0, getBiDiPairedBracketType, biDiGetMaxValue },
};

// 0x0000000143415A10
extern "C" int32_t __cdecl u_getIntPropertyValue_58(UChar32 c, UProperty which) {
    if(which<UCHAR_INT_START) {
        if(UCHAR_BINARY_START<=which && which<UCHAR_BINARY_LIMIT) {
            const BinaryProperty &prop=binProps[which];
            return prop.contains(prop, c, which);
        }
    } else if(which<UCHAR_INT_LIMIT) {
        const IntProperty &prop=intProps[which-UCHAR_INT_START];
        return prop.getValue(prop, c, which);
    } else if(which==UCHAR_GENERAL_CATEGORY_MASK) {
        return ((uint32_t)1<<(u_charType_58(c)));
    }
    return 0;
}

