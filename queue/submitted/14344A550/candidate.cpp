// ICU 58.1 (ICU licence): the library's own text.
// iblis: std:c++17
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <assert.h>
#include <stdarg.h>
namespace icu_58 { }
extern "C" void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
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

static inline UBool U_FAILURE(UErrorCode code) { return (UBool)(code>U_ZERO_ERROR); }
extern "C++" {
namespace icu_58 {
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

inline UBool
ForwardCharacterIterator::operator!=(const ForwardCharacterIterator& that) const {
    return !operator==(that);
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
}
}
enum { U_PARSE_CONTEXT_LEN = 16 };
typedef struct UParseError {
    int32_t line;
    int32_t offset;
    UChar preContext[U_PARSE_CONTEXT_LEN];
    UChar postContext[U_PARSE_CONTEXT_LEN];
} UParseError;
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
typedef UBool __cdecl URegexMatchCallback (
                   const void *context,
                   int32_t steps);
typedef UBool __cdecl URegexFindProgressCallback (
                   const void *context,
                   int64_t matchIndex);
}
struct UHashtable;
extern "C++" {
namespace icu_58 {
struct Regex8BitSet;
class RegexCImpl;
class RegexMatcher;
class RegexPattern;
struct REStackFrame;
class RuleBasedBreakIterator;
class UnicodeSet;
class UVector;
class UVector32;
class UVector64;
class RegexPattern : public UObject {
public:
    RegexPattern();
    RegexPattern(const RegexPattern &source);
    virtual ~RegexPattern();
    UBool operator==(const RegexPattern& that) const;
    inline UBool operator!=(const RegexPattern& that) const {return ! operator ==(that);}
    RegexPattern &operator =(const RegexPattern &source);
    virtual RegexPattern *clone() const;
    static RegexPattern * __cdecl compile( const UnicodeString &regex,
        UParseError &pe,
        UErrorCode &status);
    static RegexPattern * __cdecl compile( UText *regex,
        UParseError &pe,
        UErrorCode &status);
    static RegexPattern * __cdecl compile( const UnicodeString &regex,
        uint32_t flags,
        UParseError &pe,
        UErrorCode &status);
    static RegexPattern * __cdecl compile( UText *regex,
        uint32_t flags,
        UParseError &pe,
        UErrorCode &status);
    static RegexPattern * __cdecl compile( const UnicodeString &regex,
        uint32_t flags,
        UErrorCode &status);
    static RegexPattern * __cdecl compile( UText *regex,
        uint32_t flags,
        UErrorCode &status);
    virtual uint32_t flags() const;
    virtual RegexMatcher *matcher(const UnicodeString &input,
        UErrorCode &status) const;
private:
    RegexMatcher *matcher(const UChar *input,
        UErrorCode &status) const;
public:
    virtual RegexMatcher *matcher(UErrorCode &status) const;
    static UBool __cdecl matches(const UnicodeString &regex,
        const UnicodeString &input,
              UParseError &pe,
              UErrorCode &status);
    static UBool __cdecl matches(UText *regex,
        UText *input,
        UParseError &pe,
        UErrorCode &status);
    virtual UnicodeString pattern() const;
    virtual UText *patternText(UErrorCode &status) const;
    virtual int32_t groupNumberFromName(const UnicodeString &groupName, UErrorCode &status) const;
    virtual int32_t groupNumberFromName(const char *groupName, int32_t nameLength, UErrorCode &status) const;
    virtual int32_t split(const UnicodeString &input,
        UnicodeString dest[],
        int32_t destCapacity,
        UErrorCode &status) const;
    virtual int32_t split(UText *input,
        UText *dest[],
        int32_t destCapacity,
        UErrorCode &status) const;
    virtual UClassID getDynamicClassID() const;
    static UClassID __cdecl getStaticClassID();
private:
    UText *fPattern;
    UnicodeString *fPatternString;
    uint32_t fFlags;
    UVector64 *fCompiledPat;
    UnicodeString fLiteralText;
    UVector *fSets;
    Regex8BitSet *fSets8;
    UErrorCode fDeferredStatus;
    int32_t fMinMatchLen;
    int32_t fFrameSize;
    int32_t fDataSize;
    UVector32 *fGroupMap;
    UnicodeSet **fStaticSets;
    Regex8BitSet *fStaticSets8;
    int32_t fStartType;
    int32_t fInitialStringIdx;
    int32_t fInitialStringLen;
    UnicodeSet *fInitialChars;
    UChar32 fInitialChar;
    Regex8BitSet *fInitialChars8;
    UBool fNeedsAltInput;
    UHashtable *fNamedCaptureMap;
    friend class RegexCompile;
    friend class RegexMatcher;
    friend class RegexCImpl;
    void init();
    void zap();
    void dumpOp(int32_t index) const;
  public:
    void dumpPattern() const;
};
class RegexMatcher : public UObject {
public:
    RegexMatcher(const UnicodeString &regexp, uint32_t flags, UErrorCode &status);
    RegexMatcher(UText *regexp, uint32_t flags, UErrorCode &status);
    RegexMatcher(const UnicodeString &regexp, const UnicodeString &input,
        uint32_t flags, UErrorCode &status);
    RegexMatcher(UText *regexp, UText *input,
        uint32_t flags, UErrorCode &status);
private:
    RegexMatcher(const UnicodeString &regexp, const UChar *input,
        uint32_t flags, UErrorCode &status);
public:
    virtual ~RegexMatcher();
    virtual UBool matches(UErrorCode &status);
    virtual UBool matches(int64_t startIndex, UErrorCode &status);
    virtual UBool lookingAt(UErrorCode &status);
    virtual UBool lookingAt(int64_t startIndex, UErrorCode &status);
    virtual UBool find();
    virtual UBool find(UErrorCode &status);
    virtual UBool find(int64_t start, UErrorCode &status);
    virtual UnicodeString group(UErrorCode &status) const;
    virtual UnicodeString group(int32_t groupNum, UErrorCode &status) const;
    virtual int32_t groupCount() const;
    virtual UText *group(UText *dest, int64_t &group_len, UErrorCode &status) const;
    virtual UText *group(int32_t groupNum, UText *dest, int64_t &group_len, UErrorCode &status) const;
    virtual int32_t start(UErrorCode &status) const;
    virtual int64_t start64(UErrorCode &status) const;
    virtual int32_t start(int32_t group, UErrorCode &status) const;
    virtual int64_t start64(int32_t group, UErrorCode &status) const;
    virtual int32_t end(UErrorCode &status) const;
    virtual int64_t end64(UErrorCode &status) const;
    virtual int32_t end(int32_t group, UErrorCode &status) const;
    virtual int64_t end64(int32_t group, UErrorCode &status) const;
    virtual RegexMatcher &reset();
    virtual RegexMatcher &reset(int64_t index, UErrorCode &status);
    virtual RegexMatcher &reset(const UnicodeString &input);
    virtual RegexMatcher &reset(UText *input);
    virtual RegexMatcher &refreshInputText(UText *input, UErrorCode &status);
private:
    RegexMatcher &reset(const UChar *input);
public:
    virtual const UnicodeString &input() const;
    virtual UText *inputText() const;
    virtual UText *getInput(UText *dest, UErrorCode &status) const;
     virtual RegexMatcher &region(int64_t start, int64_t limit, UErrorCode &status);
     virtual RegexMatcher &region(int64_t regionStart, int64_t regionLimit, int64_t startIndex, UErrorCode &status);
     virtual int32_t regionStart() const;
     virtual int64_t regionStart64() const;
      virtual int32_t regionEnd() const;
      virtual int64_t regionEnd64() const;
      virtual UBool hasTransparentBounds() const;
      virtual RegexMatcher &useTransparentBounds(UBool b);
      virtual UBool hasAnchoringBounds() const;
      virtual RegexMatcher &useAnchoringBounds(UBool b);
      virtual UBool hitEnd() const;
      virtual UBool requireEnd() const;
    virtual const RegexPattern &pattern() const;
    virtual UnicodeString replaceAll(const UnicodeString &replacement, UErrorCode &status);
    virtual UText *replaceAll(UText *replacement, UText *dest, UErrorCode &status);
    virtual UnicodeString replaceFirst(const UnicodeString &replacement, UErrorCode &status);
    virtual UText *replaceFirst(UText *replacement, UText *dest, UErrorCode &status);
    virtual RegexMatcher &appendReplacement(UnicodeString &dest,
        const UnicodeString &replacement, UErrorCode &status);
    virtual RegexMatcher &appendReplacement(UText *dest,
        UText *replacement, UErrorCode &status);
    virtual UnicodeString &appendTail(UnicodeString &dest);
    virtual UText *appendTail(UText *dest, UErrorCode &status);
    virtual int32_t split(const UnicodeString &input,
        UnicodeString dest[],
        int32_t destCapacity,
        UErrorCode &status);
    virtual int32_t split(UText *input,
        UText *dest[],
        int32_t destCapacity,
        UErrorCode &status);
    virtual void setTimeLimit(int32_t limit, UErrorCode &status);
    virtual int32_t getTimeLimit() const;
    virtual void setStackLimit(int32_t limit, UErrorCode &status);
    virtual int32_t getStackLimit() const;
    virtual void setMatchCallback(URegexMatchCallback *callback,
                                  const void *context,
                                  UErrorCode &status);
    virtual void getMatchCallback(URegexMatchCallback *&callback,
                                  const void *&context,
                                  UErrorCode &status);
    virtual void setFindProgressCallback(URegexFindProgressCallback *callback,
                                              const void *context,
                                              UErrorCode &status);
    virtual void getFindProgressCallback(URegexFindProgressCallback *&callback,
                                              const void *&context,
                                              UErrorCode &status);
    void setTrace(UBool state);
    static UClassID __cdecl getStaticClassID();
    virtual UClassID getDynamicClassID() const;
private:
    RegexMatcher();
    RegexMatcher(const RegexPattern *pat);
    RegexMatcher(const RegexMatcher &other);
    RegexMatcher &operator =(const RegexMatcher &rhs);
    void init(UErrorCode &status);
    void init2(UText *t, UErrorCode &e);
    friend class RegexPattern;
    friend class RegexCImpl;
public:
    void resetPreserveRegion();
private:
    void MatchAt(int64_t startIdx, UBool toEnd, UErrorCode &status);
    inline void backTrack(int64_t &inputIdx, int32_t &patIdx);
    UBool isWordBoundary(int64_t pos);
    UBool isUWordBoundary(int64_t pos);
    REStackFrame *resetStack();
    inline REStackFrame *StateSave(REStackFrame *fp, int64_t savePatIdx, UErrorCode &status);
    void IncrementTime(UErrorCode &status);
    inline UBool findProgressInterrupt(int64_t matchIndex, UErrorCode &status);
    int64_t appendGroup(int32_t groupNum, UText *dest, UErrorCode &status) const;
    UBool findUsingChunk(UErrorCode &status);
    void MatchChunkAt(int32_t startIdx, UBool toEnd, UErrorCode &status);
    UBool isChunkWordBoundary(int32_t pos);
    const RegexPattern *fPattern;
    RegexPattern *fPatternOwned;
    const UnicodeString *fInput;
    UText *fInputText;
    UText *fAltInputText;
    int64_t fInputLength;
    int32_t fFrameSize;
    int64_t fRegionStart;
    int64_t fRegionLimit;
    int64_t fAnchorStart;
    int64_t fAnchorLimit;
    int64_t fLookStart;
    int64_t fLookLimit;
    int64_t fActiveStart;
    int64_t fActiveLimit;
    UBool fTransparentBounds;
    UBool fAnchoringBounds;
    UBool fMatch;
    int64_t fMatchStart;
    int64_t fMatchEnd;
    int64_t fLastMatchEnd;
    int64_t fAppendPosition;
    UBool fHitEnd;
    UBool fRequireEnd;
    UVector64 *fStack;
    REStackFrame *fFrame;
    int64_t *fData;
    int64_t fSmallData[8];
    int32_t fTimeLimit;
    int32_t fTime;
    int32_t fTickCounter;
    int32_t fStackLimit;
    URegexMatchCallback *fCallbackFn;
    const void *fCallbackContext;
    URegexFindProgressCallback *fFindProgressCallbackFn;
    const void *fFindProgressCallbackContext;
    UBool fInputUniStrMaybeMutable;
    UBool fTraceDebug;
    UErrorCode fDeferredStatus;
    RuleBasedBreakIterator *fWordBreakItr;
};
}
}
extern "C" void uprv_checkValidMemory(const void *p, size_t n);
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
typedef UElement UHashTok;
struct UHashElement {
    int32_t hashcode;
    UHashTok value;
    UHashTok key;
};
typedef struct UHashElement UHashElement;
typedef int32_t __cdecl UHashFunction(const UHashTok key);
typedef UElementsAreEqual UKeyComparator;
typedef UElementsAreEqual UValueComparator;
struct UHashtable {
    UHashElement *elements;
    UHashFunction *keyHasher;
    UKeyComparator *keyComparator;
    UValueComparator *valueComparator;
    UObjectDeleter *keyDeleter;
    UObjectDeleter *valueDeleter;
    int32_t count;
    int32_t length;
    int32_t highWaterMark;
    int32_t lowWaterMark;
    float highWaterRatio;
    float lowWaterRatio;
    int8_t primeIndex;
    UBool allocated;
};
typedef struct UHashtable UHashtable;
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

    UVector32(int32_t initialCapacity, UErrorCode &status);   // 0x0000000143438E00

    virtual ~UVector32();   // 0x0000000143438E80





    void assign(const UVector32& other, UErrorCode &ec);






    UBool operator==(const UVector32& other);




    inline UBool operator!=(const UVector32& other);





    void addElement(int32_t elem, UErrorCode &status);

    void setElementAt(int32_t elem, int32_t index);   // 0x0000000143438FF0

    void insertElementAt(int32_t elem, int32_t index, UErrorCode &status);

    int32_t elementAti(int32_t index) const;   // 0x00000001433FE5C0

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







    void setSize(int32_t newSize);   // 0x0000000143439580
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
class UVector64 : public UObject {
private:
    int32_t count;

    int32_t capacity;

    int32_t maxCapacity;

    int64_t* elements;

public:
    UVector64(UErrorCode &status);

    UVector64(int32_t initialCapacity, UErrorCode &status);

    virtual ~UVector64();





    void assign(const UVector64& other, UErrorCode &ec);






    UBool operator==(const UVector64& other);




    inline UBool operator!=(const UVector64& other);





    void addElement(int64_t elem, UErrorCode &status);

    void setElementAt(int64_t elem, int32_t index);

    void insertElementAt(int64_t elem, int32_t index, UErrorCode &status);

    int64_t elementAti(int32_t index) const;   // 0x0000000143451B30



    int64_t lastElementi(void) const;
    void removeAllElements();

    int32_t size(void) const;   // 0x00000001433FEE30

    inline UBool isEmpty(void) const { return count == 0; }


    inline UBool ensureCapacity(int32_t minimumCapacity, UErrorCode &status);


    UBool expandCapacity(int32_t minimumCapacity, UErrorCode &status);







    void setSize(int32_t newSize);
    int64_t *getBuffer() const;







    void setMaxCapacity(int32_t limit);




    static UClassID __cdecl getStaticClassID();




    virtual UClassID getDynamicClassID() const;

private:
    void _init(int32_t initialCapacity, UErrorCode &status);


    UVector64(const UVector64&);


    UVector64& operator=(const UVector64&);





public:




    int64_t popi(void);

    int64_t push(int64_t i, UErrorCode &status);

    int64_t *reserveBlock(int32_t size, UErrorCode &status);
    int64_t *popFrame(int32_t size);
};

inline UBool UVector64::operator!=(const UVector64& other) {
    return !operator==(other);
}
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
extern "C++" {
namespace icu_58 {
enum {
     URX_RESERVED_OP = 0,
     URX_RESERVED_OP_N = 255,
     URX_BACKTRACK = 1,
     URX_END = 2,
     URX_ONECHAR = 3,
     URX_STRING = 4,
     URX_STRING_LEN = 5,
     URX_STATE_SAVE = 6,
     URX_NOP = 7,
     URX_START_CAPTURE = 8,
     URX_END_CAPTURE = 9,
     URX_STATIC_SETREF = 10,
     URX_SETREF = 11,
     URX_DOTANY = 12,
     URX_JMP = 13,
     URX_FAIL = 14,
     URX_JMP_SAV = 15,
     URX_BACKSLASH_B = 16,
     URX_BACKSLASH_G = 17,
     URX_JMP_SAV_X = 18,
     URX_BACKSLASH_X = 19,
     URX_BACKSLASH_Z = 20,
     URX_DOTANY_ALL = 21,
     URX_BACKSLASH_D = 22,
     URX_CARET = 23,
     URX_DOLLAR = 24,
     URX_CTR_INIT = 25,
     URX_CTR_INIT_NG = 26,
     URX_DOTANY_UNIX = 27,
     URX_CTR_LOOP = 28,
     URX_CTR_LOOP_NG = 29,
     URX_CARET_M_UNIX = 30,
     URX_RELOC_OPRND = 31,
     URX_STO_SP = 32,
     URX_LD_SP = 33,
     URX_BACKREF = 34,
     URX_STO_INP_LOC = 35,
     URX_JMPX = 36,
     URX_LA_START = 37,
     URX_LA_END = 38,
     URX_ONECHAR_I = 39,
     URX_STRING_I = 40,
     URX_BACKREF_I = 41,
     URX_DOLLAR_M = 42,
     URX_CARET_M = 43,
     URX_LB_START = 44,
     URX_LB_CONT = 45,
     URX_LB_END = 46,
     URX_LBN_CONT = 47,
     URX_LBN_END = 48,
     URX_STAT_SETREF_N = 49,
     URX_LOOP_SR_I = 50,
     URX_LOOP_C = 51,
     URX_LOOP_DOT_I = 52,
     URX_BACKSLASH_BU = 53,
     URX_DOLLAR_D = 54,
     URX_DOLLAR_MD = 55,
     URX_BACKSLASH_H = 56,
     URX_BACKSLASH_R = 57,
     URX_BACKSLASH_V = 58
};
struct REStackFrame {
    int64_t fInputIdx;
    int64_t fPatIdx;
    int64_t fExtra[1];
};
struct Regex8BitSet : public UMemory {
    inline Regex8BitSet();
    inline void operator = (const Regex8BitSet &s);
    inline void init(const UnicodeSet *src);
    inline UBool contains(UChar32 c);
    inline void add(UChar32 c);
    int8_t d[32];
};

inline void Regex8BitSet::operator = (const Regex8BitSet &s) { ( uprv_checkValidMemory(s.d, 1), :: memcpy(d, s.d, sizeof(d)));
}
enum Regex_PatternParseAction {
    doSetBackslash_V,
    doSetBackslash_h,
    doBeginNamedBackRef,
    doSetMatchMode,
    doEnterQuoteMode,
    doOpenCaptureParen,
    doContinueNamedCapture,
    doSetBackslash_d,
    doBeginMatchMode,
    doBackslashX,
    doSetPosixProp,
    doIntervalError,
    doSetLiteralEscaped,
    doSetBackslash_s,
    doNOP,
    doBackslashv,
    doOpenLookBehind,
    doPatStart,
    doPossessiveInterval,
    doOpenAtomicParen,
    doOpenLookAheadNeg,
    doBackslashd,
    doBackslashZ,
    doIntervalUpperDigit,
    doBadNamedCapture,
    doSetDifference2,
    doSetAddAmp,
    doSetNamedChar,
    doNamedChar,
    doSetBackslash_H,
    doBackslashb,
    doBackslashz,
    doSetBeginDifference1,
    doOpenLookAhead,
    doMatchModeParen,
    doBackslashV,
    doIntevalLowerDigit,
    doCaret,
    doSetEnd,
    doSetNegate,
    doBackslashS,
    doOrOperator,
    doBackslashB,
    doBackslashw,
    doBackslashR,
    doRuleError,
    doDotAny,
    doMatchMode,
    doSetBackslash_W,
    doNGPlus,
    doSetBackslash_D,
    doPossessiveOpt,
    doSetNamedRange,
    doConditionalExpr,
    doBackslashs,
    doPossessiveStar,
    doPlus,
    doBadOpenParenType,
    doCloseParen,
    doNGInterval,
    doSetProp,
    doBackRef,
    doSetBeginUnion,
    doEscapeError,
    doOpt,
    doSetBeginIntersection1,
    doPossessivePlus,
    doBackslashD,
    doOpenLookBehindNeg,
    doSetBegin,
    doSetIntersection2,
    doCompleteNamedBackRef,
    doSetRange,
    doDollar,
    doBackslashH,
    doExit,
    doNGOpt,
    doOpenNonCaptureParen,
    doBackslashA,
    doSetBackslash_v,
    doBackslashh,
    doBadModeFlag,
    doSetNoCloseError,
    doIntervalSame,
    doSetAddDash,
    doBackslashW,
    doPerlInline,
    doSetOpError,
    doSetLiteral,
    doPatFinish,
    doBeginNamedCapture,
    doEscapedLiteralChar,
    doLiteralChar,
    doSuppressComments,
    doMismatchedParenErr,
    doNGStar,
    doSetFinish,
    doInterval,
    doBackslashG,
    doStar,
    doSetBackslash_w,
    doSetBackslash_S,
    doProperty,
    doContinueNamedBackRef,
    doIntervalInit,
    rbbiLastAction};
struct RegexTableEl {
    Regex_PatternParseAction fAction;
    uint8_t fCharClass;
    uint8_t fNextState;
    uint8_t fPushState;
    UBool fNextChar;
};
static const struct RegexTableEl gRuleParseStateTable[] = {
    {doNOP, 0, 0, 0, 1}
    , {doPatStart, 255, 2,0, 0}
    , {doLiteralChar, 254, 14,0, 1}
    , {doLiteralChar, 130, 14,0, 1}
    , {doSetBegin, 91 , 123, 205, 1}
    , {doNOP, 40 , 27,0, 1}
    , {doDotAny, 46 , 14,0, 1}
    , {doCaret, 94 , 14,0, 1}
    , {doDollar, 36 , 14,0, 1}
    , {doNOP, 92 , 89,0, 1}
    , {doOrOperator, 124 , 2,0, 1}
    , {doCloseParen, 41 , 255,0, 1}
    , {doPatFinish, 253, 2,0, 0}
    , {doRuleError, 255, 206,0, 0}
    , {doNOP, 42 , 68,0, 1}
    , {doNOP, 43 , 71,0, 1}
    , {doNOP, 63 , 74,0, 1}
    , {doIntervalInit, 123 , 77,0, 1}
    , {doNOP, 40 , 23,0, 1}
    , {doNOP, 255, 20,0, 0}
    , {doOrOperator, 124 , 2,0, 1}
    , {doCloseParen, 41 , 255,0, 1}
    , {doNOP, 255, 2,0, 0}
    , {doSuppressComments, 63 , 25,0, 1}
    , {doNOP, 255, 27,0, 0}
    , {doNOP, 35 , 50, 14, 1}
    , {doNOP, 255, 29,0, 0}
    , {doSuppressComments, 63 , 29,0, 1}
    , {doOpenCaptureParen, 255, 2, 14, 0}
    , {doOpenNonCaptureParen, 58 , 2, 14, 1}
    , {doOpenAtomicParen, 62 , 2, 14, 1}
    , {doOpenLookAhead, 61 , 2, 20, 1}
    , {doOpenLookAheadNeg, 33 , 2, 20, 1}
    , {doNOP, 60 , 46,0, 1}
    , {doNOP, 35 , 50, 2, 1}
    , {doBeginMatchMode, 105 , 53,0, 0}
    , {doBeginMatchMode, 100 , 53,0, 0}
    , {doBeginMatchMode, 109 , 53,0, 0}
    , {doBeginMatchMode, 115 , 53,0, 0}
    , {doBeginMatchMode, 117 , 53,0, 0}
    , {doBeginMatchMode, 119 , 53,0, 0}
    , {doBeginMatchMode, 120 , 53,0, 0}
    , {doBeginMatchMode, 45 , 53,0, 0}
    , {doConditionalExpr, 40 , 206,0, 1}
    , {doPerlInline, 123 , 206,0, 1}
    , {doBadOpenParenType, 255, 206,0, 0}
    , {doOpenLookBehind, 61 , 2, 20, 1}
    , {doOpenLookBehindNeg, 33 , 2, 20, 1}
    , {doBeginNamedCapture, 128, 64,0, 0}
    , {doBadOpenParenType, 255, 206,0, 0}
    , {doNOP, 41 , 255,0, 1}
    , {doMismatchedParenErr, 253, 206,0, 0}
    , {doNOP, 255, 50,0, 1}
    , {doMatchMode, 105 , 53,0, 1}
    , {doMatchMode, 100 , 53,0, 1}
    , {doMatchMode, 109 , 53,0, 1}
    , {doMatchMode, 115 , 53,0, 1}
    , {doMatchMode, 117 , 53,0, 1}
    , {doMatchMode, 119 , 53,0, 1}
    , {doMatchMode, 120 , 53,0, 1}
    , {doMatchMode, 45 , 53,0, 1}
    , {doSetMatchMode, 41 , 2,0, 1}
    , {doMatchModeParen, 58 , 2, 14, 1}
    , {doBadModeFlag, 255, 206,0, 0}
    , {doContinueNamedCapture, 128, 64,0, 1}
    , {doContinueNamedCapture, 129, 64,0, 1}
    , {doOpenCaptureParen, 62 , 2, 14, 1}
    , {doBadNamedCapture, 255, 206,0, 0}
    , {doNGStar, 63 , 20,0, 1}
    , {doPossessiveStar, 43 , 20,0, 1}
    , {doStar, 255, 20,0, 0}
    , {doNGPlus, 63 , 20,0, 1}
    , {doPossessivePlus, 43 , 20,0, 1}
    , {doPlus, 255, 20,0, 0}
    , {doNGOpt, 63 , 20,0, 1}
    , {doPossessiveOpt, 43 , 20,0, 1}
    , {doOpt, 255, 20,0, 0}
    , {doNOP, 129, 79,0, 0}
    , {doIntervalError, 255, 206,0, 0}
    , {doIntevalLowerDigit, 129, 79,0, 1}
    , {doNOP, 44 , 83,0, 1}
    , {doIntervalSame, 125 , 86,0, 1}
    , {doIntervalError, 255, 206,0, 0}
    , {doIntervalUpperDigit, 129, 83,0, 1}
    , {doNOP, 125 , 86,0, 1}
    , {doIntervalError, 255, 206,0, 0}
    , {doNGInterval, 63 , 20,0, 1}
    , {doPossessiveInterval, 43 , 20,0, 1}
    , {doInterval, 255, 20,0, 0}
    , {doBackslashA, 65 , 2,0, 1}
    , {doBackslashB, 66 , 2,0, 1}
    , {doBackslashb, 98 , 2,0, 1}
    , {doBackslashd, 100 , 14,0, 1}
    , {doBackslashD, 68 , 14,0, 1}
    , {doBackslashG, 71 , 2,0, 1}
    , {doBackslashh, 104 , 14,0, 1}
    , {doBackslashH, 72 , 14,0, 1}
    , {doNOP, 107 , 115,0, 1}
    , {doNamedChar, 78 , 14,0, 0}
    , {doProperty, 112 , 14,0, 0}
    , {doProperty, 80 , 14,0, 0}
    , {doBackslashR, 82 , 14,0, 1}
    , {doEnterQuoteMode, 81 , 2,0, 1}
    , {doBackslashS, 83 , 14,0, 1}
    , {doBackslashs, 115 , 14,0, 1}
    , {doBackslashv, 118 , 14,0, 1}
    , {doBackslashV, 86 , 14,0, 1}
    , {doBackslashW, 87 , 14,0, 1}
    , {doBackslashw, 119 , 14,0, 1}
    , {doBackslashX, 88 , 14,0, 1}
    , {doBackslashZ, 90 , 2,0, 1}
    , {doBackslashz, 122 , 2,0, 1}
    , {doBackRef, 129, 14,0, 1}
    , {doEscapeError, 253, 206,0, 0}
    , {doEscapedLiteralChar, 255, 14,0, 1}
    , {doBeginNamedBackRef, 60 , 117,0, 1}
    , {doBadNamedCapture, 255, 206,0, 0}
    , {doContinueNamedBackRef, 128, 119,0, 1}
    , {doBadNamedCapture, 255, 206,0, 0}
    , {doContinueNamedBackRef, 128, 119,0, 1}
    , {doContinueNamedBackRef, 129, 119,0, 1}
    , {doCompleteNamedBackRef, 62 , 14,0, 1}
    , {doBadNamedCapture, 255, 206,0, 0}
    , {doSetNegate, 94 , 126,0, 1}
    , {doSetPosixProp, 58 , 128,0, 0}
    , {doNOP, 255, 126,0, 0}
    , {doSetLiteral, 93 , 141,0, 1}
    , {doNOP, 255, 131,0, 0}
    , {doSetEnd, 93 , 255,0, 1}
    , {doNOP, 58 , 131,0, 0}
    , {doRuleError, 255, 206,0, 0}
    , {doSetEnd, 93 , 255,0, 1}
    , {doSetBeginUnion, 91 , 123, 148, 1}
    , {doNOP, 92 , 191,0, 1}
    , {doNOP, 45 , 137,0, 1}
    , {doNOP, 38 , 139,0, 1}
    , {doSetLiteral, 255, 141,0, 1}
    , {doRuleError, 45 , 206,0, 0}
    , {doSetAddDash, 255, 141,0, 0}
    , {doRuleError, 38 , 206,0, 0}
    , {doSetAddAmp, 255, 141,0, 0}
    , {doSetEnd, 93 , 255,0, 1}
    , {doSetBeginUnion, 91 , 123, 148, 1}
    , {doNOP, 45 , 178,0, 1}
    , {doNOP, 38 , 169,0, 1}
    , {doNOP, 92 , 191,0, 1}
    , {doSetNoCloseError, 253, 206,0, 0}
    , {doSetLiteral, 255, 141,0, 1}
    , {doSetEnd, 93 , 255,0, 1}
    , {doSetBeginUnion, 91 , 123, 148, 1}
    , {doNOP, 45 , 171,0, 1}
    , {doNOP, 38 , 166,0, 1}
    , {doNOP, 92 , 191,0, 1}
    , {doSetNoCloseError, 253, 206,0, 0}
    , {doSetLiteral, 255, 141,0, 1}
    , {doSetEnd, 93 , 255,0, 1}
    , {doSetBeginUnion, 91 , 123, 148, 1}
    , {doNOP, 45 , 174,0, 1}
    , {doNOP, 38 , 176,0, 1}
    , {doNOP, 92 , 191,0, 1}
    , {doSetNoCloseError, 253, 206,0, 0}
    , {doSetLiteral, 255, 141,0, 1}
    , {doSetBeginUnion, 91 , 123, 148, 1}
    , {doSetOpError, 93 , 206,0, 0}
    , {doNOP, 92 , 191,0, 1}
    , {doSetLiteral, 255, 141,0, 1}
    , {doSetBeginIntersection1, 91 , 123, 148, 1}
    , {doSetIntersection2, 38 , 162,0, 1}
    , {doSetAddAmp, 255, 141,0, 0}
    , {doSetIntersection2, 38 , 162,0, 1}
    , {doSetAddAmp, 255, 141,0, 0}
    , {doSetBeginDifference1, 91 , 123, 148, 1}
    , {doSetDifference2, 45 , 162,0, 1}
    , {doSetAddDash, 255, 141,0, 0}
    , {doSetDifference2, 45 , 162,0, 1}
    , {doSetAddDash, 255, 141,0, 0}
    , {doSetIntersection2, 38 , 162,0, 1}
    , {doSetAddAmp, 255, 141,0, 0}
    , {doSetDifference2, 45 , 162,0, 1}
    , {doSetAddDash, 91 , 141,0, 0}
    , {doSetAddDash, 93 , 141,0, 0}
    , {doNOP, 92 , 183,0, 1}
    , {doSetRange, 255, 155,0, 1}
    , {doSetOpError, 115 , 206,0, 0}
    , {doSetOpError, 83 , 206,0, 0}
    , {doSetOpError, 119 , 206,0, 0}
    , {doSetOpError, 87 , 206,0, 0}
    , {doSetOpError, 100 , 206,0, 0}
    , {doSetOpError, 68 , 206,0, 0}
    , {doSetNamedRange, 78 , 155,0, 0}
    , {doSetRange, 255, 155,0, 1}
    , {doSetProp, 112 , 148,0, 0}
    , {doSetProp, 80 , 148,0, 0}
    , {doSetNamedChar, 78 , 141,0, 0}
    , {doSetBackslash_s, 115 , 155,0, 1}
    , {doSetBackslash_S, 83 , 155,0, 1}
    , {doSetBackslash_w, 119 , 155,0, 1}
    , {doSetBackslash_W, 87 , 155,0, 1}
    , {doSetBackslash_d, 100 , 155,0, 1}
    , {doSetBackslash_D, 68 , 155,0, 1}
    , {doSetBackslash_h, 104 , 155,0, 1}
    , {doSetBackslash_H, 72 , 155,0, 1}
    , {doSetBackslash_v, 118 , 155,0, 1}
    , {doSetBackslash_V, 86 , 155,0, 1}
    , {doSetLiteralEscaped, 255, 141,0, 1}
    , {doSetFinish, 255, 14,0, 0}
    , {doExit, 255, 206,0, 1}
 };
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
    int32_t peeki(void) const;
    void* pop(void);
    int32_t popi(void);
    void* push(void* obj, UErrorCode &status);
    int32_t push(int32_t i, UErrorCode &status);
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
struct RegexTableEl;
class RegexPattern;
class RegexCompile : public UMemory {
public:
    enum {
        kStackSize = 100
    };
    struct RegexPatternChar {
        UChar32 fChar;
        UBool fQuoted;
    };
    RegexCompile(RegexPattern *rp, UErrorCode &e);
    void compile(const UnicodeString &pat, UParseError &pp, UErrorCode &e);
    void compile(UText *pat, UParseError &pp, UErrorCode &e);
    virtual ~RegexCompile();
    void nextChar(RegexPatternChar &c);
    static void cleanup();
    enum EParenClass {
        plain = -1,
        capturing = -2,
        atomic = -3,
        lookAhead = -4,
        negLookAhead = -5,
        flags = -6,
        lookBehind = -7,
        lookBehindN = -8
    };
private:
    UBool doParseActions(int32_t a);
    void error(UErrorCode e);
    UChar32 nextCharLL();
    UChar32 peekCharLL();
    UnicodeSet *scanProp();
    UnicodeSet *scanPosixProp();
    void handleCloseParen();
    int32_t blockTopLoc(UBool reserve);
    void compileSet(UnicodeSet *theSet);
    void compileInterval(int32_t InitOp,
                               int32_t LoopOp);
    UBool compileInlineInterval();
    void literalChar(UChar32 c);
    void fixLiterals(UBool split=0);
    void insertOp(int32_t where);
    void appendOp(int32_t op);
    void appendOp(int32_t type, int32_t val);
    int32_t buildOp(int32_t type, int32_t val);
    int32_t allocateData(int32_t size);
    int32_t allocateStackData(int32_t size);
    int32_t minMatchLength(int32_t start,
                               int32_t end);
    int32_t maxMatchLength(int32_t start,
                               int32_t end);
    void matchStartType();
    void stripNOPs();
    void setEval(int32_t op);
    void setPushOp(int32_t op);
    UChar32 scanNamedChar();
    UnicodeSet *createSetForProperty(const UnicodeString &propName, UBool negated);
public:
    static void __cdecl findCaseInsensitiveStarters(UChar32 c, UnicodeSet *starterChars);
private:
    UErrorCode *fStatus;
    RegexPattern *fRXPat;
    UParseError *fParseErr;
    int64_t fScanIndex;
    UBool fQuoteMode;
    UBool fInBackslashQuote;
    UBool fEOLComments;
    int64_t fLineNum;
    int64_t fCharNum;
    UChar32 fLastChar;
    UChar32 fPeekChar;
    RegexPatternChar fC;
    RegexTableEl **fStateTable;
    uint16_t fStack[kStackSize];
    int32_t fStackPtr;
    int32_t fModeFlags;
    int32_t fNewModeFlags;
    UBool fSetModeFlag;
    UnicodeString fLiteralChars;
    int64_t fPatternLength;
    UVector32 fParenStack;
    int32_t fMatchOpenParen;
    int32_t fMatchCloseParen;
    int32_t fIntervalLow;
    int32_t fIntervalUpper;
    int64_t fNameStartPos;
    UStack fSetStack;
    UStack fSetOpStack;
    UChar32 fLastSetLiteral;
    UnicodeString *fCaptureName;
};
class UnicodeSet;

static int32_t safeIncrement(int32_t val, int32_t delta) {
    if (((int32_t)(2147483647)) - val > delta) {
        return val + delta;
    } else {
        return ((int32_t)(2147483647));
    }
}

#line 3458 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp"
// 0x000000014344A550
int32_t RegexCompile::maxMatchLength(int32_t start, int32_t end) {
    if (U_FAILURE(*fStatus)) {
        return 0;
    }
    assert(start <= end);
    assert(end < fRXPat->fCompiledPat->size());


    int32_t loc;
    int32_t op;
    int32_t opType;
    int32_t currentLen = 0;
    UVector32 forwardedLength(end+1, *fStatus);
    forwardedLength.setSize(end+1);

    for (loc=start; loc<=end; loc++) {
        forwardedLength.setElementAt(0, loc);
    }

    for (loc = start; loc<=end; loc++) {
        op = (int32_t)fRXPat->fCompiledPat->elementAti(loc);
        opType = ((uint32_t)(op) >> 24);





        if (forwardedLength.elementAti(loc) > currentLen) {
            currentLen = forwardedLength.elementAti(loc);
        }

        switch (opType) {

        case URX_RESERVED_OP:
        case URX_END:
        case URX_STRING_LEN:
        case URX_NOP:
        case URX_START_CAPTURE:
        case URX_END_CAPTURE:
        case URX_BACKSLASH_B:
        case URX_BACKSLASH_BU:
        case URX_BACKSLASH_G:
        case URX_BACKSLASH_Z:
        case URX_CARET:
        case URX_DOLLAR:
        case URX_DOLLAR_M:
        case URX_DOLLAR_D:
        case URX_DOLLAR_MD:
        case URX_RELOC_OPRND:
        case URX_STO_INP_LOC:
        case URX_CARET_M:
        case URX_CARET_M_UNIX:

        case URX_STO_SP:
        case URX_LD_SP:

        case URX_LB_END:
        case URX_LB_CONT:
        case URX_LBN_CONT:
        case URX_LBN_END:
            break;





        case URX_BACKREF:
        case URX_BACKREF_I:
        case URX_BACKSLASH_X:
            currentLen = ((int32_t)(2147483647));
            break;




        case URX_STATIC_SETREF:
        case URX_STAT_SETREF_N:
        case URX_SETREF:
        case URX_BACKSLASH_D:
        case URX_BACKSLASH_H:
        case URX_BACKSLASH_R:
        case URX_BACKSLASH_V:
        case URX_ONECHAR_I:
        case URX_DOTANY_ALL:
        case URX_DOTANY:
        case URX_DOTANY_UNIX:
            currentLen = safeIncrement(currentLen, 2);
            break;



        case URX_ONECHAR:
            currentLen = safeIncrement(currentLen, 1);
            if (((op) & 0xffffff) > 0x10000) {
                currentLen = safeIncrement(currentLen, 1);
            }
            break;



        case URX_JMP:
        case URX_JMPX:
        case URX_JMP_SAV:
        case URX_JMP_SAV_X:
            {
                int32_t jmpDest = ((op) & 0xffffff);
                if (jmpDest < loc) {

                    currentLen = ((int32_t)(2147483647));
                } else {

                    if (forwardedLength.elementAti(jmpDest) < currentLen) {
                        forwardedLength.setElementAt(currentLen, jmpDest);
                    }
                    currentLen = 0;
                }
            }
            break;

        case URX_BACKTRACK:


            currentLen = forwardedLength.elementAti(loc+1);
            break;


        case URX_STATE_SAVE:
            {




                int32_t jmpDest = ((op) & 0xffffff);
                if (jmpDest > loc) {
                    if (currentLen > forwardedLength.elementAti(jmpDest)) {
                        forwardedLength.setElementAt(currentLen, jmpDest);
                    }
                } else {
                    currentLen = ((int32_t)(2147483647));
                }
            }
            break;




        case URX_STRING:
            {
                loc++;
                int32_t stringLenOp = (int32_t)fRXPat->fCompiledPat->elementAti(loc);
                currentLen = safeIncrement(currentLen, ((stringLenOp) & 0xffffff));
                break;
            }

        case URX_STRING_I:




















            {
                loc++;
                int32_t stringLenOp = (int32_t)fRXPat->fCompiledPat->elementAti(loc);
                currentLen = safeIncrement(currentLen, ((stringLenOp) & 0xffffff));
            }
            break;

        case URX_CTR_INIT:
        case URX_CTR_INIT_NG:


            {
                int32_t loopEndLoc = ((fRXPat->fCompiledPat->elementAti(loc+1)) & 0xffffff);
                if (loopEndLoc == loc+4) {


                    loc = loopEndLoc;
                    break;
                }

                int32_t maxLoopCount = static_cast<int32_t>(fRXPat->fCompiledPat->elementAti(loc+3));
                if (maxLoopCount == -1) {

                    currentLen = ((int32_t)(2147483647));
                    break;
                }

                assert(loopEndLoc >= loc+4);
                int64_t blockLen = maxMatchLength(loc+4, loopEndLoc-1);
                int64_t updatedLen = (int64_t)currentLen + blockLen * maxLoopCount;
                if (updatedLen >= ((int32_t)(2147483647))) {
                    currentLen = ((int32_t)(2147483647));
                    break;
                }
                currentLen = (int32_t)updatedLen;
                loc = loopEndLoc;
                break;
            }

        case URX_CTR_LOOP:
        case URX_CTR_LOOP_NG:


            assert(0);
            break;

        case URX_LOOP_SR_I:
        case URX_LOOP_DOT_I:
        case URX_LOOP_C:

            currentLen = ((int32_t)(2147483647));
            break;



        case URX_LA_START:
        case URX_LA_END:



            break;






        case URX_LB_START:
            {


                int32_t depth = 0;
                for (;;) {
                    loc++;
                    op = (int32_t)fRXPat->fCompiledPat->elementAti(loc);
                    if (((uint32_t)(op) >> 24) == URX_LA_START || ((uint32_t)(op) >> 24) == URX_LB_START) {
                        depth++;
                    }
                    if (((uint32_t)(op) >> 24) == URX_LA_END || ((uint32_t)(op) >> 24)==URX_LBN_END) {
                        if (depth == 0) {
                            break;
                        }
                        depth--;
                    }
                    assert(loc < end);
                }
            }
            break;

        default:
            assert(0);
        }


        if (currentLen == ((int32_t)(2147483647))) {


            break;
        }

    }
    return currentLen;

}
}
}
