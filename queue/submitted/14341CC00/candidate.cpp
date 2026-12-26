// ICU 58.1 (ICU licence): the library's own text.
// iblis: std:c++17
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <stdarg.h>
#include <string.h>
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
extern "C++" {
namespace icu_58 {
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
typedef struct UBreakIterator UBreakIterator;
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
}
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
struct UText;
typedef struct UText UText;
extern "C" UText * __cdecl
utext_openCharacterIterator_58(UText *ut, icu::CharacterIterator *ci, UErrorCode *status);
extern "C" int64_t __cdecl
utext_nativeLength_58(UText *ut);
extern "C" int64_t __cdecl
utext_getNativeIndex_58(const UText *ut);
extern "C" void __cdecl
utext_setNativeIndex_58(UText *ut, int64_t nativeIndex);
enum {
    UTEXT_PROVIDER_LENGTH_IS_EXPENSIVE = 1,
    UTEXT_PROVIDER_STABLE_CHUNKS = 2,
    UTEXT_PROVIDER_WRITABLE = 3,
    UTEXT_PROVIDER_HAS_META_DATA = 4,
     UTEXT_PROVIDER_OWNS_TEXT = 5
};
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
extern "C" UText * __cdecl
utext_setup_58(UText *ut, int32_t extraSpace, UErrorCode *status);
}
extern "C" UChar32 __cdecl
utf8_nextCharSafeBody_58(const uint8_t *s, int32_t *pi, int32_t length, UChar32 c, UBool strict);
extern "C" UChar32 __cdecl
utf8_prevCharSafeBody_58(const uint8_t *s, int32_t start, int32_t *pi, UChar32 c, UBool strict);
extern "C" int32_t __cdecl
utf8_back1SafeBody_58(const uint8_t *s, int32_t start, int32_t i);
struct USet;
typedef struct USet USet;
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
class UnicodeString;
}
}
extern "C" {
struct UCaseProps;
typedef struct UCaseProps UCaseProps;
typedef UChar32 __cdecl
UCaseContextIterator(void *context, int8_t dir);
typedef int32_t __cdecl
UCaseMapFull(const UCaseProps *csp, UChar32 c,
             UCaseContextIterator *iter, void *context,
             const UChar **pString,
             const char *locale, int32_t *locCache);
}
struct UCaseMap {
    const UCaseProps *csp;
    UBreakIterator *iter;
    char locale[32];
    int32_t locCache;
    uint32_t options;
};
typedef int32_t __cdecl
UTF8CaseMapper(const UCaseMap *csm,
               uint8_t *dest, int32_t destCapacity,
               const uint8_t *src, int32_t srcLength,
               UErrorCode *pErrorCode);
extern "C" int32_t __cdecl
u_terminateUChars_58(UChar *dest, int32_t destCapacity, int32_t length, UErrorCode *pErrorCode);
extern "C" void uprv_checkValidMemory(const void *p, size_t n);
extern "C" void * __cdecl
uprv_malloc_58(size_t s) ;
extern "C" void __cdecl
uprv_free_58(void *mem);
using namespace icu_58;

static void invalidateChunk(UText *ut) {
    ut->chunkLength = 0;
    ut->chunkNativeLimit = 0;
    ut->chunkNativeStart = 0;
    ut->chunkOffset = 0;
    ut->nativeIndexingLimit = 0;
}

static int32_t pinIndex(int64_t &index, int64_t limit) {
    if (index<0) {
        index = 0;
    } else if (index > limit) {
        index = limit;
    }
    return (int32_t)index;
}
extern "C" {

static void adjustPointer(UText *dest, const void **destPtr, const UText *src) {
    char *dptr = (char *)*destPtr;
    char *dUText = (char *)dest;
    char *sUText = (char *)src;
    if (dptr >= (char *)src->pExtra && dptr < ((char*)src->pExtra)+src->extraSize) {
        *destPtr = ((char *)dest->pExtra) + (dptr - (char *)src->pExtra);
    } else if (dptr>=sUText && dptr < sUText+src->sizeOfStruct) {
        *destPtr = dUText + (dptr-sUText);
    }
}

static UText * __cdecl shallowTextClone(UText * dest, const UText * src, UErrorCode * status) {
    if (U_FAILURE(*status)) {
        return 0;
    }
    int32_t srcExtraSize = src->extraSize;
    dest = utext_setup_58(dest, srcExtraSize, status);
    if (U_FAILURE(*status)) {
        return dest;
    }
    void *destExtra = dest->pExtra;
    int32_t flags = dest->flags;
    int sizeToCopy = src->sizeOfStruct;
    if (sizeToCopy > dest->sizeOfStruct) {
        sizeToCopy = dest->sizeOfStruct;
    }
    ( uprv_checkValidMemory(src, 1), :: memcpy(dest, src, sizeToCopy));
    dest->pExtra = destExtra;
    dest->flags = flags;
    if (srcExtraSize > 0) {
        ( uprv_checkValidMemory(src->pExtra, 1), :: memcpy(dest->pExtra, src->pExtra, srcExtraSize));
    }
    adjustPointer(dest, &dest->context, src);
    adjustPointer(dest, &dest->p, src);
    adjustPointer(dest, &dest->q, src);
    adjustPointer(dest, &dest->r, src);
    adjustPointer(dest, (const void **)&dest->chunkContents, src);
    dest->providerProperties &= ~((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT));
    return dest;
}
}
enum { UTF8_TEXT_CHUNK_SIZE=32 };
struct UTF8Buf {
    int32_t bufNativeStart;
    int32_t bufNativeLimit;
    int32_t bufStartIdx;
    int32_t bufLimitIdx;
    int32_t bufNILimit;
    int32_t toUCharsMapStart;
    UChar buf[UTF8_TEXT_CHUNK_SIZE+4];
    uint8_t mapToNative[UTF8_TEXT_CHUNK_SIZE+4];
    uint8_t mapToUChars[UTF8_TEXT_CHUNK_SIZE*3+6];
    int32_t align;
};
extern "C" {

static int64_t __cdecl utf8TextLength(UText *ut) {
    if (ut->b < 0) {
        const char *r = (const char *)ut->context + ut->c;
        while (*r != 0) {
            r++;
        }
        if ((r - (const char *)ut->context) < 0x7fffffff) {
            ut->b = (int32_t)(r - (const char *)ut->context);
        } else {
            ut->b = 0x7fffffff;
        }
        ut->providerProperties &= ~((int32_t)1<<(UTEXT_PROVIDER_LENGTH_IS_EXPENSIVE));
    }
    return ut->b;
}

#line 932 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static UBool __cdecl utf8TextAccess(UText *ut, int64_t index, UBool forward) {






    const uint8_t *s8=(const uint8_t *)ut->context;
    UTF8Buf *u8b = 0;
    int32_t length = ut->b;
    int32_t ix= (int32_t)index;
    int32_t mapIndex = 0;
    if (index<0) {
        ix=0;
    } else if (index > 0x7fffffff) {

        ix = 0x7fffffff;
    }


    if (ix>length) {
        if (length>=0) {
            ix=length;
        } else if (ix>=ut->c) {




            while (ut->c<ix && s8[ut->c]!=0) {
                ut->c++;
            }

            if (s8[ut->c] == 0) {


                ix = ut->c;
                ut->b = ut->c;
                length = ut->c;
                ut->providerProperties &= ~((int32_t)1<<(UTEXT_PROVIDER_LENGTH_IS_EXPENSIVE));
            }
        }
    }




    if (forward) {
        if (ix==ut->chunkNativeLimit) {

            if (ix==length) {



                ut->chunkOffset = ut->chunkLength;
                return 0;
            } else {


                UTF8Buf *altB = (UTF8Buf *)ut->q;
                if (ix>=altB->bufNativeStart && ix<altB->bufNativeLimit) {
                    goto swapBuffers;
                }
            }
        }





        {
            u8b = (UTF8Buf *)ut->q;
            if (ix>=u8b->bufNativeStart && ix<u8b->bufNativeLimit) {

                goto swapBuffers;
            }
            if (ix == length) {



                if (ix == ut->chunkNativeLimit) {


                    ut->chunkOffset = ut->chunkLength;
                    return 0;
                }
                if (ix == u8b->bufNativeLimit) {


                    goto swapBuffersAndFail;
                }


                goto makeStubBuffer;
            }

            if (ix<ut->chunkNativeStart || ix>=ut->chunkNativeLimit) {

                goto fillForward;
            }


            u8b = (UTF8Buf *)ut->p;
            mapIndex = ix - u8b->toUCharsMapStart;
            ut->chunkOffset = u8b->mapToUChars[mapIndex] - u8b->bufStartIdx;
            return 1;

        }
    }






    if (ix==ut->chunkNativeStart) {

        if (ix==0) {



            ut->chunkOffset = 0;
            return 0;
        } else {


            UTF8Buf *altB = (UTF8Buf *)ut->q;
            if (ix>altB->bufNativeStart && ix<=altB->bufNativeLimit) {
                goto swapBuffers;
            }
        }
    }






    u8b = (UTF8Buf *)ut->q;
    if (ix>u8b->bufNativeStart && ix<=u8b->bufNativeLimit) {

        goto swapBuffers;
    }



    if (ix==0) {
        if (u8b->bufNativeStart==0) {


            goto swapBuffersAndFail;
        } else {



            goto makeStubBuffer;
        }
    }

    if (ix<=ut->chunkNativeStart || ix>ut->chunkNativeLimit) {

        goto fillReverse;
    }



    u8b = (UTF8Buf *)ut->p;
    mapIndex = ix - u8b->toUCharsMapStart;
    ut->chunkOffset = u8b->mapToUChars[mapIndex] - u8b->bufStartIdx;
    if (ut->chunkOffset==0) {





        return 0;
    } else {
        return 1;
    }



swapBuffers:



    {
        u8b = (UTF8Buf *)ut->q;
        ut->q = ut->p;
        ut->p = u8b;
        ut->chunkContents = &u8b->buf[u8b->bufStartIdx];
        ut->chunkLength = u8b->bufLimitIdx - u8b->bufStartIdx;
        ut->chunkNativeStart = u8b->bufNativeStart;
        ut->chunkNativeLimit = u8b->bufNativeLimit;
        ut->nativeIndexingLimit = u8b->bufNILimit;




        assert(ix>=u8b->bufNativeStart);
        assert(ix<=u8b->bufNativeLimit);
        mapIndex = ix - u8b->toUCharsMapStart;
        assert(mapIndex>=0);
        assert(mapIndex<(int32_t)sizeof(u8b->mapToUChars));
        ut->chunkOffset = u8b->mapToUChars[mapIndex] - u8b->bufStartIdx;

        return 1;
    }


 swapBuffersAndFail:








    u8b = (UTF8Buf *)ut->q;
    ut->q = ut->p;
    ut->p = u8b;
    ut->chunkContents = &u8b->buf[u8b->bufStartIdx];
    ut->chunkLength = u8b->bufLimitIdx - u8b->bufStartIdx;
    ut->chunkNativeStart = u8b->bufNativeStart;
    ut->chunkNativeLimit = u8b->bufNativeLimit;
    ut->nativeIndexingLimit = u8b->bufNILimit;




    if (ix==u8b->bufNativeLimit) {
        ut->chunkOffset = ut->chunkLength;
    } else {
        ut->chunkOffset = 0;
        assert(ix == u8b->bufNativeStart);
    }
    return 0;

makeStubBuffer:




    u8b = (UTF8Buf *)ut->q;
    u8b->bufNativeStart = ix;
    u8b->bufNativeLimit = ix;
    u8b->bufStartIdx = 0;
    u8b->bufLimitIdx = 0;
    u8b->bufNILimit = 0;
    u8b->toUCharsMapStart = ix;
    u8b->mapToNative[0] = 0;
    u8b->mapToUChars[0] = 0;
    goto swapBuffersAndFail;



fillForward:
    {

        { if(((((s8)[(ix)])&0xc0)==0x80)) { (ix)=utf8_back1SafeBody_58(s8, 0, (ix)); } };




        UTF8Buf *u8b = (UTF8Buf *)ut->q;
        ut->q = ut->p;
        ut->p = u8b;

        int32_t strLen = ut->b;
        UBool nulTerminated = 0;
        if (strLen < 0) {
            strLen = 0x7fffffff;
            nulTerminated = 1;
        }

        UChar *buf = u8b->buf;
        uint8_t *mapToNative = u8b->mapToNative;
        uint8_t *mapToUChars = u8b->mapToUChars;
        int32_t destIx = 0;
        int32_t srcIx = ix;
        UBool seenNonAscii = 0;
        UChar32 c = 0;


        while (destIx<UTF8_TEXT_CHUNK_SIZE) {
            c = s8[srcIx];
            if (c>0 && c<0x80) {


                buf[destIx] = (UChar)c;
                mapToNative[destIx] = (uint8_t)(srcIx - ix);
                mapToUChars[srcIx-ix] = (uint8_t)destIx;
                srcIx++;
                destIx++;
            } else {

                if (seenNonAscii == 0) {
                    seenNonAscii = 1;
                    u8b->bufNILimit = destIx;
                }

                int32_t cIx = srcIx;
                int32_t dIx = destIx;
                int32_t dIxSaved = destIx;
                { (c)=(uint8_t)(s8)[(srcIx)++]; if((c)>=0x80) { uint8_t __t1, __t2; if( (0xe0<(c) && (c)<=0xec) && (((srcIx)+1)<(strLen) || (strLen)<0) && (__t1=(uint8_t)((s8)[srcIx]-0x80))<=0x3f && (__t2=(uint8_t)((s8)[(srcIx)+1]-0x80))<= 0x3f ) { (c)=(UChar)(((c)<<12)|(__t1<<6)|__t2); (srcIx)+=2; } else if( ((c)<0xe0 && (c)>=0xc2) && ((srcIx)!=(strLen)) && (__t1=(uint8_t)((s8)[srcIx]-0x80))<=0x3f ) { (c)=(((c)&0x1f)<<6)|__t1; ++(srcIx); } else { (c)=utf8_nextCharSafeBody_58((const uint8_t *)s8, &(srcIx), (strLen), c, -3); } } };
                if (c==0 && nulTerminated) {
                    srcIx--;
                    break;
                }

                { if((uint32_t)(c)<=0xffff) { (buf)[(destIx)++]=(uint16_t)(c); } else { (buf)[(destIx)++]=(uint16_t)(((c)>>10)+0xd7c0); (buf)[(destIx)++]=(uint16_t)(((c)&0x3ff)|0xdc00); } };
                do {
                    mapToNative[dIx++] = (uint8_t)(cIx - ix);
                } while (dIx < destIx);

                do {
                    mapToUChars[cIx++ - ix] = (uint8_t)dIxSaved;
                } while (cIx < srcIx);
            }
            if (srcIx>=strLen) {
                break;
            }

        }



        mapToNative[destIx] = (uint8_t)(srcIx - ix);
        mapToUChars[srcIx - ix] = (uint8_t)destIx;


        u8b->bufNativeStart = ix;
        u8b->bufNativeLimit = srcIx;
        u8b->bufStartIdx = 0;
        u8b->bufLimitIdx = destIx;
        if (seenNonAscii == 0) {
            u8b->bufNILimit = destIx;
        }
        u8b->toUCharsMapStart = u8b->bufNativeStart;


        ut->chunkContents = buf;
        ut->chunkOffset = 0;
        ut->chunkLength = u8b->bufLimitIdx;
        ut->chunkNativeStart = u8b->bufNativeStart;
        ut->chunkNativeLimit = u8b->bufNativeLimit;
        ut->nativeIndexingLimit = u8b->bufNILimit;



        if (nulTerminated && srcIx>ut->c) {
            ut->c = srcIx;
            if (c==0) {


                ut->b = srcIx;
                ut->providerProperties &= ~((int32_t)1<<(UTEXT_PROVIDER_LENGTH_IS_EXPENSIVE));
            }
        }
        return 1;
    }


fillReverse:
    {



        if (ix != ut->b) {
            { if(((((s8)[(ix)])&0xc0)==0x80)) { (ix)=utf8_back1SafeBody_58(s8, 0, (ix)); } };
        }




        UTF8Buf *u8b = (UTF8Buf *)ut->q;
        ut->q = ut->p;
        ut->p = u8b;

        UChar *buf = u8b->buf;
        uint8_t *mapToNative = u8b->mapToNative;
        uint8_t *mapToUChars = u8b->mapToUChars;
        int32_t toUCharsMapStart = ix - (UTF8_TEXT_CHUNK_SIZE*3 + 1);
        int32_t destIx = UTF8_TEXT_CHUNK_SIZE+2;



        int32_t srcIx = ix;
        int32_t bufNILimit = destIx;
        UChar32 c;




        mapToNative[destIx] = (uint8_t)(srcIx - toUCharsMapStart);
        mapToUChars[srcIx - toUCharsMapStart] = (uint8_t)destIx;




        while (destIx>2 && (srcIx - toUCharsMapStart > 5) && (srcIx > 0)) {
            srcIx--;
            destIx--;


            c = s8[srcIx];
            if (c<0x80) {

                buf[destIx] = (UChar)c;
                mapToUChars[srcIx - toUCharsMapStart] = (uint8_t)destIx;
                mapToNative[destIx] = (uint8_t)(srcIx - toUCharsMapStart);
            } else {


                int32_t sIx = srcIx;





                c=utf8_prevCharSafeBody_58(s8, 0, &srcIx, c, -3);



                if (c<0x10000) {
                    buf[destIx] = (UChar)c;
                    mapToNative[destIx] = (uint8_t)(srcIx - toUCharsMapStart);
                } else {
                    buf[destIx] = (UChar)(((c)&0x3ff)|0xdc00);
                    mapToNative[destIx] = (uint8_t)(srcIx - toUCharsMapStart);
                    buf[--destIx] = (UChar)(((c)>>10)+0xd7c0);
                    mapToNative[destIx] = (uint8_t)(srcIx - toUCharsMapStart);
                }


                do {
                    mapToUChars[sIx-- - toUCharsMapStart] = (uint8_t)destIx;
                } while (sIx >= srcIx);





                bufNILimit = destIx;
            }
        }
        u8b->bufNativeStart = srcIx;
        u8b->bufNativeLimit = ix;
        u8b->bufStartIdx = destIx;
        u8b->bufLimitIdx = UTF8_TEXT_CHUNK_SIZE+2;
        u8b->bufNILimit = bufNILimit - u8b->bufStartIdx;
        u8b->toUCharsMapStart = toUCharsMapStart;

        ut->chunkContents = &buf[u8b->bufStartIdx];
        ut->chunkLength = u8b->bufLimitIdx - u8b->bufStartIdx;
        ut->chunkOffset = ut->chunkLength;
        ut->chunkNativeStart = u8b->bufNativeStart;
        ut->chunkNativeLimit = u8b->bufNativeLimit;
        ut->nativeIndexingLimit = u8b->bufNILimit;
        return 1;
    }

}

static UChar* utext_strFromUTF8(UChar *dest,
              int32_t destCapacity,
              int32_t *pDestLength,
              const char* src,
              int32_t srcLength,
              UErrorCode *pErrorCode
              )
{
    UChar *pDest = dest;
    UChar *pDestLimit = (dest!=0)?(dest+destCapacity):0;
    UChar32 ch=0;
    int32_t index = 0;
    int32_t reqLength = 0;
    uint8_t* pSrc = (uint8_t*) src;
    while((index < srcLength)&&(pDest<pDestLimit)){
        ch = pSrc[index++];
        if(ch <=0x7f){
            *pDest++=(UChar)ch;
        }else{
            ch=utf8_nextCharSafeBody_58(pSrc, &index, srcLength, ch, -3);
            if(((uint32_t)(ch)<=0xffff)){
                *(pDest++)=(UChar)ch;
            }else{
                *(pDest++)=(UChar)(((ch)>>10)+0xd7c0);
                if(pDest<pDestLimit){
                    *(pDest++)=(UChar)(((ch)&0x3ff)|0xdc00);
                }else{
                    reqLength++;
                    break;
                }
            }
        }
    }
    while(index < srcLength){
        ch = pSrc[index++];
        if(ch <= 0x7f){
            reqLength++;
        }else{
            ch=utf8_nextCharSafeBody_58(pSrc, &index, srcLength, ch, -3);
            reqLength+=((uint32_t)(ch)<=0xffff ? 1 : 2);
        }
    }
    reqLength+=(int32_t)(pDest - dest);
    if(pDestLength){
        *pDestLength = reqLength;
    }
    u_terminateUChars_58(dest,destCapacity,reqLength,pErrorCode);
    return dest;
}

static int32_t __cdecl utf8TextExtract(UText *ut,
                int64_t start, int64_t limit,
                UChar *dest, int32_t destCapacity,
                UErrorCode *pErrorCode) {
    if(U_FAILURE(*pErrorCode)) {
        return 0;
    }
    if(destCapacity<0 || (dest==0 && destCapacity>0)) {
        *pErrorCode=U_ILLEGAL_ARGUMENT_ERROR;
        return 0;
    }
    int32_t length = ut->b;
    int32_t start32 = pinIndex(start, length);
    int32_t limit32 = pinIndex(limit, length);
    if(start32>limit32) {
        *pErrorCode=U_INDEX_OUTOFBOUNDS_ERROR;
        return 0;
    }
    const uint8_t *buf = (const uint8_t *)ut->context;
    int i;
    if (start32 < ut->chunkNativeLimit) {
        for (i=0; i<3; i++) {
            if ((((buf[start32])&0x80)==0) || ((uint8_t)((buf[start32])-0xc0)<0x3e) || start32==0) {
                break;
            }
            start32--;
        }
    }
    if (limit32 < ut->chunkNativeLimit) {
        for (i=0; i<3; i++) {
            if ((((buf[limit32])&0x80)==0) || ((uint8_t)((buf[limit32])-0xc0)<0x3e) || limit32==0) {
                break;
            }
            limit32--;
        }
    }
    int32_t destLength=0;
    utext_strFromUTF8(dest, destCapacity, &destLength,
                    (const char *)ut->context+start32, limit32-start32,
                    pErrorCode);
    utf8TextAccess(ut, limit32, 1);
    return destLength;
}

#line 1524 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static int64_t __cdecl utf8TextMapOffsetToNative(const UText *ut) {

    UTF8Buf *u8b = (UTF8Buf *)ut->p;
    assert(ut->chunkOffset>ut->nativeIndexingLimit && ut->chunkOffset<=ut->chunkLength);
    int32_t nativeOffset = u8b->mapToNative[ut->chunkOffset + u8b->bufStartIdx] + u8b->toUCharsMapStart;
    assert(nativeOffset >= ut->chunkNativeStart && nativeOffset <= ut->chunkNativeLimit);
    return nativeOffset;
}

#line 1537 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static int32_t __cdecl utf8TextMapIndexToUTF16(const UText *ut, int64_t index64) {
    assert(index64 <= 0x7fffffff);
    int32_t index = (int32_t)index64;
    UTF8Buf *u8b = (UTF8Buf *)ut->p;
    assert(index>=ut->chunkNativeStart+ut->nativeIndexingLimit);
    assert(index<=ut->chunkNativeLimit);
    int32_t mapIndex = index - u8b->toUCharsMapStart;
    int32_t offset = u8b->mapToUChars[mapIndex] - u8b->bufStartIdx;
    assert(offset>=0 && offset<=ut->chunkLength);
    return offset;
}

static UText * __cdecl utf8TextClone(UText *dest, const UText *src, UBool deep, UErrorCode *status)
{
    dest = shallowTextClone(dest, src, status);
    if (deep && U_SUCCESS(*status)) {
        int32_t len = (int32_t)utext_nativeLength_58((UText *)src);
        char *copyStr = (char *)uprv_malloc_58(len+1);
        if (copyStr == 0) {
            *status = U_MEMORY_ALLOCATION_ERROR;
        } else {
            ( uprv_checkValidMemory(src->context, 1), :: memcpy(copyStr, src->context, len+1));
            dest->context = copyStr;
            dest->providerProperties |= ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT));
        }
    }
    return dest;
}

static void __cdecl utf8TextClose(UText *ut) {
    if (ut->providerProperties & ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT))) {
        char *s = (char *)ut->context;
        uprv_free_58(s);
        ut->context = 0;
    }
}
}
static const struct UTextFuncs utf8Funcs =
{
    sizeof(UTextFuncs),
    0, 0, 0,
    utf8TextClone,
    utf8TextLength,
    utf8TextAccess,
    utf8TextExtract,
    0,
    0,
    utf8TextMapOffsetToNative,
    utf8TextMapIndexToUTF16,
    utf8TextClose,
    0,
    0,
    0
};
enum { REP_TEXT_CHUNK_SIZE=10 };
struct ReplExtra {
    UChar s[REP_TEXT_CHUNK_SIZE+1];
};
extern "C" {

static UText * __cdecl repTextClone(UText *dest, const UText *src, UBool deep, UErrorCode *status) {
    dest = shallowTextClone(dest, src, status);
    if (deep && U_SUCCESS(*status)) {
        const Replaceable *replSrc = (const Replaceable *)src->context;
        dest->context = replSrc->clone();
        dest->providerProperties |= ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT));
        dest->providerProperties |= ((int32_t)1<<(UTEXT_PROVIDER_WRITABLE));
    }
    return dest;
}

static void __cdecl repTextClose(UText *ut) {
    if (ut->providerProperties & ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT))) {
        Replaceable *rep = (Replaceable *)ut->context;
        delete rep;
        ut->context = 0;
    }
}

static int64_t __cdecl repTextLength(UText *ut) {
    const Replaceable *replSrc = (const Replaceable *)ut->context;
    int32_t len = replSrc->length();
    return len;
}

#line 1726 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static UBool __cdecl repTextAccess(UText *ut, int64_t index, UBool forward) {
    const Replaceable *rep=(const Replaceable *)ut->context;
    int32_t length=rep->length();


    int32_t index32 = pinIndex(index, length);
    assert(index<=((int32_t)(2147483647)));










    if(forward) {

        if (index32>=ut->chunkNativeStart && index32<ut->chunkNativeLimit) {

            ut->chunkOffset = (int32_t)(index - ut->chunkNativeStart);
            return 1;
        }
        if (index32>=length && ut->chunkNativeLimit==length) {


            ut->chunkOffset = length - (int32_t)ut->chunkNativeStart;
            return 0;
        }

        ut->chunkNativeLimit = index + REP_TEXT_CHUNK_SIZE - 1;




        if(ut->chunkNativeLimit > length) {
            ut->chunkNativeLimit = length;
        }

        ut->chunkNativeStart = ut->chunkNativeLimit - REP_TEXT_CHUNK_SIZE;
        if(ut->chunkNativeStart < 0) {
            ut->chunkNativeStart = 0;
        }
    } else {

        if (index32>ut->chunkNativeStart && index32<=ut->chunkNativeLimit) {

            ut->chunkOffset = index32 - (int32_t)ut->chunkNativeStart;
            return 1;
        }
        if (index32==0 && ut->chunkNativeStart==0) {


            ut->chunkOffset = 0;
            return 0;
        }







        ut->chunkNativeStart = index32 + 1 - REP_TEXT_CHUNK_SIZE;
        if (ut->chunkNativeStart < 0) {
            ut->chunkNativeStart = 0;
        }

        ut->chunkNativeLimit = index32 + 1;
        if (ut->chunkNativeLimit > length) {
            ut->chunkNativeLimit = length;
        }
    }


    ReplExtra *ex = (ReplExtra *)ut->pExtra;

    UnicodeString buffer(ex->s, 0 , REP_TEXT_CHUNK_SIZE );
    rep->extractBetween((int32_t)ut->chunkNativeStart, (int32_t)ut->chunkNativeLimit, buffer);

    ut->chunkContents = ex->s;
    ut->chunkLength = (int32_t)(ut->chunkNativeLimit - ut->chunkNativeStart);
    ut->chunkOffset = (int32_t)(index32 - ut->chunkNativeStart);



    if (ut->chunkNativeLimit < length &&
        (((ex->s[ut->chunkLength-1])&0xfffffc00)==0xd800)) {
            ut->chunkLength--;
            ut->chunkNativeLimit--;
            if (ut->chunkOffset > ut->chunkLength) {
                ut->chunkOffset = ut->chunkLength;
            }
        }



    if(ut->chunkNativeStart>0 && (((ex->s[0])&0xfffffc00)==0xdc00)) {
        ++(ut->chunkContents);
        ++(ut->chunkNativeStart);
        --(ut->chunkLength);
        --(ut->chunkOffset);
    }


    { if(((((ut->chunkContents)[ut->chunkOffset])&0xfffffc00)==0xdc00) && (ut->chunkOffset)>(0) && ((((ut->chunkContents)[(ut->chunkOffset)-1])&0xfffffc00)==0xd800)) { --(ut->chunkOffset); } };


    ut->nativeIndexingLimit = ut->chunkLength;

    return 1;
}

static int32_t __cdecl repTextExtract(UText *ut,
               int64_t start, int64_t limit,
               UChar *dest, int32_t destCapacity,
               UErrorCode *status) {
    const Replaceable *rep=(const Replaceable *)ut->context;
    int32_t length=rep->length();
    if(U_FAILURE(*status)) {
        return 0;
    }
    if(destCapacity<0 || (dest==0 && destCapacity>0)) {
        *status=U_ILLEGAL_ARGUMENT_ERROR;
    }
    if(start>limit) {
        *status=U_INDEX_OUTOFBOUNDS_ERROR;
        return 0;
    }
    int32_t start32 = pinIndex(start, length);
    int32_t limit32 = pinIndex(limit, length);
    if (start32<length && (((rep->charAt(start32))&0xfffffc00)==0xdc00) &&
        ((uint32_t)((rep->char32At(start32))-0x10000)<=0xfffff)){
            start32--;
    }
    if (limit32<length && (((rep->charAt(limit32))&0xfffffc00)==0xdc00) &&
        ((uint32_t)((rep->char32At(limit32))-0x10000)<=0xfffff)){
            limit32--;
    }
    length=limit32-start32;
    if(length>destCapacity) {
        limit32 = start32 + destCapacity;
    }
    UnicodeString buffer(dest, 0, destCapacity);
    rep->extractBetween(start32, limit32, buffer);
    repTextAccess(ut, limit32, 1);
    return u_terminateUChars_58(dest, destCapacity, length, status);
}

static int32_t __cdecl repTextReplace(UText *ut,
               int64_t start, int64_t limit,
               const UChar *src, int32_t length,
               UErrorCode *status) {
    Replaceable *rep=(Replaceable *)ut->context;
    int32_t oldLength;
    if(U_FAILURE(*status)) {
        return 0;
    }
    if(src==0 && length!=0) {
        *status=U_ILLEGAL_ARGUMENT_ERROR;
        return 0;
    }
    oldLength=rep->length();
    if(start>limit ) {
        *status=U_INDEX_OUTOFBOUNDS_ERROR;
        return 0;
    }
    int32_t start32 = pinIndex(start, oldLength);
    int32_t limit32 = pinIndex(limit, oldLength);
    if (start32<oldLength && (((rep->charAt(start32))&0xfffffc00)==0xdc00) &&
        start32>0 && (((rep->charAt(start32-1))&0xfffffc00)==0xd800))
    {
            start32--;
    }
    if (limit32<oldLength && (((rep->charAt(limit32-1))&0xfffffc00)==0xd800) &&
        (((rep->charAt(limit32))&0xfffffc00)==0xdc00))
    {
            limit32++;
    }
    UnicodeString replStr((UBool)(length<0), src, length);
    rep->handleReplaceBetween(start32, limit32, replStr);
    int32_t newLength = rep->length();
    int32_t lengthDelta = newLength - oldLength;
    if (ut->chunkNativeLimit > start32) {
        invalidateChunk(ut);
    }
    int32_t newIndexPos = limit32 + lengthDelta;
    repTextAccess(ut, newIndexPos, 1);
    return lengthDelta;
}

static void __cdecl repTextCopy(UText *ut,
                int64_t start, int64_t limit,
                int64_t destIndex,
                UBool move,
                UErrorCode *status)
{
    Replaceable *rep=(Replaceable *)ut->context;
    int32_t length=rep->length();
    if(U_FAILURE(*status)) {
        return;
    }
    if (start>limit || (start<destIndex && destIndex<limit))
    {
        *status=U_INDEX_OUTOFBOUNDS_ERROR;
        return;
    }
    int32_t start32 = pinIndex(start, length);
    int32_t limit32 = pinIndex(limit, length);
    int32_t destIndex32 = pinIndex(destIndex, length);
    if(move) {
        int32_t segLength=limit32-start32;
        rep->copy(start32, limit32, destIndex32);
        if(destIndex32<start32) {
            start32+=segLength;
            limit32+=segLength;
        }
        rep->handleReplaceBetween(start32, limit32, UnicodeString());
    } else {
        rep->copy(start32, limit32, destIndex32);
    }
    int32_t firstAffectedIndex = destIndex32;
    if (move && start32<firstAffectedIndex) {
        firstAffectedIndex = start32;
    }
    if (firstAffectedIndex < ut->chunkNativeLimit) {
        invalidateChunk(ut);
    }
    int32_t nativeIterIndex = destIndex32 + limit32 - start32;
    if (move && destIndex32>start32) {
        nativeIterIndex = destIndex32;
    }
    repTextAccess(ut, nativeIterIndex, 1);
}
static const struct UTextFuncs repFuncs =
{
    sizeof(UTextFuncs),
    0, 0, 0,
    repTextClone,
    repTextLength,
    repTextAccess,
    repTextExtract,
    repTextReplace,
    repTextCopy,
    0,
    0,
    repTextClose,
    0,
    0,
    0
};

static UText * __cdecl unistrTextClone(UText *dest, const UText *src, UBool deep, UErrorCode *status) {
    dest = shallowTextClone(dest, src, status);
    if (deep && U_SUCCESS(*status)) {
        const UnicodeString *srcString = (const UnicodeString *)src->context;
        dest->context = new UnicodeString(*srcString);
        dest->providerProperties |= ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT));
        dest->providerProperties |= ((int32_t)1<<(UTEXT_PROVIDER_WRITABLE));
    }
    return dest;
}

static void __cdecl unistrTextClose(UText *ut) {
    if (ut->providerProperties & ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT))) {
        UnicodeString *str = (UnicodeString *)ut->context;
        delete str;
        ut->context = 0;
    }
}

static int64_t __cdecl unistrTextLength(UText *t) {
    return ((const UnicodeString *)t->context)->length();
}

static UBool __cdecl unistrTextAccess(UText *ut, int64_t index, UBool forward) {
    int32_t length = ut->chunkLength;
    ut->chunkOffset = pinIndex(index, length);
    UBool retVal = (forward && index<length) || (!forward && index>0);
    return retVal;
}

static int32_t __cdecl unistrTextExtract(UText *t,
                  int64_t start, int64_t limit,
                  UChar *dest, int32_t destCapacity,
                  UErrorCode *pErrorCode) {
    const UnicodeString *us=(const UnicodeString *)t->context;
    int32_t length=us->length();
    if(U_FAILURE(*pErrorCode)) {
        return 0;
    }
    if(destCapacity<0 || (dest==0 && destCapacity>0)) {
        *pErrorCode=U_ILLEGAL_ARGUMENT_ERROR;
    }
    if(start<0 || start>limit) {
        *pErrorCode=U_INDEX_OUTOFBOUNDS_ERROR;
        return 0;
    }
    int32_t start32 = start<length ? us->getChar32Start((int32_t)start) : length;
    int32_t limit32 = limit<length ? us->getChar32Start((int32_t)limit) : length;
    length=limit32-start32;
    if (destCapacity>0 && dest!=0) {
        int32_t trimmedLength = length;
        if(trimmedLength>destCapacity) {
            trimmedLength=destCapacity;
        }
        us->extract(start32, trimmedLength, dest);
        t->chunkOffset = start32+trimmedLength;
    } else {
        t->chunkOffset = start32;
    }
    u_terminateUChars_58(dest, destCapacity, length, pErrorCode);
    return length;
}

static int32_t __cdecl unistrTextReplace(UText *ut,
                  int64_t start, int64_t limit,
                  const UChar *src, int32_t length,
                  UErrorCode *pErrorCode) {
    UnicodeString *us=(UnicodeString *)ut->context;
    int32_t oldLength;
    if(U_FAILURE(*pErrorCode)) {
        return 0;
    }
    if(src==0 && length!=0) {
        *pErrorCode=U_ILLEGAL_ARGUMENT_ERROR;
    }
    if(start>limit) {
        *pErrorCode=U_INDEX_OUTOFBOUNDS_ERROR;
        return 0;
    }
    oldLength=us->length();
    int32_t start32 = pinIndex(start, oldLength);
    int32_t limit32 = pinIndex(limit, oldLength);
    if (start32 < oldLength) {
        start32 = us->getChar32Start(start32);
    }
    if (limit32 < oldLength) {
        limit32 = us->getChar32Start(limit32);
    }
    us->replace(start32, limit32-start32, src, length);
    int32_t newLength = us->length();
    ut->chunkContents = us->getBuffer();
    ut->chunkLength = newLength;
    ut->chunkNativeLimit = newLength;
    ut->nativeIndexingLimit = newLength;
    int32_t lengthDelta = newLength - oldLength;
    ut->chunkOffset = limit32 + lengthDelta;
    return lengthDelta;
}

static void __cdecl unistrTextCopy(UText *ut,
               int64_t start, int64_t limit,
               int64_t destIndex,
               UBool move,
               UErrorCode *pErrorCode) {
    UnicodeString *us=(UnicodeString *)ut->context;
    int32_t length=us->length();
    if(U_FAILURE(*pErrorCode)) {
        return;
    }
    int32_t start32 = pinIndex(start, length);
    int32_t limit32 = pinIndex(limit, length);
    int32_t destIndex32 = pinIndex(destIndex, length);
    if( start32>limit32 || (start32<destIndex32 && destIndex32<limit32)) {
        *pErrorCode=U_INDEX_OUTOFBOUNDS_ERROR;
        return;
    }
    if(move) {
        int32_t segLength=limit32-start32;
        us->copy(start32, limit32, destIndex32);
        if(destIndex32<start32) {
            start32+=segLength;
        }
        us->replace(start32, segLength, 0, 0);
    } else {
        us->copy(start32, limit32, destIndex32);
    }
    ut->chunkContents = us->getBuffer();
    if (move==0) {
        ut->chunkLength += limit32-start32;
        ut->chunkNativeLimit = ut->chunkLength;
        ut->nativeIndexingLimit = ut->chunkLength;
    }
    ut->chunkOffset = destIndex32+limit32-start32;
    if (move && destIndex32>start32) {
        ut->chunkOffset = destIndex32;
    }
}
static const struct UTextFuncs unistrFuncs =
{
    sizeof(UTextFuncs),
    0, 0, 0,
    unistrTextClone,
    unistrTextLength,
    unistrTextAccess,
    unistrTextExtract,
    unistrTextReplace,
    unistrTextCopy,
    0,
    0,
    unistrTextClose,
    0,
    0,
    0
};

#line 2333 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static UText * __cdecl ucstrTextClone(UText *dest, const UText * src, UBool deep, UErrorCode * status) {

    dest = shallowTextClone(dest, src, status);






    if (deep && U_SUCCESS(*status)) {
        assert(utext_nativeLength_58(dest) < ((int32_t)(2147483647)));
        int32_t len = (int32_t)utext_nativeLength_58(dest);


        const UChar *srcStr = (const UChar *)src->context;
        UChar *copyStr = (UChar *)uprv_malloc_58((len+1) * sizeof(UChar));
        if (copyStr == 0) {
            *status = U_MEMORY_ALLOCATION_ERROR;
        } else {
            int64_t i;
            for (i=0; i<len; i++) {
                copyStr[i] = srcStr[i];
            }
            copyStr[len] = 0;
            dest->context = copyStr;
            dest->providerProperties |= ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT));
        }
    }
    return dest;
}

static void __cdecl ucstrTextClose(UText *ut) {
    if (ut->providerProperties & ((int32_t)1<<(UTEXT_PROVIDER_OWNS_TEXT))) {
        UChar *s = (UChar *)ut->context;
        uprv_free_58(s);
        ut->context = 0;
    }
}

static int64_t __cdecl ucstrTextLength(UText *ut) {
    if (ut->a < 0) {
        const UChar *str = (const UChar *)ut->context;
        for (;;) {
            if (str[ut->chunkNativeLimit] == 0) {
                break;
            }
            ut->chunkNativeLimit++;
        }
        ut->a = ut->chunkNativeLimit;
        ut->chunkLength = (int32_t)ut->chunkNativeLimit;
        ut->nativeIndexingLimit = ut->chunkLength;
        ut->providerProperties &= ~((int32_t)1<<(UTEXT_PROVIDER_LENGTH_IS_EXPENSIVE));
    }
    return ut->a;
}

#line 2402 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static UBool __cdecl ucstrTextAccess(UText *ut, int64_t index, UBool forward) {
    const UChar *str = (const UChar *)ut->context;



    if (index<0) {
        index = 0;
    } else if (index < ut->chunkNativeLimit) {


        { if(((((str)[index])&0xfffffc00)==0xdc00) && (index)>(0) && ((((str)[(index)-1])&0xfffffc00)==0xd800)) { --(index); } };
    } else if (ut->a >= 0) {


        index = ut->a;
    } else {





        int32_t scanLimit = (int32_t)index + 32;
        if ((index + 32)>((int32_t)(2147483647)) || (index + 32)<0 ) {
            scanLimit = ((int32_t)(2147483647));
        }

        int32_t chunkLimit = (int32_t)ut->chunkNativeLimit;
        for (; chunkLimit<scanLimit; chunkLimit++) {
            if (str[chunkLimit] == 0) {


                ut->a = chunkLimit;
                ut->chunkLength = chunkLimit;
                ut->nativeIndexingLimit = chunkLimit;
                if (index >= chunkLimit) {
                    index = chunkLimit;
                } else {
                    { if(((((str)[index])&0xfffffc00)==0xdc00) && (index)>(0) && ((((str)[(index)-1])&0xfffffc00)==0xd800)) { --(index); } };
                }

                ut->chunkNativeLimit = chunkLimit;
                ut->providerProperties &= ~((int32_t)1<<(UTEXT_PROVIDER_LENGTH_IS_EXPENSIVE));
                goto breakout;
            }
        }

        { if(((((str)[index])&0xfffffc00)==0xdc00) && (index)>(0) && ((((str)[(index)-1])&0xfffffc00)==0xd800)) { --(index); } };
        if (chunkLimit == ((int32_t)(2147483647))) {



            ut->a = chunkLimit;
            ut->chunkLength = chunkLimit;
            ut->nativeIndexingLimit = chunkLimit;
            if (index > chunkLimit) {
                index = chunkLimit;
            }
            ut->chunkNativeLimit = chunkLimit;
            ut->providerProperties &= ~((int32_t)1<<(UTEXT_PROVIDER_LENGTH_IS_EXPENSIVE));
        } else {




            if ((((str[chunkLimit-1])&0xfffffc00)==0xd800)) {
                --chunkLimit;
            }




            ut->chunkNativeLimit = chunkLimit;
            ut->nativeIndexingLimit = chunkLimit;
            ut->chunkLength = chunkLimit;
        }

    }
breakout:
    assert(index<=((int32_t)(2147483647)));
    ut->chunkOffset = (int32_t)index;


    UBool retVal = (forward && index<ut->chunkNativeLimit) || (!forward && index>0);
    return retVal;
}

#line 2491 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static int32_t __cdecl ucstrTextExtract(UText *ut,
                  int64_t start, int64_t limit,
                  UChar *dest, int32_t destCapacity,
                  UErrorCode *pErrorCode)
{
    if(U_FAILURE(*pErrorCode)) {
        return 0;
    }
    if(destCapacity<0 || (dest==0 && destCapacity>0) || start>limit) {
        *pErrorCode=U_ILLEGAL_ARGUMENT_ERROR;
        return 0;
    }


    int32_t si, di;

    int32_t start32;
    int32_t limit32;




    ucstrTextAccess(ut, start, 1);
    const UChar *s=ut->chunkContents;
    start32 = ut->chunkOffset;

    int32_t strLength=(int32_t)ut->a;
    if (strLength >= 0) {
        limit32 = pinIndex(limit, strLength);
    } else {
        limit32 = pinIndex(limit, ((int32_t)(2147483647)));
    }
    di = 0;
    for (si=start32; si<limit32; si++) {
        if (strLength<0 && s[si]==0) {

            ut->a = si;
            ut->chunkNativeLimit = si;
            ut->chunkLength = si;
            ut->nativeIndexingLimit = si;
            strLength = si;
            limit32 = si;
            break;
        }
        assert(di>=0);
        if (di<destCapacity) {

            dest[di] = s[si];
        } else {
            if (strLength>=0) {


                di = limit32 - start32;
                si = limit32;
                break;
            }
        }
        di++;
    }



    if (si>0 && (((s[si-1])&0xfffffc00)==0xd800) &&
            ((si<strLength || strLength<0) && (((s[si])&0xfffffc00)==0xdc00)))
    {
        if (di<destCapacity) {

            dest[di++] = s[si];
        }
        si++;
    }


    if (si <= ut->chunkNativeLimit) {
        ut->chunkOffset = si;
    } else {
        ucstrTextAccess(ut, si, 1);
    }



    u_terminateUChars_58(dest, destCapacity, di, pErrorCode);
    return di;
}
static const struct UTextFuncs ucstrFuncs =
{
    sizeof(UTextFuncs),
    0, 0, 0,
    ucstrTextClone,
    ucstrTextLength,
    ucstrTextAccess,
    ucstrTextExtract,
    0,
    0,
    0,
    0,
    ucstrTextClose,
    0,
    0,
    0,
};

static void __cdecl charIterTextClose(UText *ut) {
    CharacterIterator *ci = (CharacterIterator *)ut->r;
    delete ci;
    ut->r = 0;
}

static int64_t __cdecl charIterTextLength(UText *ut) {
    return (int32_t)ut->a;
}

#line 2663 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
// 0x000000014341CC00
UBool __cdecl charIterTextAccess(UText *ut, int64_t index, UBool forward) {
    CharacterIterator *ci = (CharacterIterator *)ut->context;

    int32_t clippedIndex = (int32_t)index;
    if (clippedIndex<0) {
        clippedIndex=0;
    } else if (clippedIndex>=ut->a) {
        clippedIndex=(int32_t)ut->a;
    }
    int32_t neededIndex = clippedIndex;
    if (!forward && neededIndex>0) {

        neededIndex--;
    } else if (forward && neededIndex==ut->a && neededIndex>0) {

        neededIndex--;
    }


    neededIndex -= neededIndex % 16;

    UChar *buf = 0;
    UBool needChunkSetup = 1;
    int i;
    if (ut->chunkNativeStart == neededIndex) {

        needChunkSetup = 0;
    } else if (ut->b == neededIndex) {

        buf = (UChar *)ut->p;
    } else if (ut->c == neededIndex) {

        buf = (UChar *)ut->q;
    } else {



        buf = (UChar *)ut->p;
        if (ut->p == ut->chunkContents) {
            buf = (UChar *)ut->q;
        }
        ci->setIndex(neededIndex);
        for (i=0; i<16; i++) {
            buf[i] = ci->nextPostInc();
            if (i+neededIndex > ut->a) {
                break;
            }
        }
    }



    if (needChunkSetup) {
        ut->chunkContents = buf;
        ut->chunkLength = 16;
        ut->chunkNativeStart = neededIndex;
        ut->chunkNativeLimit = neededIndex + 16;
        if (ut->chunkNativeLimit > ut->a) {
            ut->chunkNativeLimit = ut->a;
            ut->chunkLength = (int32_t)(ut->chunkNativeLimit)-(int32_t)(ut->chunkNativeStart);
        }
        ut->nativeIndexingLimit = ut->chunkLength;
        assert(ut->chunkOffset>=0 && ut->chunkOffset<=16);
    }
    ut->chunkOffset = clippedIndex - (int32_t)ut->chunkNativeStart;
    UBool success = (forward? ut->chunkOffset<ut->chunkLength : ut->chunkOffset>0);
    return success;
}

static UText * __cdecl charIterTextClone(UText *dest, const UText *src, UBool deep, UErrorCode * status) {
    if (U_FAILURE(*status)) {
        return 0;
    }
    if (deep) {
        *status = U_UNSUPPORTED_ERROR;
        return 0;
    } else {
        CharacterIterator *srcCI =(CharacterIterator *)src->context;
        srcCI = srcCI->clone();
        dest = utext_openCharacterIterator_58(dest, srcCI, status);
        if (U_FAILURE(*status)) {
            return dest;
        }
        int64_t ix = utext_getNativeIndex_58((UText *)src);
        utext_setNativeIndex_58(dest, ix);
        dest->r = srcCI;
    }
    return dest;
}

#line 2760 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp"
static int32_t __cdecl charIterTextExtract(UText *ut,
                  int64_t start, int64_t limit,
                  UChar *dest, int32_t destCapacity,
                  UErrorCode *status)
{
    if(U_FAILURE(*status)) {
        return 0;
    }
    if(destCapacity<0 || (dest==0 && destCapacity>0) || start>limit) {
        *status=U_ILLEGAL_ARGUMENT_ERROR;
        return 0;
    }
    int32_t length = (int32_t)ut->a;
    int32_t start32 = pinIndex(start, length);
    int32_t limit32 = pinIndex(limit, length);
    int32_t desti = 0;
    int32_t srci;
    int32_t copyLimit;

    CharacterIterator *ci = (CharacterIterator *)ut->context;
    ci->setIndex32(start32);
    srci = ci->getIndex();
    copyLimit = srci;
    while (srci<limit32) {
        UChar32 c = ci->next32PostInc();
        int32_t len = ((uint32_t)(c)<=0xffff ? 1 : 2);
        assert(desti+len>0);
        if (desti+len <= destCapacity) {
            { if((uint32_t)(c)<=0xffff) { (dest)[(desti)++]=(uint16_t)(c); } else { (dest)[(desti)++]=(uint16_t)(((c)>>10)+0xd7c0); (dest)[(desti)++]=(uint16_t)(((c)&0x3ff)|0xdc00); } };
            copyLimit = srci+len;
        } else {
            desti += len;
            *status = U_BUFFER_OVERFLOW_ERROR;
        }
        srci += len;
    }

    charIterTextAccess(ut, copyLimit, 1);

    u_terminateUChars_58(dest, destCapacity, desti, status);
    return desti;
}
static const struct UTextFuncs charIterFuncs =
{
    sizeof(UTextFuncs),
    0, 0, 0,
    charIterTextClone,
    charIterTextLength,
    charIterTextAccess,
    charIterTextExtract,
    0,
    0,
    0,
    0,
    charIterTextClose,
    0,
    0,
    0
};
}
