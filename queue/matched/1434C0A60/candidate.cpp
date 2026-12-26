// ICU 58.1 (ICU licence): the library's own text.
// iblis: std:c++17
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <string.h>
#include <assert.h>
#include <stdarg.h>
namespace icu_58 { }
typedef int8_t UBool;
typedef wchar_t UChar;
typedef int32_t UChar32;
using namespace icu_58;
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

static inline UBool U_SUCCESS(UErrorCode code) { return (UBool)(code<=U_ZERO_ERROR); }
typedef void* UClassID;
extern "C++" {
namespace icu_58 {
class UMemory {
public:
    static void * __cdecl operator new(size_t size) throw();
    static void * __cdecl operator new[](size_t size) throw();
    static void __cdecl operator delete(void *p) throw();
    static void __cdecl operator delete[](void *p) throw();
    static inline void * __cdecl operator new(size_t, void *ptr) throw() { return ptr; }
    static inline void __cdecl operator delete(void *, void *) throw() {}
    static void * __cdecl operator new(size_t size, const char* file, int line) throw();
    static void __cdecl operator delete(void* p, const char* file, int line) throw();
};
class UObject : public UMemory {
public:
    virtual ~UObject();
    virtual UClassID getDynamicClassID() const;
protected:
};
}
}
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
}
extern "C++" {
namespace icu_58 {
class UnicodeString;
class Replaceable : public UObject {
public:
    virtual ~Replaceable();
    inline int32_t length() const;
    inline UChar charAt(int32_t offset) const;
    inline UChar32 char32At(int32_t offset) const;
    virtual void extractBetween(int32_t start,
                                int32_t limit,
                                UnicodeString& target) const = 0;
    virtual void handleReplaceBetween(int32_t start,
                                      int32_t limit,
                                      const UnicodeString& text) = 0;
    virtual void copy(int32_t start, int32_t limit, int32_t dest) = 0;
    virtual UBool hasMetaData() const;
    virtual Replaceable *clone() const;
protected:
    inline Replaceable();
    virtual int32_t getLength() const = 0;
    virtual UChar getCharAt(int32_t offset) const = 0;
    virtual UChar32 getChar32At(int32_t offset) const = 0;
};
class StringPiece : public UMemory {
 private:
  const char* ptr_;
  int32_t length_;
 public:
  StringPiece() : ptr_(0), length_(0) { }
  StringPiece(const char* str);
  StringPiece(const std::string& str)
    : ptr_(str.data()), length_(static_cast<int32_t>(str.size())) { }
  StringPiece(const char* offset, int32_t len) : ptr_(offset), length_(len) { }
  StringPiece(const StringPiece& x, int32_t pos);
  StringPiece(const StringPiece& x, int32_t pos, int32_t len);
  const char* data() const { return ptr_; }
  int32_t size() const { return length_; }
  int32_t length() const { return length_; }
  UBool empty() const { return length_ == 0; }
  void clear() { ptr_ = 0; length_ = 0; }
  void set(const char* xdata, int32_t len) { ptr_ = xdata; length_ = len; }
  void set(const char* str);
  void remove_prefix(int32_t n) {
    if (n >= 0) {
      if (n > length_) {
        n = length_;
      }
      ptr_ += n;
      length_ -= n;
    }
  }
  void remove_suffix(int32_t n) {
    if (n >= 0) {
      if (n <= length_) {
        length_ -= n;
      } else {
        length_ = 0;
      }
    }
  }
  static const int32_t npos;
  StringPiece substr(int32_t pos, int32_t len = npos) const {
    return StringPiece(*this, pos, len);
  }
};
UBool __cdecl
operator==(const StringPiece& x, const StringPiece& y);

inline UBool operator!=(const StringPiece& x, const StringPiece& y) {
  return !(x == y);
}
class ByteSink : public UMemory {
public:
  ByteSink() { }
  virtual ~ByteSink();
  virtual void Append(const char* bytes, int32_t n) = 0;
  virtual char* GetAppendBuffer(int32_t min_capacity,
                                int32_t desired_capacity_hint,
                                char* scratch, int32_t scratch_capacity,
                                int32_t* result_capacity);
  virtual void Flush();
private:
  ByteSink(const ByteSink &);
  ByteSink &operator=(const ByteSink &);
};
template<typename StringClass>
class StringByteSink : public ByteSink {
 public:
  StringByteSink(StringClass* dest) : dest_(dest) { }
  virtual void Append(const char* data, int32_t n) { dest_->append(data, n); }
 private:
  StringClass* dest_;
  StringByteSink();
  StringByteSink(const StringByteSink &);
  StringByteSink &operator=(const StringByteSink &);
};
class CharacterIterator;
class Replaceable;
}
}
extern "C" {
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
}
struct UCaseMap;
typedef struct UCaseMap UCaseMap;
struct UConverter;
typedef int32_t __cdecl
UStringCaseMapper(const UCaseMap *csm,
                  UChar *dest, int32_t destCapacity,
                  const UChar *src, int32_t srcLength,
                  UErrorCode *pErrorCode);
extern "C++" {
namespace icu_58 {
class BreakIterator;
class Locale;
class UnicodeStringAppendable;
class UnicodeString : public Replaceable
{
public:
  enum EInvariant {
    kInvariant
  };
  inline UBool operator== (const UnicodeString& text) const;
  inline UBool operator!= (const UnicodeString& text) const;
  inline UBool operator> (const UnicodeString& text) const;
  inline UBool operator< (const UnicodeString& text) const;
  inline UBool operator>= (const UnicodeString& text) const;
  inline UBool operator<= (const UnicodeString& text) const;
  inline int8_t compare(const UnicodeString& text) const;
  inline int8_t compare(int32_t start,
         int32_t length,
         const UnicodeString& text) const;
   inline int8_t compare(int32_t start,
         int32_t length,
         const UnicodeString& srcText,
         int32_t srcStart,
         int32_t srcLength) const;
  inline int8_t compare(const UChar *srcChars,
         int32_t srcLength) const;
  inline int8_t compare(int32_t start,
         int32_t length,
         const UChar *srcChars) const;
  inline int8_t compare(int32_t start,
         int32_t length,
         const UChar *srcChars,
         int32_t srcStart,
         int32_t srcLength) const;
  inline int8_t compareBetween(int32_t start,
            int32_t limit,
            const UnicodeString& srcText,
            int32_t srcStart,
            int32_t srcLimit) const;
  inline int8_t compareCodePointOrder(const UnicodeString& text) const;
  inline int8_t compareCodePointOrder(int32_t start,
                                      int32_t length,
                                      const UnicodeString& srcText) const;
   inline int8_t compareCodePointOrder(int32_t start,
                                       int32_t length,
                                       const UnicodeString& srcText,
                                       int32_t srcStart,
                                       int32_t srcLength) const;
  inline int8_t compareCodePointOrder(const UChar *srcChars,
                                      int32_t srcLength) const;
  inline int8_t compareCodePointOrder(int32_t start,
                                      int32_t length,
                                      const UChar *srcChars) const;
  inline int8_t compareCodePointOrder(int32_t start,
                                      int32_t length,
                                      const UChar *srcChars,
                                      int32_t srcStart,
                                      int32_t srcLength) const;
  inline int8_t compareCodePointOrderBetween(int32_t start,
                                             int32_t limit,
                                             const UnicodeString& srcText,
                                             int32_t srcStart,
                                             int32_t srcLimit) const;
  inline int8_t caseCompare(const UnicodeString& text, uint32_t options) const;
  inline int8_t caseCompare(int32_t start,
         int32_t length,
         const UnicodeString& srcText,
         uint32_t options) const;
  inline int8_t caseCompare(int32_t start,
         int32_t length,
         const UnicodeString& srcText,
         int32_t srcStart,
         int32_t srcLength,
         uint32_t options) const;
  inline int8_t caseCompare(const UChar *srcChars,
         int32_t srcLength,
         uint32_t options) const;
  inline int8_t caseCompare(int32_t start,
         int32_t length,
         const UChar *srcChars,
         uint32_t options) const;
  inline int8_t caseCompare(int32_t start,
         int32_t length,
         const UChar *srcChars,
         int32_t srcStart,
         int32_t srcLength,
         uint32_t options) const;
  inline int8_t caseCompareBetween(int32_t start,
            int32_t limit,
            const UnicodeString& srcText,
            int32_t srcStart,
            int32_t srcLimit,
            uint32_t options) const;
  inline UBool startsWith(const UnicodeString& text) const;
  inline UBool startsWith(const UnicodeString& srcText,
            int32_t srcStart,
            int32_t srcLength) const;
  inline UBool startsWith(const UChar *srcChars,
            int32_t srcLength) const;
  inline UBool startsWith(const UChar *srcChars,
            int32_t srcStart,
            int32_t srcLength) const;
  inline UBool endsWith(const UnicodeString& text) const;
  inline UBool endsWith(const UnicodeString& srcText,
          int32_t srcStart,
          int32_t srcLength) const;
  inline UBool endsWith(const UChar *srcChars,
          int32_t srcLength) const;
  inline UBool endsWith(const UChar *srcChars,
          int32_t srcStart,
          int32_t srcLength) const;
  inline int32_t indexOf(const UnicodeString& text) const;
  inline int32_t indexOf(const UnicodeString& text,
              int32_t start) const;
  inline int32_t indexOf(const UnicodeString& text,
              int32_t start,
              int32_t length) const;
  inline int32_t indexOf(const UnicodeString& srcText,
              int32_t srcStart,
              int32_t srcLength,
              int32_t start,
              int32_t length) const;
  inline int32_t indexOf(const UChar *srcChars,
              int32_t srcLength,
              int32_t start) const;
  inline int32_t indexOf(const UChar *srcChars,
              int32_t srcLength,
              int32_t start,
              int32_t length) const;
  int32_t indexOf(const UChar *srcChars,
              int32_t srcStart,
              int32_t srcLength,
              int32_t start,
              int32_t length) const;
  inline int32_t indexOf(UChar c) const;
  inline int32_t indexOf(UChar32 c) const;
  inline int32_t indexOf(UChar c,
              int32_t start) const;
  inline int32_t indexOf(UChar32 c,
              int32_t start) const;
  inline int32_t indexOf(UChar c,
              int32_t start,
              int32_t length) const;
  inline int32_t indexOf(UChar32 c,
              int32_t start,
              int32_t length) const;
  inline int32_t lastIndexOf(const UnicodeString& text) const;
  inline int32_t lastIndexOf(const UnicodeString& text,
              int32_t start) const;
  inline int32_t lastIndexOf(const UnicodeString& text,
              int32_t start,
              int32_t length) const;
  inline int32_t lastIndexOf(const UnicodeString& srcText,
              int32_t srcStart,
              int32_t srcLength,
              int32_t start,
              int32_t length) const;
  inline int32_t lastIndexOf(const UChar *srcChars,
              int32_t srcLength,
              int32_t start) const;
  inline int32_t lastIndexOf(const UChar *srcChars,
              int32_t srcLength,
              int32_t start,
              int32_t length) const;
  int32_t lastIndexOf(const UChar *srcChars,
              int32_t srcStart,
              int32_t srcLength,
              int32_t start,
              int32_t length) const;
  inline int32_t lastIndexOf(UChar c) const;
  inline int32_t lastIndexOf(UChar32 c) const;
  inline int32_t lastIndexOf(UChar c,
              int32_t start) const;
  inline int32_t lastIndexOf(UChar32 c,
              int32_t start) const;
  inline int32_t lastIndexOf(UChar c,
              int32_t start,
              int32_t length) const;
  inline int32_t lastIndexOf(UChar32 c,
              int32_t start,
              int32_t length) const;
  inline UChar charAt(int32_t offset) const;
  inline UChar operator[] (int32_t offset) const;
  UChar32 char32At(int32_t offset) const;
  int32_t getChar32Start(int32_t offset) const;
  int32_t getChar32Limit(int32_t offset) const;
  int32_t moveIndex32(int32_t index, int32_t delta) const;
  inline void extract(int32_t start,
           int32_t length,
           UChar *dst,
           int32_t dstStart = 0) const;
  int32_t
  extract(UChar *dest, int32_t destCapacity,
          UErrorCode &errorCode) const;
  inline void extract(int32_t start,
           int32_t length,
           UnicodeString& target) const;
  inline void extractBetween(int32_t start,
              int32_t limit,
              UChar *dst,
              int32_t dstStart = 0) const;
  virtual void extractBetween(int32_t start,
              int32_t limit,
              UnicodeString& target) const;
  int32_t extract(int32_t start,
           int32_t startLength,
           char *target,
           int32_t targetCapacity,
           enum EInvariant inv) const;
  int32_t extract(int32_t start,
           int32_t startLength,
           char *target,
           uint32_t targetLength) const;
  inline int32_t extract(int32_t start,
                 int32_t startLength,
                 char *target,
                 const char *codepage = 0) const;
  int32_t extract(int32_t start,
           int32_t startLength,
           char *target,
           uint32_t targetLength,
           const char *codepage) const;
  int32_t extract(char *dest, int32_t destCapacity,
                  UConverter *cnv,
                  UErrorCode &errorCode) const;
  UnicodeString tempSubString(int32_t start=0, int32_t length=((int32_t)(2147483647))) const;
  inline UnicodeString tempSubStringBetween(int32_t start, int32_t limit=((int32_t)(2147483647))) const;
  void toUTF8(ByteSink &sink) const;
  template<typename StringClass>
  StringClass &toUTF8String(StringClass &result) const {
    StringByteSink<StringClass> sbs(&result);
    toUTF8(sbs);
    return result;
  }
  int32_t toUTF32(UChar32 *utf32, int32_t capacity, UErrorCode &errorCode) const;
  inline int32_t length(void) const;
  int32_t
  countChar32(int32_t start=0, int32_t length=((int32_t)(2147483647))) const;
  UBool
  hasMoreChar32Than(int32_t start, int32_t length, int32_t number) const;
  inline UBool isEmpty(void) const;
  inline int32_t getCapacity(void) const;
  inline int32_t hashCode(void) const;
  inline UBool isBogus(void) const;
  UnicodeString &operator=(const UnicodeString &srcText);
  UnicodeString &fastCopyFrom(const UnicodeString &src);
  UnicodeString &operator=(UnicodeString &&src) noexcept {
    return moveFrom(src);
  }
  UnicodeString &moveFrom(UnicodeString &src) noexcept;
  void swap(UnicodeString &other) noexcept;
  friend inline void __cdecl
  swap(UnicodeString &s1, UnicodeString &s2) noexcept {
    s1.swap(s2);
  }
  inline UnicodeString& operator= (UChar ch);
  inline UnicodeString& operator= (UChar32 ch);
  inline UnicodeString& setTo(const UnicodeString& srcText,
               int32_t srcStart);
  inline UnicodeString& setTo(const UnicodeString& srcText,
               int32_t srcStart,
               int32_t srcLength);
  inline UnicodeString& setTo(const UnicodeString& srcText);
  inline UnicodeString& setTo(const UChar *srcChars,
               int32_t srcLength);
  UnicodeString& setTo(UChar srcChar);
  UnicodeString& setTo(UChar32 srcChar);
  UnicodeString &setTo(UBool isTerminated,
                       const UChar *text,
                       int32_t textLength);
  UnicodeString &setTo(UChar *buffer,
                       int32_t buffLength,
                       int32_t buffCapacity);
  void setToBogus();
  UnicodeString& setCharAt(int32_t offset,
               UChar ch);
 inline UnicodeString& operator+= (UChar ch);
 inline UnicodeString& operator+= (UChar32 ch);
  inline UnicodeString& operator+= (const UnicodeString& srcText);
  inline UnicodeString& append(const UnicodeString& srcText,
            int32_t srcStart,
            int32_t srcLength);
  inline UnicodeString& append(const UnicodeString& srcText);
  inline UnicodeString& append(const UChar *srcChars,
            int32_t srcStart,
            int32_t srcLength);
  inline UnicodeString& append(const UChar *srcChars,
            int32_t srcLength);
  inline UnicodeString& append(UChar srcChar);
  UnicodeString& append(UChar32 srcChar);
  inline UnicodeString& insert(int32_t start,
            const UnicodeString& srcText,
            int32_t srcStart,
            int32_t srcLength);
  inline UnicodeString& insert(int32_t start,
            const UnicodeString& srcText);
  inline UnicodeString& insert(int32_t start,
            const UChar *srcChars,
            int32_t srcStart,
            int32_t srcLength);
  inline UnicodeString& insert(int32_t start,
            const UChar *srcChars,
            int32_t srcLength);
  inline UnicodeString& insert(int32_t start,
            UChar srcChar);
  inline UnicodeString& insert(int32_t start,
            UChar32 srcChar);
  UnicodeString& replace(int32_t start,
             int32_t length,
             const UnicodeString& srcText,
             int32_t srcStart,
             int32_t srcLength);
  UnicodeString& replace(int32_t start,
             int32_t length,
             const UnicodeString& srcText);
  UnicodeString& replace(int32_t start,
             int32_t length,
             const UChar *srcChars,
             int32_t srcStart,
             int32_t srcLength);
  inline UnicodeString& replace(int32_t start,
             int32_t length,
             const UChar *srcChars,
             int32_t srcLength);
  inline UnicodeString& replace(int32_t start,
             int32_t length,
             UChar srcChar);
  UnicodeString& replace(int32_t start, int32_t length, UChar32 srcChar);
  inline UnicodeString& replaceBetween(int32_t start,
                int32_t limit,
                const UnicodeString& srcText);
  inline UnicodeString& replaceBetween(int32_t start,
                int32_t limit,
                const UnicodeString& srcText,
                int32_t srcStart,
                int32_t srcLimit);
  virtual void handleReplaceBetween(int32_t start,
                                    int32_t limit,
                                    const UnicodeString& text);
  virtual UBool hasMetaData() const;
  virtual void copy(int32_t start, int32_t limit, int32_t dest);
  inline UnicodeString& findAndReplace(const UnicodeString& oldText,
                const UnicodeString& newText);
  inline UnicodeString& findAndReplace(int32_t start,
                int32_t length,
                const UnicodeString& oldText,
                const UnicodeString& newText);
  UnicodeString& findAndReplace(int32_t start,
                int32_t length,
                const UnicodeString& oldText,
                int32_t oldStart,
                int32_t oldLength,
                const UnicodeString& newText,
                int32_t newStart,
                int32_t newLength);
  inline UnicodeString& remove(void);
  inline UnicodeString& remove(int32_t start,
                               int32_t length = (int32_t)((int32_t)(2147483647)));
  inline UnicodeString& removeBetween(int32_t start,
                                      int32_t limit = (int32_t)((int32_t)(2147483647)));
  inline UnicodeString &retainBetween(int32_t start, int32_t limit = ((int32_t)(2147483647)));
  UBool padLeading(int32_t targetLength,
                    UChar padChar = 0x0020);
  UBool padTrailing(int32_t targetLength,
                     UChar padChar = 0x0020);
  inline UBool truncate(int32_t targetLength);
  UnicodeString& trim(void);
  inline UnicodeString& reverse(void);
  inline UnicodeString& reverse(int32_t start,
             int32_t length);
  UnicodeString& toUpper(void);
  UnicodeString& toUpper(const Locale& locale);
  UnicodeString& toLower(void);
  UnicodeString& toLower(const Locale& locale);
  UnicodeString &toTitle(BreakIterator *titleIter);
  UnicodeString &toTitle(BreakIterator *titleIter, const Locale &locale);
  UnicodeString &toTitle(BreakIterator *titleIter, const Locale &locale, uint32_t options);
  UnicodeString &foldCase(uint32_t options=0 );
  UChar *getBuffer(int32_t minCapacity);
  void releaseBuffer(int32_t newLength=-1);
  inline const UChar *getBuffer() const;
  const UChar *getTerminatedBuffer();
  inline UnicodeString();
  UnicodeString(int32_t capacity, UChar32 c, int32_t count);
  explicit UnicodeString(UChar ch);
  explicit UnicodeString(UChar32 ch);
  explicit UnicodeString(const UChar *text);
  UnicodeString(const UChar *text,
        int32_t textLength);
  UnicodeString(UBool isTerminated,
                const UChar *text,
                int32_t textLength);
  UnicodeString(UChar *buffer, int32_t buffLength, int32_t buffCapacity);
  explicit UnicodeString(const char *codepageData);
  UnicodeString(const char *codepageData, int32_t dataLength);
  UnicodeString(const char *codepageData, const char *codepage);
  UnicodeString(const char *codepageData, int32_t dataLength, const char *codepage);
  UnicodeString(
        const char *src, int32_t srcLength,
        UConverter *cnv,
        UErrorCode &errorCode);
  UnicodeString(const char *src, int32_t length, enum EInvariant inv);
  UnicodeString(const UnicodeString& that);
  UnicodeString(UnicodeString &&src) noexcept;
  UnicodeString(const UnicodeString& src, int32_t srcStart);
  UnicodeString(const UnicodeString& src, int32_t srcStart, int32_t srcLength);
  virtual Replaceable *clone() const;
  virtual ~UnicodeString();
  static UnicodeString fromUTF8(StringPiece utf8);
  static UnicodeString fromUTF32(const UChar32 *utf32, int32_t length);
  UnicodeString unescape() const;
  UChar32 unescapeAt(int32_t &offset) const;
  static UClassID __cdecl getStaticClassID();
  virtual UClassID getDynamicClassID() const;
protected:
  virtual int32_t getLength() const;
  virtual UChar getCharAt(int32_t offset) const;
  virtual UChar32 getChar32At(int32_t offset) const;
private:
  UnicodeString &setToUTF8(StringPiece utf8);
  int32_t
  toUTF8(int32_t start, int32_t len,
         char *target, int32_t capacity) const;
  UBool doEquals(const UnicodeString &text, int32_t len) const;
  inline int8_t
  doCompare(int32_t start,
           int32_t length,
           const UnicodeString& srcText,
           int32_t srcStart,
           int32_t srcLength) const;
  int8_t doCompare(int32_t start,
           int32_t length,
           const UChar *srcChars,
           int32_t srcStart,
           int32_t srcLength) const;
  inline int8_t
  doCompareCodePointOrder(int32_t start,
                          int32_t length,
                          const UnicodeString& srcText,
                          int32_t srcStart,
                          int32_t srcLength) const;
  int8_t doCompareCodePointOrder(int32_t start,
                                 int32_t length,
                                 const UChar *srcChars,
                                 int32_t srcStart,
                                 int32_t srcLength) const;
  inline int8_t
  doCaseCompare(int32_t start,
                int32_t length,
                const UnicodeString &srcText,
                int32_t srcStart,
                int32_t srcLength,
                uint32_t options) const;
  int8_t
  doCaseCompare(int32_t start,
                int32_t length,
                const UChar *srcChars,
                int32_t srcStart,
                int32_t srcLength,
                uint32_t options) const;
  int32_t doIndexOf(UChar c,
            int32_t start,
            int32_t length) const;
  int32_t doIndexOf(UChar32 c,
                        int32_t start,
                        int32_t length) const;
  int32_t doLastIndexOf(UChar c,
                int32_t start,
                int32_t length) const;
  int32_t doLastIndexOf(UChar32 c,
                            int32_t start,
                            int32_t length) const;
  void doExtract(int32_t start,
         int32_t length,
         UChar *dst,
         int32_t dstStart) const;
  inline void doExtract(int32_t start,
         int32_t length,
         UnicodeString& target) const;
  inline UChar doCharAt(int32_t offset) const;
  UnicodeString& doReplace(int32_t start,
               int32_t length,
               const UnicodeString& srcText,
               int32_t srcStart,
               int32_t srcLength);
  UnicodeString& doReplace(int32_t start,
               int32_t length,
               const UChar *srcChars,
               int32_t srcStart,
               int32_t srcLength);
  UnicodeString& doAppend(const UnicodeString& src, int32_t srcStart, int32_t srcLength);
  UnicodeString& doAppend(const UChar *srcChars, int32_t srcStart, int32_t srcLength);
  UnicodeString& doReverse(int32_t start,
               int32_t length);
  int32_t doHashCode(void) const;
  inline UChar* getArrayStart(void);
  inline const UChar* getArrayStart(void) const;
  inline UBool hasShortLength() const;
  inline int32_t getShortLength() const;
  inline UBool isWritable() const;
  inline UBool isBufferWritable() const;
  inline void setZeroLength();
  inline void setShortLength(int32_t len);
  inline void setLength(int32_t len);
  inline void setToEmpty();
  inline void setArray(UChar *array, int32_t len, int32_t capacity);
  UBool allocate(int32_t capacity);
  void releaseArray(void);
  void unBogus();
  UnicodeString &copyFrom(const UnicodeString &src, UBool fastCopy=0);
  void copyFieldsFrom(UnicodeString &src, UBool setSrcToBogus) noexcept;
  inline void pinIndex(int32_t& start) const;
  inline void pinIndices(int32_t& start,
                         int32_t& length) const;
  int32_t doExtract(int32_t start, int32_t length,
                    char *dest, int32_t destCapacity,
                    UConverter *cnv,
                    UErrorCode &errorCode) const;
  void doCodepageCreate(const char *codepageData,
                        int32_t dataLength,
                        const char *codepage);
  void
  doCodepageCreate(const char *codepageData,
                   int32_t dataLength,
                   UConverter *converter,
                   UErrorCode &status);
  UBool cloneArrayIfNeeded(int32_t newCapacity = -1,
                            int32_t growCapacity = -1,
                            UBool doCopyArray = 1,
                            int32_t **pBufferToDelete = 0,
                            UBool forceClone = 0);
  UnicodeString &
  caseMap(const UCaseMap *csm, UStringCaseMapper *stringCaseMapper);
  void addRef(void);
  int32_t removeRef(void);
  int32_t refCount(void) const;
  enum {
    US_STACKBUF_SIZE=(int32_t)(64 -sizeof(void *)-2)/2,
    kInvalidUChar=0xffff,
    kInvalidHashCode=0,
    kEmptyHashCode=1,
    kIsBogus=1,
    kUsingStackBuffer=2,
    kRefCounted=4,
    kBufferIsReadonly=8,
    kOpenGetBuffer=16,
    kAllStorageFlags=0x1f,
    kLengthShift=5,
    kLength1=1<<kLengthShift,
    kMaxShortLength=0x3ff,
    kLengthIsLarge=0xffe0,
    kShortString=kUsingStackBuffer,
    kLongString=kRefCounted,
    kReadonlyAlias=kBufferIsReadonly,
    kWritableAlias=0
  };
  friend class UnicodeStringAppendable;
  union StackBufferOrFields;
  friend union StackBufferOrFields;
  union StackBufferOrFields {
    struct {
      int16_t fLengthAndFlags;
      UChar fBuffer[US_STACKBUF_SIZE];
    } fStackFields;
    struct {
      int16_t fLengthAndFlags;
      int32_t fLength;
      int32_t fCapacity;
      UChar *fArray;
    } fFields;
  } fUnion;
};
UnicodeString __cdecl
operator+ (const UnicodeString &s1, const UnicodeString &s2);

inline UBool UnicodeString::operator== (const UnicodeString& text) const { if(isBogus()) {
    return text.isBogus();
  } else {
    int32_t len = length(), textLength = text.length();
    return !text.isBogus() && len == textLength && doEquals(text, len);
  }
}

inline UBool UnicodeString::operator!= (const UnicodeString& text) const { return (! operator==(text)); }

inline UBool UnicodeString::operator> (const UnicodeString& text) const { return doCompare(0, length(), text, 0, text.length()) == 1; }

inline UBool UnicodeString::operator< (const UnicodeString& text) const { return doCompare(0, length(), text, 0, text.length()) == -1; }

inline UBool UnicodeString::operator>= (const UnicodeString& text) const { return doCompare(0, length(), text, 0, text.length()) != -1; }

inline UBool UnicodeString::operator<= (const UnicodeString& text) const { return doCompare(0, length(), text, 0, text.length()) != 1; }

inline UChar UnicodeString::operator[] (int32_t offset) const { return doCharAt(offset); }

inline UnicodeString& UnicodeString::operator= (UChar ch) { return doReplace(0, length(), &ch, 0, 1); }

inline UnicodeString& UnicodeString::operator= (UChar32 ch) { return replace(0, length(), ch); }

inline UnicodeString& UnicodeString::operator+= (UChar ch) { return doAppend(&ch, 0, 1); }

inline UnicodeString& UnicodeString::operator+= (UChar32 ch) { return append(ch);
}

inline UnicodeString& UnicodeString::operator+= (const UnicodeString& srcText) { return doAppend(srcText, 0, srcText.length()); }
class ForwardCharacterIterator : public UObject {
public:
    enum { DONE = 0xffff };
    virtual ~ForwardCharacterIterator();
    virtual UBool operator==(const ForwardCharacterIterator& that) const = 0;
    inline UBool operator!=(const ForwardCharacterIterator& that) const;
    virtual int32_t hashCode(void) const = 0;
    virtual UClassID getDynamicClassID(void) const = 0;
    virtual UChar nextPostInc(void) = 0;
    virtual UChar32 next32PostInc(void) = 0;
    virtual UBool hasNext() = 0;
protected:
    ForwardCharacterIterator();
    ForwardCharacterIterator(const ForwardCharacterIterator &other);
    ForwardCharacterIterator &operator=(const ForwardCharacterIterator&) { return *this; }
};
class CharacterIterator : public ForwardCharacterIterator {
public:
    enum EOrigin { kStart, kCurrent, kEnd };
    virtual ~CharacterIterator();
    virtual CharacterIterator* clone(void) const = 0;
    virtual UChar first(void) = 0;
    virtual UChar firstPostInc(void);
    virtual UChar32 first32(void) = 0;
    virtual UChar32 first32PostInc(void);
    inline int32_t setToStart();
    virtual UChar last(void) = 0;
    virtual UChar32 last32(void) = 0;
    inline int32_t setToEnd();
    virtual UChar setIndex(int32_t position) = 0;
    virtual UChar32 setIndex32(int32_t position) = 0;
    virtual UChar current(void) const = 0;
    virtual UChar32 current32(void) const = 0;
    virtual UChar next(void) = 0;
    virtual UChar32 next32(void) = 0;
    virtual UChar previous(void) = 0;
    virtual UChar32 previous32(void) = 0;
    virtual UBool hasPrevious() = 0;
    inline int32_t startIndex(void) const;
    inline int32_t endIndex(void) const;
    inline int32_t getIndex(void) const;
    inline int32_t getLength() const;
    virtual int32_t move(int32_t delta, EOrigin origin) = 0;
    virtual int32_t move32(int32_t delta, EOrigin origin) = 0;
    virtual void getText(UnicodeString& result) = 0;
protected:
    CharacterIterator();
    CharacterIterator(int32_t length);
    CharacterIterator(int32_t length, int32_t position);
    CharacterIterator(int32_t length, int32_t textBegin, int32_t textEnd, int32_t position);
    CharacterIterator(const CharacterIterator &that);
    CharacterIterator &operator=(const CharacterIterator &that);
    int32_t textLength;
    int32_t pos;
    int32_t begin;
    int32_t end;
};

inline UBool
ForwardCharacterIterator::operator!=(const ForwardCharacterIterator& that) const {
    return !operator==(that);
}
}
}
extern "C" {
struct UText;
typedef struct UText UText;
extern "C" UChar32 __cdecl utext_current32_58(UText *ut);   // 0x0000000143417D70
// iblis: differs the library's own declaration
extern "C" UChar32 __cdecl utext_next32_58(UText *ut);   // 0x0000000143417F50
// iblis: differs the library's own declaration
extern "C" UChar32 __cdecl utext_previous32_58(UText *ut);   // 0x00000001434180D0
// iblis: differs the library's own declaration
extern "C" int64_t __cdecl utext_getNativeIndex_58(const UText *ut);   // 0x0000000143418510
// iblis: differs the library's own declaration
extern "C" void __cdecl utext_setNativeIndex_58(UText *ut, int64_t nativeIndex);   // 0x0000000143418570
// iblis: differs the library's own declaration
extern "C" UBool __cdecl utext_moveIndex32_58(UText *ut, int32_t delta);   // 0x0000000143418700
// iblis: differs the library's own declaration
typedef UText * __cdecl
UTextClone(UText *dest, const UText *src, UBool deep, UErrorCode *status);
typedef int64_t __cdecl
UTextNativeLength(UText *ut);
typedef UBool __cdecl
UTextAccess(UText *ut, int64_t nativeIndex, UBool forward);
typedef int32_t __cdecl
UTextExtract(UText *ut,
             int64_t nativeStart, int64_t nativeLimit,
             UChar *dest, int32_t destCapacity,
             UErrorCode *status);
typedef int32_t __cdecl
UTextReplace(UText *ut,
             int64_t nativeStart, int64_t nativeLimit,
             const UChar *replacementText, int32_t replacmentLength,
             UErrorCode *status);
typedef void __cdecl
UTextCopy(UText *ut,
          int64_t nativeStart, int64_t nativeLimit,
          int64_t nativeDest,
          UBool move,
          UErrorCode *status);
typedef int64_t __cdecl
UTextMapOffsetToNative(const UText *ut);
typedef int32_t __cdecl
UTextMapNativeIndexToUTF16(const UText *ut, int64_t nativeIndex);
typedef void __cdecl
UTextClose(UText *ut);
struct UTextFuncs {
    int32_t tableSize;
    int32_t reserved1, reserved2, reserved3;
    UTextClone *clone;
    UTextNativeLength *nativeLength;
    UTextAccess *access;
    UTextExtract *extract;
    UTextReplace *replace;
    UTextCopy *copy;
    UTextMapOffsetToNative *mapOffsetToNative;
    UTextMapNativeIndexToUTF16 *mapNativeIndexToUTF16;
    UTextClose *close;
    UTextClose *spare1;
    UTextClose *spare2;
    UTextClose *spare3;
};
typedef struct UTextFuncs UTextFuncs;
struct UText {
    uint32_t magic;
    int32_t flags;
    int32_t providerProperties;
    int32_t sizeOfStruct;
    int64_t chunkNativeLimit;
    int32_t extraSize;
    int32_t nativeIndexingLimit;
    int64_t chunkNativeStart;
    int32_t chunkOffset;
    int32_t chunkLength;
    const UChar *chunkContents;
    const UTextFuncs *pFuncs;
    void *pExtra;
    const void *context;
    const void *p;
    const void *q;
    const void *r;
    void *privP;
    int64_t a;
    int32_t b;
    int32_t c;
    int64_t privA;
    int32_t privB;
    int32_t privC;
};
}
extern "C++" {
namespace icu_58 {
class UnicodeString;
class UnicodeSet;
class UStack;
class DictionaryMatcher;
class LanguageBreakEngine : public UMemory {
 public:
  LanguageBreakEngine();
  virtual ~LanguageBreakEngine();
  virtual UBool handles(UChar32 c, int32_t breakType) const = 0;
  virtual int32_t findBreaks( UText *text,
                              int32_t startPos,
                              int32_t endPos,
                              UBool reverse,
                              int32_t breakType,
                              UStack &foundBreaks ) const = 0;
};
class UnicodeMatcher;
class UnicodeReplacer;
class TransliterationRuleData;
class UnicodeFunctor : public UObject {
public:
    virtual ~UnicodeFunctor();
    virtual UnicodeFunctor* clone() const = 0;
    virtual UnicodeMatcher* toMatcher() const;
    virtual UnicodeReplacer* toReplacer() const;
    static UClassID __cdecl getStaticClassID(void);
    virtual UClassID getDynamicClassID(void) const = 0;
    virtual void setData(const TransliterationRuleData*) = 0;
protected:
};
class Replaceable;
class UnicodeString;
class UnicodeSet;
enum UMatchDegree {
    U_MISMATCH,
    U_PARTIAL_MATCH,
    U_MATCH
};
class UnicodeMatcher {
public:
    virtual ~UnicodeMatcher();
    virtual UMatchDegree matches(const Replaceable& text,
                                 int32_t& offset,
                                 int32_t limit,
                                 UBool incremental) = 0;
    virtual UnicodeString& toPattern(UnicodeString& result,
                                     UBool escapeUnprintable = 0) const = 0;
    virtual UBool matchesIndexValue(uint8_t v) const = 0;
    virtual void addMatchSetTo(UnicodeSet& toUnionTo) const = 0;
};
class UnicodeFilter : public UnicodeFunctor, public UnicodeMatcher {
public:
    virtual ~UnicodeFilter();
    virtual UBool contains(UChar32 c) const = 0;
    virtual UnicodeMatcher* toMatcher() const;
    virtual UMatchDegree matches(const Replaceable& text,
                                 int32_t& offset,
                                 int32_t limit,
                                 UBool incremental);
    virtual void setData(const TransliterationRuleData*);
    static UClassID __cdecl getStaticClassID();
protected:
};
}
}
struct USet;
typedef struct USet USet;
typedef enum USetSpanCondition {
    USET_SPAN_NOT_CONTAINED = 0,
    USET_SPAN_CONTAINED = 1,
    USET_SPAN_SIMPLE = 2,
    USET_SPAN_CONDITION_COUNT
} USetSpanCondition;
extern "C++" {
namespace icu_58 {
void __cdecl UnicodeSet_initInclusion(int32_t src, UErrorCode &status);
class BMPSet;
class ParsePosition;
class RBBIRuleScanner;
class SymbolTable;
class UnicodeSetStringSpan;
class UVector;
class RuleCharacterIterator;
class UnicodeSet : public UnicodeFilter {
    int32_t len;
    int32_t capacity;
    UChar32* list;
    BMPSet *bmpSet;
    UChar32* buffer;
    int32_t bufferCapacity;
    int32_t patLen;
    UChar *pat;
    UVector* strings;
    UnicodeSetStringSpan *stringSpan;
private:
    enum {
        kIsBogus = 1
    };
    uint8_t fFlags;
public:
    inline UBool isBogus(void) const;
    void setToBogus();
public:
    enum {
        MIN_VALUE = 0,
        MAX_VALUE = 0x10ffff
    };
public:
    UnicodeSet();
    UnicodeSet(UChar32 start, UChar32 end);
    enum ESerialization {
      kSerialized
    };
    UnicodeSet(const uint16_t buffer[], int32_t bufferLen,
               ESerialization serialization, UErrorCode &status);
    UnicodeSet(const UnicodeString& pattern,
               UErrorCode& status);
    UnicodeSet(const UnicodeString& pattern,
               uint32_t options,
               const SymbolTable* symbols,
               UErrorCode& status);
    UnicodeSet(const UnicodeString& pattern, ParsePosition& pos,
               uint32_t options,
               const SymbolTable* symbols,
               UErrorCode& status);
    UnicodeSet(const UnicodeSet& o);
    virtual ~UnicodeSet();
    UnicodeSet& operator=(const UnicodeSet& o);
    virtual UBool operator==(const UnicodeSet& o) const;
    UBool operator!=(const UnicodeSet& o) const;
    virtual UnicodeFunctor* clone() const;
    virtual int32_t hashCode(void) const;
    inline static UnicodeSet *fromUSet(USet *uset);
    inline static const UnicodeSet *fromUSet(const USet *uset);
    inline USet *toUSet();
    inline const USet * toUSet() const;
    inline UBool isFrozen() const;
    UnicodeFunctor *freeze();
    UnicodeFunctor *cloneAsThawed() const;
    UnicodeSet& set(UChar32 start, UChar32 end);
    static UBool resemblesPattern(const UnicodeString& pattern,
                                  int32_t pos);
    UnicodeSet& applyPattern(const UnicodeString& pattern,
                             UErrorCode& status);
    UnicodeSet& applyPattern(const UnicodeString& pattern,
                             uint32_t options,
                             const SymbolTable* symbols,
                             UErrorCode& status);
    UnicodeSet& applyPattern(const UnicodeString& pattern,
                             ParsePosition& pos,
                             uint32_t options,
                             const SymbolTable* symbols,
                             UErrorCode& status);
    virtual UnicodeString& toPattern(UnicodeString& result,
                             UBool escapeUnprintable = 0) const;
    UnicodeSet& applyIntPropertyValue(UProperty prop,
                                      int32_t value,
                                      UErrorCode& ec);
    UnicodeSet& applyPropertyAlias(const UnicodeString& prop,
                                   const UnicodeString& value,
                                   UErrorCode& ec);
    virtual int32_t size(void) const;
    virtual UBool isEmpty(void) const;
    virtual UBool contains(UChar32 c) const;
    virtual UBool contains(UChar32 start, UChar32 end) const;
    UBool contains(const UnicodeString& s) const;
    virtual UBool containsAll(const UnicodeSet& c) const;
    UBool containsAll(const UnicodeString& s) const;
    UBool containsNone(UChar32 start, UChar32 end) const;
    UBool containsNone(const UnicodeSet& c) const;
    UBool containsNone(const UnicodeString& s) const;
    inline UBool containsSome(UChar32 start, UChar32 end) const;
    inline UBool containsSome(const UnicodeSet& s) const;
    inline UBool containsSome(const UnicodeString& s) const;
    int32_t span(const UChar *s, int32_t length, USetSpanCondition spanCondition) const;
    inline int32_t span(const UnicodeString &s, int32_t start, USetSpanCondition spanCondition) const;
    int32_t spanBack(const UChar *s, int32_t length, USetSpanCondition spanCondition) const;
    inline int32_t spanBack(const UnicodeString &s, int32_t limit, USetSpanCondition spanCondition) const;
    int32_t spanUTF8(const char *s, int32_t length, USetSpanCondition spanCondition) const;
    int32_t spanBackUTF8(const char *s, int32_t length, USetSpanCondition spanCondition) const;
    virtual UMatchDegree matches(const Replaceable& text,
                         int32_t& offset,
                         int32_t limit,
                         UBool incremental);
private:
    static int32_t matchRest(const Replaceable& text,
                             int32_t start, int32_t limit,
                             const UnicodeString& s);
    int32_t findCodePoint(UChar32 c) const;
public:
    virtual void addMatchSetTo(UnicodeSet& toUnionTo) const;
    int32_t indexOf(UChar32 c) const;
    UChar32 charAt(int32_t index) const;
    virtual UnicodeSet& add(UChar32 start, UChar32 end);
    UnicodeSet& add(UChar32 c);
    UnicodeSet& add(const UnicodeString& s);
 private:
    static int32_t getSingleCP(const UnicodeString& s);
    void _add(const UnicodeString& s);
 public:
    UnicodeSet& addAll(const UnicodeString& s);
    UnicodeSet& retainAll(const UnicodeString& s);
    UnicodeSet& complementAll(const UnicodeString& s);
    UnicodeSet& removeAll(const UnicodeString& s);
    static UnicodeSet* __cdecl createFrom(const UnicodeString& s);
    static UnicodeSet* __cdecl createFromAll(const UnicodeString& s);
    virtual UnicodeSet& retain(UChar32 start, UChar32 end);
    UnicodeSet& retain(UChar32 c);
    virtual UnicodeSet& remove(UChar32 start, UChar32 end);
    UnicodeSet& remove(UChar32 c);
    UnicodeSet& remove(const UnicodeString& s);
    virtual UnicodeSet& complement(void);
    virtual UnicodeSet& complement(UChar32 start, UChar32 end);
    UnicodeSet& complement(UChar32 c);
    UnicodeSet& complement(const UnicodeString& s);
    virtual UnicodeSet& addAll(const UnicodeSet& c);
    virtual UnicodeSet& retainAll(const UnicodeSet& c);
    virtual UnicodeSet& removeAll(const UnicodeSet& c);
    virtual UnicodeSet& complementAll(const UnicodeSet& c);
    virtual UnicodeSet& clear(void);
    UnicodeSet& closeOver(int32_t attribute);
    virtual UnicodeSet &removeAllStrings();
    virtual int32_t getRangeCount(void) const;
    virtual UChar32 getRangeStart(int32_t index) const;
    virtual UChar32 getRangeEnd(int32_t index) const;
    int32_t serialize(uint16_t *dest, int32_t destCapacity, UErrorCode& ec) const;
    virtual UnicodeSet& compact();
    static UClassID __cdecl getStaticClassID(void);
    virtual UClassID getDynamicClassID(void) const;
private:
    friend class USetAccess;
    int32_t getStringCount() const;
    const UnicodeString* getString(int32_t index) const;
private:
    virtual UBool matchesIndexValue(uint8_t v) const;
private:
    friend class RBBIRuleScanner;
    UnicodeSet(const UnicodeSet& o, UBool );
    void applyPatternIgnoreSpace(const UnicodeString& pattern,
                                 ParsePosition& pos,
                                 const SymbolTable* symbols,
                                 UErrorCode& status);
    void applyPattern(RuleCharacterIterator& chars,
                      const SymbolTable* symbols,
                      UnicodeString& rebuiltPat,
                      uint32_t options,
                      UnicodeSet& (UnicodeSet::*caseClosure)(int32_t attribute),
                      UErrorCode& ec);
    void ensureCapacity(int32_t newLen, UErrorCode& ec);
    void ensureBufferCapacity(int32_t newLen, UErrorCode& ec);
    void swapBuffers(void);
    UBool allocateStrings(UErrorCode &status);
    UnicodeString& _toPattern(UnicodeString& result,
                              UBool escapeUnprintable) const;
    UnicodeString& _generatePattern(UnicodeString& result,
                                    UBool escapeUnprintable) const;
    static void _appendToPat(UnicodeString& buf, const UnicodeString& s, UBool escapeUnprintable);
    static void _appendToPat(UnicodeString& buf, UChar32 c, UBool escapeUnprintable);
    void exclusiveOr(const UChar32* other, int32_t otherLen, int8_t polarity);
    void add(const UChar32* other, int32_t otherLen, int8_t polarity);
    void retain(const UChar32* other, int32_t otherLen, int8_t polarity);
    static UBool resemblesPropertyPattern(const UnicodeString& pattern,
                                          int32_t pos);
    static UBool resemblesPropertyPattern(RuleCharacterIterator& chars,
                                          int32_t iterOpts);
    UnicodeSet& applyPropertyPattern(const UnicodeString& pattern,
                                     ParsePosition& ppos,
                                     UErrorCode &ec);
    void applyPropertyPattern(RuleCharacterIterator& chars,
                              UnicodeString& rebuiltPat,
                              UErrorCode& ec);
    friend void __cdecl UnicodeSet_initInclusion(int32_t src, UErrorCode &status);
    static const UnicodeSet* getInclusions(int32_t src, UErrorCode &status);
    typedef UBool (*Filter)(UChar32 codePoint, void* context);
    void applyFilter(Filter filter,
                     void* context,
                     int32_t src,
                     UErrorCode &status);
    void setPattern(const UnicodeString& newPat);
    void releasePattern();
    friend class UnicodeSetIterator;
};

inline UBool UnicodeSet::operator!=(const UnicodeSet& o) const {
    return !operator==(o);
}
class DictionaryMatcher;
class Normalizer2;
class DictionaryBreakEngine : public LanguageBreakEngine {
 private:
  UnicodeSet fSet;
  uint32_t fTypes;
  DictionaryBreakEngine();
 public:
  DictionaryBreakEngine( uint32_t breakTypes );
  virtual ~DictionaryBreakEngine();
  virtual UBool handles( UChar32 c, int32_t breakType ) const;
  virtual int32_t findBreaks( UText *text,
                              int32_t startPos,
                              int32_t endPos,
                              UBool reverse,
                              int32_t breakType,
                              UStack &foundBreaks ) const;
 protected:
  virtual void setCharacters( const UnicodeSet &set );
  virtual int32_t divideUpDictionaryRange( UText *text,
                                           int32_t rangeStart,
                                           int32_t rangeEnd,
                                           UStack &foundBreaks ) const = 0;
};
class ThaiBreakEngine : public DictionaryBreakEngine {
 private:
  UnicodeSet fThaiWordSet;
  UnicodeSet fEndWordSet;
  UnicodeSet fBeginWordSet;
  UnicodeSet fSuffixSet;
  UnicodeSet fMarkSet;
  DictionaryMatcher *fDictionary;
 public:
  ThaiBreakEngine(DictionaryMatcher *adoptDictionary, UErrorCode &status);
  virtual ~ThaiBreakEngine();
 protected:
  virtual int32_t divideUpDictionaryRange( UText *text,
                                           int32_t rangeStart,
                                           int32_t rangeEnd,
                                           UStack &foundBreaks ) const;
};
}
}
typedef void __cdecl UObjectDeleter(void* obj);
extern "C" {
union UElement {
    void* pointer;
    int32_t integer;
};
typedef union UElement UElement;
typedef UBool __cdecl UElementsAreEqual(const UElement e1, const UElement e2);
typedef int8_t __cdecl UElementComparator(UElement e1, UElement e2);
typedef void __cdecl UElementAssigner(UElement *dst, UElement *src);
}
extern "C++" {
namespace icu_58 {
class UVector32 : public UObject {
private:
    int32_t count;
    int32_t capacity;
    int32_t maxCapacity;
    int32_t* elements;
public:
    UVector32(UErrorCode &status);
    UVector32(int32_t initialCapacity, UErrorCode &status);
    virtual ~UVector32();
    void assign(const UVector32& other, UErrorCode &ec);
    UBool operator==(const UVector32& other);
    inline UBool operator!=(const UVector32& other);
    void addElement(int32_t elem, UErrorCode &status);
    void setElementAt(int32_t elem, int32_t index);
    void insertElementAt(int32_t elem, int32_t index, UErrorCode &status);
    int32_t elementAti(int32_t index) const;
    UBool equals(const UVector32 &other) const;
    int32_t lastElementi(void) const;
    int32_t indexOf(int32_t elem, int32_t startIndex = 0) const;
    UBool contains(int32_t elem) const;
    UBool containsAll(const UVector32& other) const;
    UBool removeAll(const UVector32& other);
    UBool retainAll(const UVector32& other);
    void removeElementAt(int32_t index);
    void removeAllElements();
    int32_t size(void) const;
    UBool isEmpty(void) const;
    inline UBool ensureCapacity(int32_t minimumCapacity, UErrorCode &status);
    UBool expandCapacity(int32_t minimumCapacity, UErrorCode &status);
    void setSize(int32_t newSize);
    UBool containsNone(const UVector32& other) const;
    void sortedInsert(int32_t elem, UErrorCode& ec);
    int32_t *getBuffer() const;
    void setMaxCapacity(int32_t limit);
    static UClassID __cdecl getStaticClassID();
    virtual UClassID getDynamicClassID() const;
private:
    void _init(int32_t initialCapacity, UErrorCode &status);
    UVector32(const UVector32&);
    UVector32& operator=(const UVector32&);
public:
    UBool empty(void) const;
    int32_t peeki(void) const;
    int32_t popi(void);
    int32_t push(int32_t i, UErrorCode &status);
    int32_t *reserveBlock(int32_t size, UErrorCode &status);
    int32_t *popFrame(int32_t size);
};

inline UBool UVector32::operator!=(const UVector32& other) {
    return !operator==(other);
}
}
}
extern "C" {
typedef int32_t __cdecl
UComparator(const void *context, const void *left, const void *right);
}
extern "C++" {
namespace icu_58 {
class UVector : public UObject {
private:
    int32_t count;
    int32_t capacity;
    UElement* elements;
    UObjectDeleter *deleter;
    UElementsAreEqual *comparer;
public:
    UVector(UErrorCode &status);
    UVector(int32_t initialCapacity, UErrorCode &status);
    UVector(UObjectDeleter *d, UElementsAreEqual *c, UErrorCode &status);
    UVector(UObjectDeleter *d, UElementsAreEqual *c, int32_t initialCapacity, UErrorCode &status);
    virtual ~UVector();
    void assign(const UVector& other, UElementAssigner *assign, UErrorCode &ec);
    UBool operator==(const UVector& other);
    inline UBool operator!=(const UVector& other);
    void addElement(void* obj, UErrorCode &status);
    void addElement(int32_t elem, UErrorCode &status);
    void setElementAt(void* obj, int32_t index);
    void setElementAt(int32_t elem, int32_t index);
    void insertElementAt(void* obj, int32_t index, UErrorCode &status);
    void insertElementAt(int32_t elem, int32_t index, UErrorCode &status);
    void* elementAt(int32_t index) const;
    int32_t elementAti(int32_t index) const;
    UBool equals(const UVector &other) const;
    void* firstElement(void) const;
    void* lastElement(void) const;
    int32_t lastElementi(void) const;
    int32_t indexOf(void* obj, int32_t startIndex = 0) const;
    int32_t indexOf(int32_t obj, int32_t startIndex = 0) const;
    UBool contains(void* obj) const;
    UBool contains(int32_t obj) const;
    UBool containsAll(const UVector& other) const;
    UBool removeAll(const UVector& other);
    UBool retainAll(const UVector& other);
    void removeElementAt(int32_t index);
    UBool removeElement(void* obj);
    void removeAllElements();
    int32_t size(void) const;
    UBool isEmpty(void) const;
    UBool ensureCapacity(int32_t minimumCapacity, UErrorCode &status);
    void setSize(int32_t newSize, UErrorCode &status);
    void** toArray(void** result) const;
    UObjectDeleter *setDeleter(UObjectDeleter *d);
    UElementsAreEqual *setComparer(UElementsAreEqual *c);
    void* operator[](int32_t index) const;
    void* orphanElementAt(int32_t index);
    UBool containsNone(const UVector& other) const;
    void sortedInsert(void* obj, UElementComparator *compare, UErrorCode& ec);
    void sortedInsert(int32_t obj, UElementComparator *compare, UErrorCode& ec);
    void sorti(UErrorCode &ec);
    void sort(UElementComparator *compare, UErrorCode &ec);
    void sortWithUComparator(UComparator *compare, const void *context, UErrorCode &ec);
    static UClassID __cdecl getStaticClassID();
    virtual UClassID getDynamicClassID() const;
private:
    void _init(int32_t initialCapacity, UErrorCode &status);
    int32_t indexOf(UElement key, int32_t startIndex = 0, int8_t hint = 0) const;
    void sortedInsert(UElement e, UElementComparator *compare, UErrorCode& ec);
    UVector(const UVector&);
    UVector& operator=(const UVector&);
};
class UStack : public UVector {
public:
    UStack(UErrorCode &status);

    UStack(int32_t initialCapacity, UErrorCode &status);

    UStack(UObjectDeleter *d, UElementsAreEqual *c, UErrorCode &status);

    UStack(UObjectDeleter *d, UElementsAreEqual *c, int32_t initialCapacity, UErrorCode &status);

    virtual ~UStack();




    UBool empty(void) const;

    void* peek(void) const;

    int32_t peeki(void) const;   // 0x0000000143451C30

    void* pop(void);

    int32_t popi(void);   // 0x0000000143495F90

    void* push(void* obj, UErrorCode &status);

    int32_t push(int32_t i, UErrorCode &status);   // 0x0000000143451D20





    int32_t search(void* obj) const;




    static UClassID __cdecl getStaticClassID();




    virtual UClassID getDynamicClassID() const;

private:

    UStack(const UStack&);


    UStack& operator=(const UStack&);
};

inline void* UVector::operator[](int32_t index) const { return elementAt(index);
}

inline UBool UVector::operator!=(const UVector& other) {
    return !operator==(other);
}
}
}
typedef enum {
    UNORM2_COMPOSE,
    UNORM2_DECOMPOSE,
    UNORM2_FCD,
    UNORM2_COMPOSE_CONTIGUOUS
} UNormalization2Mode;
typedef enum UNormalizationCheckResult {
  UNORM_NO,
  UNORM_YES,
  UNORM_MAYBE
} UNormalizationCheckResult;
extern "C++" {
namespace icu_58 {
class Normalizer2 : public UObject {
public:
    ~Normalizer2();
    static const Normalizer2 *
    getNFCInstance(UErrorCode &errorCode);
    static const Normalizer2 *
    getNFDInstance(UErrorCode &errorCode);
    static const Normalizer2 *
    getNFKCInstance(UErrorCode &errorCode);
    static const Normalizer2 *
    getNFKDInstance(UErrorCode &errorCode);
    static const Normalizer2 *
    getNFKCCasefoldInstance(UErrorCode &errorCode);
    static const Normalizer2 *
    getInstance(const char *packageName,
                const char *name,
                UNormalization2Mode mode,
                UErrorCode &errorCode);
    UnicodeString
    normalize(const UnicodeString &src, UErrorCode &errorCode) const {
        UnicodeString result;
        normalize(src, result, errorCode);
        return result;
    }
    virtual UnicodeString &
    normalize(const UnicodeString &src,
              UnicodeString &dest,
              UErrorCode &errorCode) const = 0;
    virtual UnicodeString &
    normalizeSecondAndAppend(UnicodeString &first,
                             const UnicodeString &second,
                             UErrorCode &errorCode) const = 0;
    virtual UnicodeString &
    append(UnicodeString &first,
           const UnicodeString &second,
           UErrorCode &errorCode) const = 0;
    virtual UBool
    getDecomposition(UChar32 c, UnicodeString &decomposition) const = 0;
    virtual UBool
    getRawDecomposition(UChar32 c, UnicodeString &decomposition) const;
    virtual UChar32
    composePair(UChar32 a, UChar32 b) const;
    virtual uint8_t
    getCombiningClass(UChar32 c) const;
    virtual UBool
    isNormalized(const UnicodeString &s, UErrorCode &errorCode) const = 0;
    virtual UNormalizationCheckResult
    quickCheck(const UnicodeString &s, UErrorCode &errorCode) const = 0;
    virtual int32_t
    spanQuickCheckYes(const UnicodeString &s, UErrorCode &errorCode) const = 0;
    virtual UBool hasBoundaryBefore(UChar32 c) const = 0;
    virtual UBool hasBoundaryAfter(UChar32 c) const = 0;
    virtual UBool isInert(UChar32 c) const = 0;
};
class FilteredNormalizer2 : public Normalizer2 {
public:
    FilteredNormalizer2(const Normalizer2 &n2, const UnicodeSet &filterSet) :
            norm2(n2), set(filterSet) {}
    ~FilteredNormalizer2();
    virtual UnicodeString &
    normalize(const UnicodeString &src,
              UnicodeString &dest,
              UErrorCode &errorCode) const;
    virtual UnicodeString &
    normalizeSecondAndAppend(UnicodeString &first,
                             const UnicodeString &second,
                             UErrorCode &errorCode) const;
    virtual UnicodeString &
    append(UnicodeString &first,
           const UnicodeString &second,
           UErrorCode &errorCode) const;
    virtual UBool
    getDecomposition(UChar32 c, UnicodeString &decomposition) const;
    virtual UBool
    getRawDecomposition(UChar32 c, UnicodeString &decomposition) const;
    virtual UChar32
    composePair(UChar32 a, UChar32 b) const;
    virtual uint8_t
    getCombiningClass(UChar32 c) const;
    virtual UBool
    isNormalized(const UnicodeString &s, UErrorCode &errorCode) const;
    virtual UNormalizationCheckResult
    quickCheck(const UnicodeString &s, UErrorCode &errorCode) const;
    virtual int32_t
    spanQuickCheckYes(const UnicodeString &s, UErrorCode &errorCode) const;
    virtual UBool hasBoundaryBefore(UChar32 c) const;
    virtual UBool hasBoundaryAfter(UChar32 c) const;
    virtual UBool isInert(UChar32 c) const;
private:
    UnicodeString &
    normalize(const UnicodeString &src,
              UnicodeString &dest,
              USetSpanCondition spanCondition,
              UErrorCode &errorCode) const;
    UnicodeString &
    normalizeSecondAndAppend(UnicodeString &first,
                             const UnicodeString &second,
                             UBool doNormalize,
                             UErrorCode &errorCode) const;
    const Normalizer2 &norm2;
    const UnicodeSet &set;
};
}
}
typedef enum {
  UNORM_NONE = 1,
  UNORM_NFD = 2,
  UNORM_NFKD = 3,
  UNORM_NFC = 4,
  UNORM_DEFAULT = UNORM_NFC,
  UNORM_NFKC =5,
  UNORM_FCD = 6,
  UNORM_MODE_COUNT
} UNormalizationMode;
extern "C++" {
namespace icu_58 {
class Normalizer : public UObject {
public:
  enum {
      DONE=0xffff
  };
  Normalizer(const UnicodeString& str, UNormalizationMode mode);
  Normalizer(const UChar* str, int32_t length, UNormalizationMode mode);
  Normalizer(const CharacterIterator& iter, UNormalizationMode mode);
  Normalizer(const Normalizer& copy);
  virtual ~Normalizer();
  static void __cdecl normalize(const UnicodeString& source,
                        UNormalizationMode mode, int32_t options,
                        UnicodeString& result,
                        UErrorCode &status);
  static void __cdecl compose(const UnicodeString& source,
                      UBool compat, int32_t options,
                      UnicodeString& result,
                      UErrorCode &status);
  static void __cdecl decompose(const UnicodeString& source,
                        UBool compat, int32_t options,
                        UnicodeString& result,
                        UErrorCode &status);
  static inline UNormalizationCheckResult
  quickCheck(const UnicodeString &source, UNormalizationMode mode, UErrorCode &status);
  static UNormalizationCheckResult
  quickCheck(const UnicodeString &source, UNormalizationMode mode, int32_t options, UErrorCode &status);
  static inline UBool
  isNormalized(const UnicodeString &src, UNormalizationMode mode, UErrorCode &errorCode);
  static UBool
  isNormalized(const UnicodeString &src, UNormalizationMode mode, int32_t options, UErrorCode &errorCode);
  static UnicodeString &
  __cdecl concatenate(const UnicodeString &left, const UnicodeString &right,
              UnicodeString &result,
              UNormalizationMode mode, int32_t options,
              UErrorCode &errorCode);
  static inline int32_t
  compare(const UnicodeString &s1, const UnicodeString &s2,
          uint32_t options,
          UErrorCode &errorCode);
  UChar32 current(void);
  UChar32 first(void);
  UChar32 last(void);
  UChar32 next(void);
  UChar32 previous(void);
  void setIndexOnly(int32_t index);
  void reset(void);
  int32_t getIndex(void) const;
  int32_t startIndex(void) const;
  int32_t endIndex(void) const;
  UBool operator==(const Normalizer& that) const;
  inline UBool operator!=(const Normalizer& that) const;
  Normalizer* clone(void) const;
  int32_t hashCode(void) const;
  void setMode(UNormalizationMode newMode);
  UNormalizationMode getUMode(void) const;
  void setOption(int32_t option,
         UBool value);
  UBool getOption(int32_t option) const;
  void setText(const UnicodeString& newText,
           UErrorCode &status);
  void setText(const CharacterIterator& newText,
           UErrorCode &status);
  void setText(const UChar* newText,
                    int32_t length,
            UErrorCode &status);
  void getText(UnicodeString& result);
  static UClassID __cdecl getStaticClassID();
  virtual UClassID getDynamicClassID() const;
private:
  Normalizer();
  Normalizer &operator=(const Normalizer &that);
  UBool nextNormalize();
  UBool previousNormalize();
  void init();
  void clearBuffer(void);
  FilteredNormalizer2*fFilteredNorm2;
  const Normalizer2 *fNorm2;
  UNormalizationMode fUMode;
  int32_t fOptions;
  CharacterIterator *text;
  int32_t currentIndex, nextIndex;
  UnicodeString buffer;
  int32_t bufferPos;
};

inline UBool
Normalizer::operator!= (const Normalizer& other) const
{ return ! operator==(other); }
}
}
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
extern "C++" {
namespace icu_58 {
class DictionaryMatcher : public UMemory {
public:
    DictionaryMatcher() {};
    virtual ~DictionaryMatcher();
    virtual int32_t matches(UText *text, int32_t maxLength, int32_t limit,
                            int32_t *lengths, int32_t *cpLengths, int32_t *values,
                            int32_t *prefix) const = 0;
    virtual int32_t getType() const = 0;
};
static const int32_t POSSIBLE_WORD_LIST_MAX = 20;
class PossibleWord {
private:


    int32_t count;
    int32_t prefix;
    int32_t offset;
    int32_t mark;
    int32_t current;
    int32_t cuLengths[POSSIBLE_WORD_LIST_MAX];
    int32_t cpLengths[POSSIBLE_WORD_LIST_MAX];

public:
    PossibleWord() : count(0), prefix(0), offset(-1), mark(0), current(0) {};
    ~PossibleWord() {};


    int32_t candidates( UText *text, DictionaryMatcher *dict, int32_t rangeEnd );   // 0x00000001434C50D0


    int32_t acceptMarked( UText *text );   // 0x00000001434C5210



    UBool backUp( UText *text );   // 0x00000001434C5270



    int32_t longestPrefix() { return prefix; };


    void markCurrent() { mark = current; };


    int32_t markedCPLength() { return cpLengths[mark]; };
};
static const int32_t THAI_LOOKAHEAD = 3;
static const int32_t THAI_ROOT_COMBINE_THRESHOLD = 3;
static const int32_t THAI_PREFIX_COMBINE_THRESHOLD = 3;
static const int32_t THAI_PAIYANNOI = 0x0E2F;
static const int32_t THAI_MAIYAMOK = 0x0E46;
static const int32_t THAI_MIN_WORD = 2;
static const int32_t THAI_MIN_WORD_SPAN = THAI_MIN_WORD * 2;

// 0x00000001434C0A60
int32_t ThaiBreakEngine::divideUpDictionaryRange( UText *text,
                                                int32_t rangeStart,
                                                int32_t rangeEnd,
                                                UStack &foundBreaks ) const {
    utext_setNativeIndex_58(text, rangeStart);
    utext_moveIndex32_58(text, THAI_MIN_WORD_SPAN);
    if (utext_getNativeIndex_58(text) >= rangeEnd) {
        return 0;
    }
    utext_setNativeIndex_58(text, rangeStart);
    uint32_t wordsFound = 0;
    int32_t cpWordLength = 0;
    int32_t cuWordLength = 0;
    int32_t current;
    UErrorCode status = U_ZERO_ERROR;
    PossibleWord words[THAI_LOOKAHEAD];
    utext_setNativeIndex_58(text, rangeStart);
    while (U_SUCCESS(status) && (current = (int32_t)utext_getNativeIndex_58(text)) < rangeEnd) {
        cpWordLength = 0;
        cuWordLength = 0;
        int32_t candidates = words[wordsFound%THAI_LOOKAHEAD].candidates(text, fDictionary, rangeEnd);
        if (candidates == 1) {
            cuWordLength = words[wordsFound % THAI_LOOKAHEAD].acceptMarked(text);
            cpWordLength = words[wordsFound % THAI_LOOKAHEAD].markedCPLength();
            wordsFound += 1;
        }
        else if (candidates > 1) {
            if ((int32_t)utext_getNativeIndex_58(text) >= rangeEnd) {
                goto foundBest;
            }
            do {
                int32_t wordsMatched = 1;
                if (words[(wordsFound + 1) % THAI_LOOKAHEAD].candidates(text, fDictionary, rangeEnd) > 0) {
                    if (wordsMatched < 2) {
                        words[wordsFound%THAI_LOOKAHEAD].markCurrent();
                        wordsMatched = 2;
                    }
                    if ((int32_t)utext_getNativeIndex_58(text) >= rangeEnd) {
                        goto foundBest;
                    }
                    do {
                        if (words[(wordsFound + 2) % THAI_LOOKAHEAD].candidates(text, fDictionary, rangeEnd)) {
                            words[wordsFound % THAI_LOOKAHEAD].markCurrent();
                            goto foundBest;
                        }
                    }
                    while (words[(wordsFound + 1) % THAI_LOOKAHEAD].backUp(text));
                }
            }
            while (words[wordsFound % THAI_LOOKAHEAD].backUp(text));
foundBest:
            cuWordLength = words[wordsFound % THAI_LOOKAHEAD].acceptMarked(text);
            cpWordLength = words[wordsFound % THAI_LOOKAHEAD].markedCPLength();
            wordsFound += 1;
        }
        UChar32 uc = 0;
        if ((int32_t)utext_getNativeIndex_58(text) < rangeEnd && cpWordLength < THAI_ROOT_COMBINE_THRESHOLD) {
            if (words[wordsFound % THAI_LOOKAHEAD].candidates(text, fDictionary, rangeEnd) <= 0
                  && (cuWordLength == 0
                      || words[wordsFound%THAI_LOOKAHEAD].longestPrefix() < THAI_PREFIX_COMBINE_THRESHOLD)) {
                int32_t remaining = rangeEnd - (current+cuWordLength);
                UChar32 pc;
                int32_t chars = 0;
                for (;;) {
                    int32_t pcIndex = (int32_t)utext_getNativeIndex_58(text);
                    pc = utext_next32_58(text);
                    int32_t pcSize = (int32_t)utext_getNativeIndex_58(text) - pcIndex;
                    chars += pcSize;
                    remaining -= pcSize;
                    if (remaining <= 0) {
                        break;
                    }
                    uc = utext_current32_58(text);
                    if (fEndWordSet.contains(pc) && fBeginWordSet.contains(uc)) {
                        int32_t candidates = words[(wordsFound + 1) % THAI_LOOKAHEAD].candidates(text, fDictionary, rangeEnd);
                        utext_setNativeIndex_58(text, current + cuWordLength + chars);
                        if (candidates > 0) {
                            break;
                        }
                    }
                }
                if (cuWordLength <= 0) {
                    wordsFound += 1;
                }
                cuWordLength += chars;
            }
            else {
                utext_setNativeIndex_58(text, current+cuWordLength);
            }
        }
        int32_t currPos;
        while ((currPos = (int32_t)utext_getNativeIndex_58(text)) < rangeEnd && fMarkSet.contains(utext_current32_58(text))) {
            utext_next32_58(text);
            cuWordLength += (int32_t)utext_getNativeIndex_58(text) - currPos;
        }
        if ((int32_t)utext_getNativeIndex_58(text) < rangeEnd && cuWordLength > 0) {
            if (words[wordsFound%THAI_LOOKAHEAD].candidates(text, fDictionary, rangeEnd) <= 0
                && fSuffixSet.contains(uc = utext_current32_58(text))) {
                if (uc == THAI_PAIYANNOI) {
                    if (!fSuffixSet.contains(utext_previous32_58(text))) {
                        utext_next32_58(text);
                        int32_t paiyannoiIndex = (int32_t)utext_getNativeIndex_58(text);
                        utext_next32_58(text);
                        cuWordLength += (int32_t)utext_getNativeIndex_58(text) - paiyannoiIndex;
                        uc = utext_current32_58(text);
                    }
                    else {
                        utext_next32_58(text);
                    }
                }
                if (uc == THAI_MAIYAMOK) {
                    if (utext_previous32_58(text) != THAI_MAIYAMOK) {
                        utext_next32_58(text);
                        int32_t maiyamokIndex = (int32_t)utext_getNativeIndex_58(text);
                        utext_next32_58(text);
                        cuWordLength += (int32_t)utext_getNativeIndex_58(text) - maiyamokIndex;
                    }
                    else {
                        utext_next32_58(text);
                    }
                }
            }
            else {
                utext_setNativeIndex_58(text, current+cuWordLength);
            }
        }
        if (cuWordLength > 0) {
            foundBreaks.push((current+cuWordLength), status);
        }
    }
    if (foundBreaks.peeki() >= rangeEnd) {
        (void) foundBreaks.popi();
        wordsFound -= 1;
    }
    return wordsFound;
}
}
}
