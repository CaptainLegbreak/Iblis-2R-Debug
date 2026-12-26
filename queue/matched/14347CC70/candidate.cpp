// ICU 58.1 (ICU licence): the library's own text.
// iblis: std:c++17
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <string.h>
#include <stdarg.h>
#include <windows.h>
#include <stdlib.h>
#include <ctype.h>
#include <assert.h>
namespace icu_58 { }
extern "C" void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
typedef int8_t UBool;
typedef wchar_t UChar;
typedef int32_t UChar32;
namespace icu = icu_58;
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

static inline UBool U_FAILURE(UErrorCode code) { return (UBool)(code>U_ZERO_ERROR); }
typedef void* UClassID;
extern "C++" {
namespace icu_58 {
class UMemory {
public:
    static void * __cdecl operator new(size_t size) throw();   // 0x00000001433D7BB0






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
  UnicodeString(int32_t capacity, UChar32 c, int32_t count);   // 0x00000001433D9EE0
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




  virtual ~UnicodeString();   // 0x00000001433DA3A0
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





    UnicodeSet();   // 0x0000000143439DC0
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
    UnicodeSet& add(UChar32 c);   // 0x000000014343C920
    UnicodeSet& add(const UnicodeString& s);
    UnicodeSet& add_14343CCD0(const UnicodeString& s);  // 0x000000014343CCD0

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





    void ensureCapacity(int32_t newLen, UErrorCode& ec);   // 0x000000014343E5E0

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
class ParsePosition : public UObject {
public:
    ParsePosition()
        : UObject(),
        index(0),
        errorIndex(-1)
      {}
    ParsePosition(int32_t newIndex)
        : UObject(),
        index(newIndex),
        errorIndex(-1)
      {}
    ParsePosition(const ParsePosition& copy)
        : UObject(copy),
        index(copy.index),
        errorIndex(copy.errorIndex)
      {}
    virtual ~ParsePosition();
    ParsePosition& operator=(const ParsePosition& copy);
    UBool operator==(const ParsePosition& that) const;
    UBool operator!=(const ParsePosition& that) const;
    ParsePosition *clone() const;
    int32_t getIndex(void) const;
    void setIndex(int32_t index);
    void setErrorIndex(int32_t ei);
    int32_t getErrorIndex(void) const;
    static UClassID __cdecl getStaticClassID();
    virtual UClassID getDynamicClassID() const;
private:
    int32_t index;
    int32_t errorIndex;
};

inline ParsePosition&
ParsePosition::operator=(const ParsePosition& copy)
{
  index = copy.index;
  errorIndex = copy.errorIndex;
  return *this;
}

inline UBool ParsePosition::operator==(const ParsePosition& copy) const { if(index != copy.index || errorIndex != copy.errorIndex)
  return 0;
  else
  return 1;
}

inline UBool
ParsePosition::operator!=(const ParsePosition& copy) const
{
  return !operator==(copy);
}
class UnicodeString;
class ParsePosition;
class UnicodeFunctor;
class UnicodeSet;
class UnicodeString;
class SymbolTable {
public:
    enum { SYMBOL_REF = 0x0024 };
    virtual ~SymbolTable();
    virtual const UnicodeString* lookup(const UnicodeString& s) const = 0;
    virtual const UnicodeFunctor* lookupMatcher(UChar32 ch) const = 0;
    virtual UnicodeString parseReference(const UnicodeString& text,
                                         ParsePosition& pos, int32_t limit) const = 0;
};
class StringEnumeration : public UObject {
public:
    virtual ~StringEnumeration();
    virtual StringEnumeration *clone() const;
    virtual int32_t count(UErrorCode& status) const = 0;
    virtual const char* next(int32_t *resultLength, UErrorCode& status);
    virtual const UChar* unext(int32_t *resultLength, UErrorCode& status);
    virtual const UnicodeString* snext(UErrorCode& status);
    virtual void reset(UErrorCode& status) = 0;
    virtual UBool operator==(const StringEnumeration& that)const;
    virtual UBool operator!=(const StringEnumeration& that)const;
protected:
    UnicodeString unistr;
    char charsBuffer[32];
    char *chars;
    int32_t charsCapacity;
    StringEnumeration();
    void ensureCharsCapacity(int32_t capacity, UErrorCode &status);
    UnicodeString *setChars(const char *s, int32_t length, UErrorCode &status);
};
}
}
typedef enum {
  ULOC_ACTUAL_LOCALE = 0,
  ULOC_VALID_LOCALE = 1,
  ULOC_REQUESTED_LOCALE = 2,
    ULOC_DATA_LOCALE_TYPE_LIMIT = 3
} ULocDataLocaleType;
extern "C++" {
namespace icu_58 {
void __cdecl locale_available_init();
class Locale : public UObject {
public:
    static const Locale &__cdecl getRoot(void);
    static const Locale &__cdecl getEnglish(void);
    static const Locale &__cdecl getFrench(void);
    static const Locale &__cdecl getGerman(void);
    static const Locale &__cdecl getItalian(void);
    static const Locale &__cdecl getJapanese(void);
    static const Locale &__cdecl getKorean(void);
    static const Locale &__cdecl getChinese(void);
    static const Locale &__cdecl getSimplifiedChinese(void);
    static const Locale &__cdecl getTraditionalChinese(void);
    static const Locale &__cdecl getFrance(void);
    static const Locale &__cdecl getGermany(void);
    static const Locale &__cdecl getItaly(void);
    static const Locale &__cdecl getJapan(void);
    static const Locale &__cdecl getKorea(void);
    static const Locale &__cdecl getChina(void);
    static const Locale &__cdecl getPRC(void);
    static const Locale &__cdecl getTaiwan(void);
    static const Locale &__cdecl getUK(void);
    static const Locale &__cdecl getUS(void);
    static const Locale &__cdecl getCanada(void);
    static const Locale &__cdecl getCanadaFrench(void);
    Locale();
    Locale( const char * language,
            const char * country = 0,
            const char * variant = 0,
            const char * keywordsAndValues = 0);
    Locale(const Locale& other);
    virtual ~Locale() ;
    Locale& operator=(const Locale& other);
    UBool operator==(const Locale& other) const;
    UBool operator!=(const Locale& other) const;
    Locale *clone() const;
    static const Locale& __cdecl getDefault(void);
    static void __cdecl setDefault(const Locale& newLocale,
                                     UErrorCode& success);
    static Locale __cdecl createFromName(const char *name);
    static Locale __cdecl createCanonical(const char* name);
    inline const char * getLanguage( ) const;
    inline const char * getScript( ) const;
    inline const char * getCountry( ) const;
    inline const char * getVariant( ) const;
    inline const char * getName() const;
    const char * getBaseName() const;
    StringEnumeration * createKeywords(UErrorCode &status) const;
    int32_t getKeywordValue(const char* keywordName, char *buffer, int32_t bufferCapacity, UErrorCode &status) const;
    void setKeywordValue(const char* keywordName, const char* keywordValue, UErrorCode &status);
    const char * getISO3Language() const;
    const char * getISO3Country() const;
    uint32_t getLCID(void) const;
    UBool isRightToLeft() const;
    UnicodeString& getDisplayLanguage(UnicodeString& dispLang) const;
    UnicodeString& getDisplayLanguage( const Locale& displayLocale,
                                                UnicodeString& dispLang) const;
    UnicodeString& getDisplayScript( UnicodeString& dispScript) const;
    UnicodeString& getDisplayScript( const Locale& displayLocale,
                                               UnicodeString& dispScript) const;
    UnicodeString& getDisplayCountry( UnicodeString& dispCountry) const;
    UnicodeString& getDisplayCountry( const Locale& displayLocale,
                                                UnicodeString& dispCountry) const;
    UnicodeString& getDisplayVariant( UnicodeString& dispVar) const;
    UnicodeString& getDisplayVariant( const Locale& displayLocale,
                                                UnicodeString& dispVar) const;
    UnicodeString& getDisplayName( UnicodeString& name) const;
    UnicodeString& getDisplayName( const Locale& displayLocale,
                                            UnicodeString& name) const;
    int32_t hashCode(void) const;
    void setToBogus();
    UBool isBogus(void) const;
    static const Locale* __cdecl getAvailableLocales(int32_t& count);
    static const char* const* __cdecl getISOCountries();
    static const char* const* __cdecl getISOLanguages();
    static UClassID __cdecl getStaticClassID();
    virtual UClassID getDynamicClassID() const;
protected:
    void setFromPOSIXID(const char *posixID);
private:
    Locale& init(const char* cLocaleID, UBool canonicalize);
    enum ELocaleType {
        eBOGUS
    };
    Locale(ELocaleType);
    static Locale *getLocaleCache(void);
    char language[12];
    char script[6];
    char country[4];
    int32_t variantBegin;
    char* fullName;
    char fullNameBuffer[157];
    char* baseName;
    void initBaseName(UErrorCode& status);
    UBool fIsBogus;
    static const Locale &getLocale(int locid);
    friend Locale *locale_set_default_internal(const char *, UErrorCode& status);
    friend void __cdecl locale_available_init();
};

inline UBool
Locale::operator!=(const Locale& other) const
{
    return !operator==(other);
}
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
typedef enum UBreakIteratorType {
  UBRK_CHARACTER = 0,
  UBRK_WORD = 1,
  UBRK_LINE = 2,
  UBRK_SENTENCE = 3,
  UBRK_TITLE = 4,
    UBRK_COUNT = 5
} UBreakIteratorType;
extern "C" {
typedef const void* URegistryKey;
}
extern "C++" {
namespace icu_58 {
class BreakIterator : public UObject {
public:
    virtual ~BreakIterator();
    virtual UBool operator==(const BreakIterator&) const = 0;
    UBool operator!=(const BreakIterator& rhs) const { return !operator==(rhs); }
    virtual BreakIterator* clone(void) const = 0;
    virtual UClassID getDynamicClassID(void) const = 0;
    virtual CharacterIterator& getText(void) const = 0;
     virtual UText *getUText(UText *fillIn, UErrorCode &status) const = 0;
    virtual void setText(const UnicodeString &text) = 0;
    virtual void setText(UText *text, UErrorCode &status) = 0;
    virtual void adoptText(CharacterIterator* it) = 0;
    enum {
        DONE = (int32_t)-1
    };
    virtual int32_t first(void) = 0;
    virtual int32_t last(void) = 0;
    virtual int32_t previous(void) = 0;
    virtual int32_t next(void) = 0;
    virtual int32_t current(void) const = 0;
    virtual int32_t following(int32_t offset) = 0;
    virtual int32_t preceding(int32_t offset) = 0;
    virtual UBool isBoundary(int32_t offset) = 0;
    virtual int32_t next(int32_t n) = 0;
    virtual int32_t getRuleStatus() const;
    virtual int32_t getRuleStatusVec(int32_t *fillInVec, int32_t capacity, UErrorCode &status);
    static BreakIterator* __cdecl
    createWordInstance(const Locale& where, UErrorCode& status);
    static BreakIterator* __cdecl
    createLineInstance(const Locale& where, UErrorCode& status);
    static BreakIterator* __cdecl
    createCharacterInstance(const Locale& where, UErrorCode& status);
    static BreakIterator* __cdecl
    createSentenceInstance(const Locale& where, UErrorCode& status);
    static BreakIterator* __cdecl
    createTitleInstance(const Locale& where, UErrorCode& status);
    static const Locale* __cdecl getAvailableLocales(int32_t& count);
    static UnicodeString& __cdecl getDisplayName(const Locale& objectLocale,
                                         const Locale& displayLocale,
                                         UnicodeString& name);
    static UnicodeString& __cdecl getDisplayName(const Locale& objectLocale,
                                         UnicodeString& name);
    virtual BreakIterator * createBufferClone(void *stackBuffer,
                                               int32_t &BufferSize,
                                               UErrorCode &status) = 0;
    inline UBool isBufferClone(void);
    static URegistryKey __cdecl registerInstance(BreakIterator* toAdopt,
                                        const Locale& locale,
                                        UBreakIteratorType kind,
                                        UErrorCode& status);
    static UBool __cdecl unregister(URegistryKey key, UErrorCode& status);
    static StringEnumeration* __cdecl getAvailableLocales(void);
    Locale getLocale(ULocDataLocaleType type, UErrorCode& status) const;
    const char *getLocaleID(ULocDataLocaleType type, UErrorCode& status) const;
    virtual BreakIterator &refreshInputText(UText *input, UErrorCode &status) = 0;
 private:
    static BreakIterator* buildInstance(const Locale& loc, const char *type, int32_t kind, UErrorCode& status);
    static BreakIterator* createInstance(const Locale& loc, int32_t kind, UErrorCode& status);
    static BreakIterator* makeInstance(const Locale& loc, int32_t kind, UErrorCode& status);
    friend class ICUBreakIteratorFactory;
    friend class ICUBreakIteratorService;
protected:
    BreakIterator();
    BreakIterator (const BreakIterator &other) : UObject(other) {}
    BreakIterator (const Locale& valid, const Locale& actual);
private:
    char actualLocale[157];
    char validLocale[157];
    BreakIterator& operator=(const BreakIterator&);
};
}
}
extern "C" {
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
struct USetAdder {
    USet *set;
    USetAdd *add;
    USetAddRange *addRange;
    USetAddString *addString;
    USetRemove *remove;
    USetRemoveRange *removeRange;
};
typedef struct USetAdder USetAdder;
}
extern "C++" {
namespace icu_58 {
class UnicodeString;
class ParsePosition;
class SymbolTable;
class RuleCharacterIterator : public UMemory {
private:
    const UnicodeString& text;
    ParsePosition& pos;
    const SymbolTable* sym;
    const UnicodeString* buf;
    int32_t bufPos;
public:
    enum { DONE = -1 };
    enum { PARSE_VARIABLES = 1 };
    enum { PARSE_ESCAPES = 2 };
    enum { SKIP_WHITESPACE = 4 };
    RuleCharacterIterator(const UnicodeString& text, const SymbolTable* sym,
                          ParsePosition& pos);
    UBool atEnd() const;
    UChar32 next(int32_t options, UBool& isEscaped, UErrorCode& ec);
    inline UBool inVariable() const;
    struct Pos : public UMemory {
    private:
        const UnicodeString* buf;
        int32_t pos;
        int32_t bufPos;
        friend class RuleCharacterIterator;
    };
    void getPos(Pos& p) const;
    void setPos(const Pos& p);
    void skipIgnored(int32_t options);
    UnicodeString& lookahead(UnicodeString& result, int32_t maxLookAhead = -1) const;
    void jumpahead(int32_t count);
private:
    UChar32 _current() const;
    void _advance(int32_t count);
};
}
}
typedef void __cdecl UObjectDeleter(void* obj);
extern "C" {
typedef UBool __cdecl cleanupFunc(void);
}
typedef enum ECleanupCommonType {
    UCLN_COMMON_START = -1,
    UCLN_COMMON_USPREP,
    UCLN_COMMON_BREAKITERATOR,
    UCLN_COMMON_BREAKITERATOR_DICT,
    UCLN_COMMON_SERVICE,
    UCLN_COMMON_LOCALE_KEY_TYPE,
    UCLN_COMMON_LOCALE,
    UCLN_COMMON_LOCALE_AVAILABLE,
    UCLN_COMMON_ULOC,
    UCLN_COMMON_CURRENCY,
    UCLN_COMMON_LOADED_NORMALIZER2,
    UCLN_COMMON_NORMALIZER2,
    UCLN_COMMON_USET,
    UCLN_COMMON_UNAMES,
    UCLN_COMMON_UPROPS,
    UCLN_COMMON_UCNV,
    UCLN_COMMON_UCNV_IO,
    UCLN_COMMON_UDATA,
    UCLN_COMMON_PUTIL,
    UCLN_COMMON_LIST_FORMATTER,
    UCLN_COMMON_UINIT,
    UCLN_COMMON_UNIFIED_CACHE,
    UCLN_COMMON_URES,
    UCLN_COMMON_COUNT
} ECleanupCommonType;
extern "C" void __cdecl ucln_common_registerCleanup_58(ECleanupCommonType type, cleanupFunc *func);   // 0x0000000143434BB0
extern "C++" {
namespace icu_58 {
class UnicodeMatcher;
}
}
extern "C" {
typedef int32_t __cdecl
UComparator(const void *context, const void *left, const void *right);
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

inline void* UVector::operator[](int32_t index) const { return elementAt(index);
}

inline UBool UVector::operator!=(const UVector& other) {
    return !operator==(other);
}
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
extern "C" void __cdecl uchar_addPropertyStarts_58(const USetAdder *sa, UErrorCode *pErrorCode);   // 0x0000000145342470
// iblis: differs the library's own declaration
extern "C" void __cdecl upropsvec_addPropertyStarts_58(const USetAdder *sa, UErrorCode *pErrorCode);   // 0x00000001453427F0
// iblis: differs the library's own declaration
extern "C++" {
namespace icu_58 {
class UnicodeSet;
class ByteSink;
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
typedef void *__cdecl UMemAllocFn(const void *context, size_t size);
typedef void *__cdecl UMemReallocFn(const void *context, void *mem, size_t size);
typedef void *UMTX;
typedef void __cdecl UMtxInitFn (const void *context, UMTX *mutex, UErrorCode* status);
typedef void __cdecl UMtxFn (const void *context, UMTX *mutex);
typedef int32_t __cdecl UMtxAtomicFn(const void *context, int32_t *p);
extern "C++" {
namespace icu_58 {
struct UInitOnce;
typedef volatile LONG u_atomic_int32_t;

inline int32_t umtx_loadAcquire(u_atomic_int32_t &var) {
    return InterlockedCompareExchange(&var, 0, 0);
}
struct UInitOnce {
    u_atomic_int32_t fState;
    UErrorCode fErrCode;
    void reset() {fState = 0;};
    UBool isReset() {return umtx_loadAcquire(fState) == 0;};
};
}
}
extern "C" {
struct UTrie2;
typedef struct UTrie2 UTrie2;
typedef uint32_t __cdecl
UTrie2EnumValue(const void *context, uint32_t value);
typedef UBool __cdecl
UTrie2EnumRange(const void *context, UChar32 start, UChar32 end, uint32_t value);
struct UNewTrie2;
typedef struct UNewTrie2 UNewTrie2;
struct UTrie2 {
    const uint16_t *index;
    const uint16_t *data16;
    const uint32_t *data32;
    int32_t indexLength, dataLength;
    uint16_t index2NullOffset;
    uint16_t dataNullOffset;
    uint32_t initialValue;
    uint32_t errorValue;
    UChar32 highStart;
    int32_t highValueIndex;
    void *memory;
    int32_t length;
    UBool isMemoryOwned;
    UBool padding1;
    int16_t padding2;
    UNewTrie2 *newTrie;
};
enum {
    UTRIE2_SHIFT_1=6+5,
    UTRIE2_SHIFT_2=5,
    UTRIE2_SHIFT_1_2=UTRIE2_SHIFT_1-UTRIE2_SHIFT_2,
    UTRIE2_OMITTED_BMP_INDEX_1_LENGTH=0x10000>>UTRIE2_SHIFT_1,
    UTRIE2_CP_PER_INDEX_1_ENTRY=1<<UTRIE2_SHIFT_1,
    UTRIE2_INDEX_2_BLOCK_LENGTH=1<<UTRIE2_SHIFT_1_2,
    UTRIE2_INDEX_2_MASK=UTRIE2_INDEX_2_BLOCK_LENGTH-1,
    UTRIE2_DATA_BLOCK_LENGTH=1<<UTRIE2_SHIFT_2,
    UTRIE2_DATA_MASK=UTRIE2_DATA_BLOCK_LENGTH-1,
    UTRIE2_INDEX_SHIFT=2,
    UTRIE2_DATA_GRANULARITY=1<<UTRIE2_INDEX_SHIFT,
    UTRIE2_INDEX_2_OFFSET=0,
    UTRIE2_LSCP_INDEX_2_OFFSET=0x10000>>UTRIE2_SHIFT_2,
    UTRIE2_LSCP_INDEX_2_LENGTH=0x400>>UTRIE2_SHIFT_2,
    UTRIE2_INDEX_2_BMP_LENGTH=UTRIE2_LSCP_INDEX_2_OFFSET+UTRIE2_LSCP_INDEX_2_LENGTH,
    UTRIE2_UTF8_2B_INDEX_2_OFFSET=UTRIE2_INDEX_2_BMP_LENGTH,
    UTRIE2_UTF8_2B_INDEX_2_LENGTH=0x800>>6,
    UTRIE2_INDEX_1_OFFSET=UTRIE2_UTF8_2B_INDEX_2_OFFSET+UTRIE2_UTF8_2B_INDEX_2_LENGTH,
    UTRIE2_MAX_INDEX_1_LENGTH=0x100000>>UTRIE2_SHIFT_1,
    UTRIE2_BAD_UTF8_DATA_OFFSET=0x80,
    UTRIE2_DATA_START_OFFSET=0xc0
};
}
extern "C++" {
namespace icu_58 {
struct CanonIterData;
class Normalizer2Impl;
class ReorderingBuffer : public UMemory {
public:
    ReorderingBuffer(const Normalizer2Impl &ni, UnicodeString &dest) :
        impl(ni), str(dest),
        start(0), reorderStart(0), limit(0),
        remainingCapacity(0), lastCC(0) {}
    ~ReorderingBuffer() {
        if(start!=0) {
            str.releaseBuffer((int32_t)(limit-start));
        }
    }
    UBool init(int32_t destCapacity, UErrorCode &errorCode);
    UBool isEmpty() const { return start==limit; }
    int32_t length() const { return (int32_t)(limit-start); }
    UChar *getStart() { return start; }
    UChar *getLimit() { return limit; }
    uint8_t getLastCC() const { return lastCC; }
    UBool equals(const UChar *start, const UChar *limit) const;
    void setLastChar(UChar c) {
        *(limit-1)=c;
    }
    UBool append(UChar32 c, uint8_t cc, UErrorCode &errorCode) {
        return (c<=0xffff) ?
            appendBMP((UChar)c, cc, errorCode) :
            appendSupplementary(c, cc, errorCode);
    }
    UBool append(const UChar *s, int32_t length,
                 uint8_t leadCC, uint8_t trailCC,
                 UErrorCode &errorCode);
    UBool appendBMP(UChar c, uint8_t cc, UErrorCode &errorCode) {
        if(remainingCapacity==0 && !resize(1, errorCode)) {
            return 0;
        }
        if(lastCC<=cc || cc==0) {
            *limit++=c;
            lastCC=cc;
            if(cc<=1) {
                reorderStart=limit;
            }
        } else {
            insert(c, cc);
        }
        --remainingCapacity;
        return 1;
    }
    UBool appendZeroCC(UChar32 c, UErrorCode &errorCode);
    UBool appendZeroCC(const UChar *s, const UChar *sLimit, UErrorCode &errorCode);
    void remove();
    void removeSuffix(int32_t suffixLength);
    void setReorderingLimit(UChar *newLimit) {
        remainingCapacity+=(int32_t)(limit-newLimit);
        reorderStart=limit=newLimit;
        lastCC=0;
    }
    void copyReorderableSuffixTo(UnicodeString &s) const {
        s.setTo(reorderStart, (int32_t)(limit-reorderStart));
    }
private:
    UBool appendSupplementary(UChar32 c, uint8_t cc, UErrorCode &errorCode);
    void insert(UChar32 c, uint8_t cc);
    static void writeCodePoint(UChar *p, UChar32 c) {
        if(c<=0xffff) {
            *p=(UChar)c;
        } else {
            p[0]=(UChar)(((c)>>10)+0xd7c0);
            p[1]=(UChar)(((c)&0x3ff)|0xdc00);
        }
    }
    UBool resize(int32_t appendLength, UErrorCode &errorCode);
    const Normalizer2Impl &impl;
    UnicodeString &str;
    UChar *start, *reorderStart, *limit;
    int32_t remainingCapacity;
    uint8_t lastCC;
    void setIterator() { codePointStart=limit; }
    void skipPrevious();
    uint8_t previousCC();
    UChar *codePointStart, *codePointLimit;
};
class Normalizer2Impl : public UObject {
public:
    Normalizer2Impl() : normTrie(0), fCanonIterData(0) {
        fCanonIterDataInitOnce.reset();
    }
    virtual ~Normalizer2Impl();

    void init(const int32_t *inIndexes, const UTrie2 *inTrie,
              const uint16_t *inExtraData, const uint8_t *inSmallFCD);

    void addLcccChars(UnicodeSet &set) const;
    void addPropertyStarts(const USetAdder *sa, UErrorCode &errorCode) const;   // 0x000000014342D170
    void addCanonIterPropertyStarts(const USetAdder *sa, UErrorCode &errorCode) const;   // 0x000000014342D250



    const UTrie2 *getNormTrie() const { return normTrie; }

    UBool ensureCanonIterData(UErrorCode &errorCode) const;

    uint16_t getNorm16(UChar32 c) const { return ((normTrie))->index[((uint32_t)((c))<0xd800 ? (((int32_t)((((normTrie))->index)[(0)+(((c))>>UTRIE2_SHIFT_2)]) <<UTRIE2_INDEX_SHIFT)+ (((c))&UTRIE2_DATA_MASK)) : (uint32_t)((c))<=0xffff ? (((int32_t)((((normTrie))->index)[(((c))<=0xdbff ? UTRIE2_LSCP_INDEX_2_OFFSET-(0xd800>>UTRIE2_SHIFT_2) : 0)+(((c))>>UTRIE2_SHIFT_2)]) <<UTRIE2_INDEX_SHIFT)+ (((c))&UTRIE2_DATA_MASK)) : (uint32_t)((c))>0x10ffff ? ((normTrie)->indexLength)+UTRIE2_BAD_UTF8_DATA_OFFSET : ((c))>=((normTrie))->highStart ? ((normTrie))->highValueIndex : (((int32_t)((((normTrie))->index)[ (((normTrie))->index)[(UTRIE2_INDEX_1_OFFSET-UTRIE2_OMITTED_BMP_INDEX_1_LENGTH)+ (((c))>>UTRIE2_SHIFT_1)]+ ((((c))>>UTRIE2_SHIFT_2)&UTRIE2_INDEX_2_MASK)]) <<UTRIE2_INDEX_SHIFT)+ (((c))&UTRIE2_DATA_MASK)))]; }

    UNormalizationCheckResult getCompQuickCheck(uint16_t norm16) const {
        if(norm16<minNoNo || MIN_YES_YES_WITH_CC<=norm16) {
            return UNORM_YES;
        } else if(minMaybeYes<=norm16) {
            return UNORM_MAYBE;
        } else {
            return UNORM_NO;
        }
    }
    UBool isAlgorithmicNoNo(uint16_t norm16) const { return limitNoNo<=norm16 && norm16<minMaybeYes; }
    UBool isCompNo(uint16_t norm16) const { return minNoNo<=norm16 && norm16<minMaybeYes; }
    UBool isDecompYes(uint16_t norm16) const { return norm16<minYesNo || minMaybeYes<=norm16; }

    uint8_t getCC(uint16_t norm16) const {
        if(norm16>=MIN_NORMAL_MAYBE_YES) {
            return (uint8_t)norm16;
        }
        if(norm16<minNoNo || limitNoNo<=norm16) {
            return 0;
        }
        return getCCFromNoNo(norm16);
    }
    static uint8_t getCCFromYesOrMaybe(uint16_t norm16) {
        return norm16>=MIN_NORMAL_MAYBE_YES ? (uint8_t)norm16 : 0;
    }






    uint16_t getFCD16(UChar32 c) const {
        if(c<0) {
            return 0;
        } else if(c<0x180) {
            return tccc180[c];
        } else if(c<=0xffff) {
            if(!singleLeadMightHaveNonZeroFCD16(c)) { return 0; }
        }
        return getFCD16FromNormData(c);
    }
    uint16_t nextFCD16(const UChar *&s, const UChar *limit) const {
        UChar32 c=*s++;
        if(c<0x180) {
            return tccc180[c];
        } else if(!singleLeadMightHaveNonZeroFCD16(c)) {
            return 0;
        }
        UChar c2;
        if((((c)&0xfffffc00)==0xd800) && s!=limit && (((c2=*s)&0xfffffc00)==0xdc00)) {
            c=(((UChar32)(c)<<10UL)+(UChar32)(c2)-((0xd800<<10UL)+0xdc00-0x10000));
            ++s;
        }
        return getFCD16FromNormData(c);
    }






    uint16_t previousFCD16(const UChar *start, const UChar *&s) const {
        UChar32 c=*--s;
        if(c<0x180) {
            return tccc180[c];
        }
        if(!(((c)&0xfffffc00)==0xdc00)) {
            if(!singleLeadMightHaveNonZeroFCD16(c)) {
                return 0;
            }
        } else {
            UChar c2;
            if(start<s && (((c2=*(s-1))&0xfffffc00)==0xd800)) {
                c=(((UChar32)(c2)<<10UL)+(UChar32)(c)-((0xd800<<10UL)+0xdc00-0x10000));
                --s;
            }
        }
        return getFCD16FromNormData(c);
    }


    uint16_t getFCD16FromBelow180(UChar32 c) const { return tccc180[c]; }

    UBool singleLeadMightHaveNonZeroFCD16(UChar32 lead) const {

        uint8_t bits=smallFCD[lead>>8];
        if(bits==0) { return false; }
        return (UBool)((bits>>((lead>>5)&7))&1);
    }

    uint16_t getFCD16FromNormData(UChar32 c) const;

    void makeCanonIterDataFromNorm16(UChar32 start, UChar32 end, uint16_t norm16,
                                     CanonIterData &newData, UErrorCode &errorCode) const;
    const UChar *getDecomposition(UChar32 c, UChar buffer[4], int32_t &length) const;
    const UChar *getRawDecomposition(UChar32 c, UChar buffer[30], int32_t &length) const;

    UChar32 composePair(UChar32 a, UChar32 b) const;

    UBool isCanonSegmentStarter(UChar32 c) const;
    UBool getCanonStartSet(UChar32 c, UnicodeSet &set) const;

    enum {
        MIN_CCC_LCCC_CP=0x300
    };

    enum {
        MIN_YES_YES_WITH_CC=0xff01,
        JAMO_VT=0xff00,
        MIN_NORMAL_MAYBE_YES=0xfe00,
        JAMO_L=1,
        MAX_DELTA=0x40
    };

    enum {

        IX_NORM_TRIE_OFFSET,
        IX_EXTRA_DATA_OFFSET,
        IX_SMALL_FCD_OFFSET,
        IX_RESERVED3_OFFSET,
        IX_RESERVED4_OFFSET,
        IX_RESERVED5_OFFSET,
        IX_RESERVED6_OFFSET,
        IX_TOTAL_SIZE,


        IX_MIN_DECOMP_NO_CP,
        IX_MIN_COMP_NO_MAYBE_CP,


        IX_MIN_YES_NO,
        IX_MIN_NO_NO,
        IX_LIMIT_NO_NO,
        IX_MIN_MAYBE_YES,

        IX_MIN_YES_NO_MAPPINGS_ONLY,

        IX_RESERVED15,
        IX_COUNT
    };

    enum {
        MAPPING_HAS_CCC_LCCC_WORD=0x80,
        MAPPING_HAS_RAW_MAPPING=0x40,
        MAPPING_NO_COMP_BOUNDARY_AFTER=0x20,
        MAPPING_LENGTH_MASK=0x1f
    };

    enum {
        COMP_1_LAST_TUPLE=0x8000,
        COMP_1_TRIPLE=1,
        COMP_1_TRAIL_LIMIT=0x3400,
        COMP_1_TRAIL_MASK=0x7ffe,
        COMP_1_TRAIL_SHIFT=9,
        COMP_2_TRAIL_SHIFT=6,
        COMP_2_TRAIL_MASK=0xffc0
    };




    UnicodeString &decompose(const UnicodeString &src, UnicodeString &dest,
                             UErrorCode &errorCode) const;





    void decompose(const UChar *src, const UChar *limit,
                   UnicodeString &dest, int32_t destLengthEstimate,
                   UErrorCode &errorCode) const;

    const UChar *decompose(const UChar *src, const UChar *limit,
                           ReorderingBuffer *buffer, UErrorCode &errorCode) const;
    void decomposeAndAppend(const UChar *src, const UChar *limit,
                            UBool doDecompose,
                            UnicodeString &safeMiddle,
                            ReorderingBuffer &buffer,
                            UErrorCode &errorCode) const;
    UBool compose(const UChar *src, const UChar *limit,
                  UBool onlyContiguous,
                  UBool doCompose,
                  ReorderingBuffer &buffer,
                  UErrorCode &errorCode) const;
    const UChar *composeQuickCheck(const UChar *src, const UChar *limit,
                                   UBool onlyContiguous,
                                   UNormalizationCheckResult *pQCResult) const;
    void composeAndAppend(const UChar *src, const UChar *limit,
                          UBool doCompose,
                          UBool onlyContiguous,
                          UnicodeString &safeMiddle,
                          ReorderingBuffer &buffer,
                          UErrorCode &errorCode) const;
    const UChar *makeFCD(const UChar *src, const UChar *limit,
                         ReorderingBuffer *buffer, UErrorCode &errorCode) const;
    void makeFCDAndAppend(const UChar *src, const UChar *limit,
                          UBool doMakeFCD,
                          UnicodeString &safeMiddle,
                          ReorderingBuffer &buffer,
                          UErrorCode &errorCode) const;

    UBool hasDecompBoundary(UChar32 c, UBool before) const;
    UBool isDecompInert(UChar32 c) const { return isDecompYesAndZeroCC(getNorm16(c)); }

    UBool hasCompBoundaryBefore(UChar32 c) const {
        return c<minCompNoMaybeCP || hasCompBoundaryBefore(c, getNorm16(c));
    }
    UBool hasCompBoundaryAfter(UChar32 c, UBool onlyContiguous, UBool testInert) const;

    UBool hasFCDBoundaryBefore(UChar32 c) const { return c<MIN_CCC_LCCC_CP || getFCD16(c)<=0xff; }
    UBool hasFCDBoundaryAfter(UChar32 c) const {
        uint16_t fcd16=getFCD16(c);
        return fcd16<=1 || (fcd16&0xff)==0;
    }
    UBool isFCDInert(UChar32 c) const { return getFCD16(c)<=1; }
private:
    UBool isMaybe(uint16_t norm16) const { return minMaybeYes<=norm16 && norm16<=JAMO_VT; }
    UBool isMaybeOrNonZeroCC(uint16_t norm16) const { return norm16>=minMaybeYes; }
    static UBool isInert(uint16_t norm16) { return norm16==0; }
    static UBool isJamoL(uint16_t norm16) { return norm16==1; }
    static UBool isJamoVT(uint16_t norm16) { return norm16==JAMO_VT; }
    UBool isHangul(uint16_t norm16) const { return norm16==minYesNo; }
    UBool isCompYesAndZeroCC(uint16_t norm16) const { return norm16<minNoNo; }
    UBool isDecompYesAndZeroCC(uint16_t norm16) const {
        return norm16<minYesNo ||
               norm16==JAMO_VT ||
               (minMaybeYes<=norm16 && norm16<=MIN_NORMAL_MAYBE_YES);
    }





    UBool isMostDecompYesAndZeroCC(uint16_t norm16) const {
        return norm16<minYesNo || norm16==MIN_NORMAL_MAYBE_YES || norm16==JAMO_VT;
    }
    UBool isDecompNoAlgorithmic(uint16_t norm16) const { return norm16>=limitNoNo; }






    uint8_t getCCFromNoNo(uint16_t norm16) const {
        const uint16_t *mapping=getMapping(norm16);
        if(*mapping&MAPPING_HAS_CCC_LCCC_WORD) {
            return (uint8_t)*(mapping-1);
        } else {
            return 0;
        }
    }

    uint8_t getTrailCCFromCompYesAndZeroCC(const UChar *cpStart, const UChar *cpLimit) const;


    UChar32 mapAlgorithmic(UChar32 c, uint16_t norm16) const {
        return c+norm16-(minMaybeYes-MAX_DELTA-1);
    }


    const uint16_t *getMapping(uint16_t norm16) const { return extraData+norm16; }
    const uint16_t *getCompositionsListForDecompYes(uint16_t norm16) const {
        if(norm16==0 || MIN_NORMAL_MAYBE_YES<=norm16) {
            return 0;
        } else if(norm16<minMaybeYes) {
            return extraData+norm16;
        } else {
            return maybeYesCompositions+norm16-minMaybeYes;
        }
    }
    const uint16_t *getCompositionsListForComposite(uint16_t norm16) const {
        const uint16_t *list=extraData+norm16;
        return list+
            1+
            (*list&MAPPING_LENGTH_MASK);
    }




    const uint16_t *getCompositionsList(uint16_t norm16) const {
        return isDecompYes(norm16) ?
                getCompositionsListForDecompYes(norm16) :
                getCompositionsListForComposite(norm16);
    }

    const UChar *copyLowPrefixFromNulTerminated(const UChar *src,
                                                UChar32 minNeedDataCP,
                                                ReorderingBuffer *buffer,
                                                UErrorCode &errorCode) const;
    UBool decomposeShort(const UChar *src, const UChar *limit,
                         ReorderingBuffer &buffer, UErrorCode &errorCode) const;
    UBool decompose(UChar32 c, uint16_t norm16,
                    ReorderingBuffer &buffer, UErrorCode &errorCode) const;

    static int32_t combine(const uint16_t *list, UChar32 trail);
    void addComposites(const uint16_t *list, UnicodeSet &set) const;
    void recompose(ReorderingBuffer &buffer, int32_t recomposeStartIndex,
                   UBool onlyContiguous) const;

    UBool hasCompBoundaryBefore(UChar32 c, uint16_t norm16) const;
    const UChar *findPreviousCompBoundary(const UChar *start, const UChar *p) const;
    const UChar *findNextCompBoundary(const UChar *p, const UChar *limit) const;

    const UChar *findPreviousFCDBoundary(const UChar *start, const UChar *p) const;
    const UChar *findNextFCDBoundary(const UChar *p, const UChar *limit) const;

    int32_t getCanonValue(UChar32 c) const;
    const UnicodeSet &getCanonStartSet(int32_t n) const;




    UChar32 minDecompNoCP;
    UChar32 minCompNoMaybeCP;


    uint16_t minYesNo;
    uint16_t minYesNoMappingsOnly;
    uint16_t minNoNo;
    uint16_t limitNoNo;
    uint16_t minMaybeYes;

    const UTrie2 *normTrie;
    const uint16_t *maybeYesCompositions;
    const uint16_t *extraData;
    const uint8_t *smallFCD;
    uint8_t tccc180[0x180];

public:
    UInitOnce fCanonIterDataInitOnce;
    CanonIterData *fCanonIterData;
};
class Normalizer2Factory {
public:
    static const Normalizer2 *getFCDInstance(UErrorCode &errorCode);
    static const Normalizer2 *getFCCInstance(UErrorCode &errorCode);
    static const Normalizer2 *getNoopInstance(UErrorCode &errorCode);

    static const Normalizer2 *getInstance(UNormalizationMode mode, UErrorCode &errorCode);

    static const Normalizer2Impl *getNFCImpl(UErrorCode &errorCode);   // 0x00000001433FFD80
    static const Normalizer2Impl *getNFKCImpl(UErrorCode &errorCode);   // 0x0000000143437F80
    static const Normalizer2Impl *getNFKC_CFImpl(UErrorCode &errorCode);   // 0x0000000143437FD0



    static const Normalizer2Impl *getImpl(const Normalizer2 *norm2);
private:
    Normalizer2Factory();
};
class UnicodeString;
}
}
extern "C" {
struct UCaseProps;
typedef struct UCaseProps UCaseProps;
}
extern "C" const UCaseProps * __cdecl ucase_getSingleton_58(void);   // 0x000000014340D610
// iblis: differs the library's own declaration
extern "C" void __cdecl ucase_addPropertyStarts_58(const UCaseProps *csp, const USetAdder *sa, UErrorCode *pErrorCode);   // 0x000000014340D620
// iblis: differs the library's own declaration
extern "C" {
typedef UChar32 __cdecl
UCaseContextIterator(void *context, int8_t dir);
typedef int32_t __cdecl
UCaseMapFull(const UCaseProps *csp, UChar32 c,
             UCaseContextIterator *iter, void *context,
             const UChar **pString,
             const char *locale, int32_t *locCache);
struct UBiDiProps;
typedef struct UBiDiProps UBiDiProps;
extern "C" const UBiDiProps * ubidi_getSingleton_58(void);   // 0x0000000145346410
// iblis: differs the library's own declaration
extern "C" void ubidi_addPropertyStarts_58(const UBiDiProps *bdp, const USetAdder *sa, UErrorCode *pErrorCode);   // 0x0000000145346420
// iblis: differs the library's own declaration
}
using namespace icu_58;
extern "C" {
static UBool __cdecl uset_cleanup();
struct Inclusion {
    UnicodeSet *fSet;
    UInitOnce fInitOnce;
};
static Inclusion gInclusions[UPROPS_SRC_COUNT];
static UnicodeSet *uni32Singleton;
static icu::UInitOnce uni32InitOnce = {0, U_ZERO_ERROR};

static void __cdecl _set_add(USet *set, UChar32 c) {
    ((UnicodeSet *)set)->add(c);
}

static void __cdecl _set_addRange(USet *set, UChar32 start, UChar32 end) {
    ((UnicodeSet *)set)->add(start, end);
}

static void __cdecl _set_addString(USet *set, const UChar *str, int32_t length) {
    ((UnicodeSet *)set)->add_14343CCD0(UnicodeString((UBool)(length<0), str, length));
}

static UBool __cdecl uset_cleanup(void) {
    for(int32_t i = UPROPS_SRC_NONE; i < UPROPS_SRC_COUNT; ++i) {
        Inclusion &in = gInclusions[i];
        delete in.fSet;
        in.fSet = 0;
        in.fInitOnce.reset();
    }
    delete uni32Singleton;
    uni32Singleton = 0;
    uni32InitOnce.reset();
    return 1;
}
}
extern "C++" {
namespace icu_58 {

#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uniset_props.cpp"
// 0x000000014347CC70
void __cdecl UnicodeSet_initInclusion(int32_t src, UErrorCode &status) {



    assert(src >=0 && src<UPROPS_SRC_COUNT);
    UnicodeSet * &incl = gInclusions[src].fSet;
    assert(incl == 0);

    incl = new UnicodeSet();
    if (incl == 0) {
        status = U_MEMORY_ALLOCATION_ERROR;
        return;
    }
    USetAdder sa = {
        (USet *)incl,
        _set_add,
        _set_addRange,
        _set_addString,
        0,
        0
    };

    incl->ensureCapacity(3072, status);
    switch(src) {
    case UPROPS_SRC_CHAR:
        uchar_addPropertyStarts_58(&sa, &status);
        break;
    case UPROPS_SRC_PROPSVEC:
        upropsvec_addPropertyStarts_58(&sa, &status);
        break;
    case UPROPS_SRC_CHAR_AND_PROPSVEC:
        uchar_addPropertyStarts_58(&sa, &status);
        upropsvec_addPropertyStarts_58(&sa, &status);
        break;

    case UPROPS_SRC_CASE_AND_NORM: {
        const Normalizer2Impl *impl=Normalizer2Factory::getNFCImpl(status);
        if(U_SUCCESS(status)) {
            impl->addPropertyStarts(&sa, status);
        }
        ucase_addPropertyStarts_58(ucase_getSingleton_58(), &sa, &status);
        break;
    }
    case UPROPS_SRC_NFC: {
        const Normalizer2Impl *impl=Normalizer2Factory::getNFCImpl(status);
        if(U_SUCCESS(status)) {
            impl->addPropertyStarts(&sa, status);
        }
        break;
    }
    case UPROPS_SRC_NFKC: {
        const Normalizer2Impl *impl=Normalizer2Factory::getNFKCImpl(status);
        if(U_SUCCESS(status)) {
            impl->addPropertyStarts(&sa, status);
        }
        break;
    }
    case UPROPS_SRC_NFKC_CF: {
        const Normalizer2Impl *impl=Normalizer2Factory::getNFKC_CFImpl(status);
        if(U_SUCCESS(status)) {
            impl->addPropertyStarts(&sa, status);
        }
        break;
    }
    case UPROPS_SRC_NFC_CANON_ITER: {
        const Normalizer2Impl *impl=Normalizer2Factory::getNFCImpl(status);
        if(U_SUCCESS(status)) {
            impl->addCanonIterPropertyStarts(&sa, status);
        }
        break;
    }

    case UPROPS_SRC_CASE:
        ucase_addPropertyStarts_58(ucase_getSingleton_58(), &sa, &status);
        break;
    case UPROPS_SRC_BIDI:
        ubidi_addPropertyStarts_58(ubidi_getSingleton_58(), &sa, &status);
        break;
    default:
        status = U_INTERNAL_PROGRAM_ERROR;
        break;
    }

    if (U_FAILURE(status)) {
        delete incl;
        incl = 0;
        return;
    }

    incl->compact();
    ucln_common_registerCleanup_58(UCLN_COMMON_USET, uset_cleanup);
}
}
}
