// ICU 58.1 (ICU licence): the library's own text.
// iblis: std:c++17
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <assert.h>
#include <string.h>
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
class StringCharacterIterator;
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
  inline const UChar *getBuffer() const;   // 0x00000001433DDCB0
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
extern "C" int8_t __cdecl u_charType_58(UChar32 c);   // 0x0000000145340E10
// iblis: differs the library's own declaration
typedef UBool __cdecl
UCharEnumTypeRange(const void *context, UChar32 start, UChar32 limit, UCharCategory type);
typedef UBool __cdecl UEnumCharNamesFn(void *context,
                               UChar32 code,
                               UCharNameChoice nameChoice,
                               const char *name,
                               int32_t length);
extern "C" UChar32 __cdecl u_foldCase_58(UChar32 c, uint32_t options);   // 0x000000014340D5E0
// iblis: differs the library's own declaration
}
extern "C++" {
namespace icu_58 {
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
enum { U_PARSE_CONTEXT_LEN = 16 };
typedef struct UParseError {
    int32_t line;
    int32_t offset;
    UChar preContext[U_PARSE_CONTEXT_LEN];
    UChar postContext[U_PARSE_CONTEXT_LEN];
} UParseError;
extern "C" {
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
    UBool isWordBoundary(int64_t pos);   // 0x00000001433F0090
    UBool isUWordBoundary(int64_t pos);   // 0x00000001433F0480
    REStackFrame *resetStack();   // 0x00000001433F0600
    inline REStackFrame *StateSave(REStackFrame *fp, int64_t savePatIdx, UErrorCode &status);   // 0x00000001433FE310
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
}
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
typedef struct UDataMemory UDataMemory;
}
extern "C++" {
namespace icu_58 {
class UCharCharacterIterator : public CharacterIterator {
public:
  UCharCharacterIterator(const UChar* textPtr, int32_t length);
  UCharCharacterIterator(const UChar* textPtr, int32_t length,
                         int32_t position);
  UCharCharacterIterator(const UChar* textPtr, int32_t length,
                         int32_t textBegin,
                         int32_t textEnd,
                         int32_t position);
  UCharCharacterIterator(const UCharCharacterIterator& that);
  virtual ~UCharCharacterIterator();
  UCharCharacterIterator&
  operator=(const UCharCharacterIterator& that);
  virtual UBool operator==(const ForwardCharacterIterator& that) const;
  virtual int32_t hashCode(void) const;
  virtual CharacterIterator* clone(void) const;
  virtual UChar first(void);
  virtual UChar firstPostInc(void);
  virtual UChar32 first32(void);
  virtual UChar32 first32PostInc(void);
  virtual UChar last(void);
  virtual UChar32 last32(void);
  virtual UChar setIndex(int32_t position);
  virtual UChar32 setIndex32(int32_t position);
  virtual UChar current(void) const;
  virtual UChar32 current32(void) const;
  virtual UChar next(void);
  virtual UChar nextPostInc(void);
  virtual UChar32 next32(void);
  virtual UChar32 next32PostInc(void);
  virtual UBool hasNext();
  virtual UChar previous(void);
  virtual UChar32 previous32(void);
  virtual UBool hasPrevious();
  virtual int32_t move(int32_t delta, EOrigin origin);
  virtual int32_t move32(int32_t delta, EOrigin origin);
  void setText(const UChar* newText, int32_t newTextLength);
  virtual void getText(UnicodeString& result);
  static UClassID __cdecl getStaticClassID(void);
  virtual UClassID getDynamicClassID(void) const;
protected:
  UCharCharacterIterator();
  const UChar* text;
};
class StringCharacterIterator : public UCharCharacterIterator {
public:
  StringCharacterIterator(const UnicodeString& textStr);
  StringCharacterIterator(const UnicodeString& textStr,
              int32_t textPos);
  StringCharacterIterator(const UnicodeString& textStr,
              int32_t textBegin,
              int32_t textEnd,
              int32_t textPos);
  StringCharacterIterator(const StringCharacterIterator& that);
  virtual ~StringCharacterIterator();
  StringCharacterIterator&
  operator=(const StringCharacterIterator& that);
  virtual UBool operator==(const ForwardCharacterIterator& that) const;
  virtual CharacterIterator* clone(void) const;
  void setText(const UnicodeString& newText);
  virtual void getText(UnicodeString& result);
  virtual UClassID getDynamicClassID(void) const;
  static UClassID __cdecl getStaticClassID(void);
protected:
  StringCharacterIterator();
  void setText(const UChar* newText, int32_t newTextLength);
  UnicodeString text;
};
struct RBBIDataHeader;
class BreakIterator;
class RBBIDataWrapper;
class UStack;
class LanguageBreakEngine;
class UnhandledEngine;
struct RBBIStateTable;
class RuleBasedBreakIterator : public BreakIterator {
private:
    UText *fText;
    CharacterIterator *fCharIter;
    StringCharacterIterator *fSCharIter;
    UCharCharacterIterator *fDCharIter;
    RBBIDataWrapper *fData;
    int32_t fLastRuleStatusIndex;
    UBool fLastStatusIndexValid;
    uint32_t fDictionaryCharCount;
    int32_t* fCachedBreakPositions;
    int32_t fNumCachedBreakPositions;
    int32_t fPositionInCache;
    UStack *fLanguageBreakEngines;
    UnhandledEngine *fUnhandledBreakEngine;
    int32_t fBreakType;
    RuleBasedBreakIterator(RBBIDataHeader* data, UErrorCode &status);
    friend class RBBIRuleBuilder;
    friend class BreakIterator;
public:
    RuleBasedBreakIterator();
    RuleBasedBreakIterator(const RuleBasedBreakIterator& that);
    RuleBasedBreakIterator( const UnicodeString &rules,
                             UParseError &parseError,
                             UErrorCode &status);
    RuleBasedBreakIterator(const uint8_t *compiledRules,
                           uint32_t ruleLength,
                           UErrorCode &status);
    RuleBasedBreakIterator(UDataMemory* image, UErrorCode &status);
    virtual ~RuleBasedBreakIterator();
    RuleBasedBreakIterator& operator=(const RuleBasedBreakIterator& that);
    virtual UBool operator==(const BreakIterator& that) const;
    UBool operator!=(const BreakIterator& that) const;
    virtual BreakIterator* clone() const;
    virtual int32_t hashCode(void) const;
    virtual const UnicodeString& getRules(void) const;
    virtual CharacterIterator& getText(void) const;
     virtual UText *getUText(UText *fillIn, UErrorCode &status) const;
    virtual void adoptText(CharacterIterator* newText);
    virtual void setText(const UnicodeString& newText);
    virtual void setText(UText *text, UErrorCode &status);
    virtual int32_t first(void);
    virtual int32_t last(void);
    virtual int32_t next(int32_t n);
    virtual int32_t next(void);
    virtual int32_t previous(void);
    virtual int32_t following(int32_t offset);
    virtual int32_t preceding(int32_t offset);
    virtual UBool isBoundary(int32_t offset);
    virtual int32_t current(void) const;
    virtual int32_t getRuleStatus() const;
    virtual int32_t getRuleStatusVec(int32_t *fillInVec, int32_t capacity, UErrorCode &status);
    virtual UClassID getDynamicClassID(void) const;
    static UClassID __cdecl getStaticClassID(void);
    virtual BreakIterator * createBufferClone(void *stackBuffer,
                                               int32_t &BufferSize,
                                               UErrorCode &status);
    virtual const uint8_t *getBinaryRules(uint32_t &length);
    virtual RuleBasedBreakIterator &refreshInputText(UText *input, UErrorCode &status);
private:
    void reset(void);
    void setBreakType(int32_t type);
    void init();
    int32_t handlePrevious(const RBBIStateTable *statetable);
    int32_t handleNext(const RBBIStateTable *statetable);
    int32_t checkDictionary(int32_t startPos, int32_t endPos, UBool reverse);
    const LanguageBreakEngine *getLanguageBreakEngine(UChar32 c);
    void makeRuleStatusValid();
};

inline UBool RuleBasedBreakIterator::operator!=(const BreakIterator& that) const {
    return !operator==(that);
}
}
}
extern "C" void uprv_checkValidMemory(const void *p, size_t n);
typedef void __cdecl UObjectDeleter(void* obj);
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

    void* elementAt(int32_t index) const;   // 0x0000000143427990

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

    int32_t size(void) const;   // 0x00000001433FEE50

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
}
}
extern "C" {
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

    int64_t elementAti(int32_t index) const;



    int64_t lastElementi(void) const;
    void removeAllElements();

    int32_t size(void) const;   // 0x00000001433FEE30

    inline UBool isEmpty(void) const { return count == 0; }


    inline UBool ensureCapacity(int32_t minimumCapacity, UErrorCode &status);


    UBool expandCapacity(int32_t minimumCapacity, UErrorCode &status);







    void setSize(int32_t newSize);   // 0x0000000143429420
    int64_t *getBuffer() const;   // 0x00000001433FE780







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
    int64_t *popFrame(int32_t size);   // 0x00000001433FEA20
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
enum {
     URX_ISWORD_SET = 1,
     URX_ISALNUM_SET = 2,
     URX_ISALPHA_SET = 3,
     URX_ISSPACE_SET = 4,
     URX_GC_NORMAL,
     URX_GC_EXTEND,
     URX_GC_CONTROL,
     URX_GC_L,
     URX_GC_LV,
     URX_GC_LVT,
     URX_GC_V,
     URX_GC_T,
     URX_LAST_SET,
     URX_NEG_SET = 0x800000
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
    inline UBool contains(UChar32 c);   // 0x00000001433FE560
    inline void add(UChar32 c);
    int8_t d[32];
};

inline void Regex8BitSet::operator = (const Regex8BitSet &s) { ( uprv_checkValidMemory(s.d, 1), :: memcpy(d, s.d, sizeof(d)));
}
class CaseFoldingUTextIterator: public UMemory {
      public:
        CaseFoldingUTextIterator(UText &text);   // 0x0000000143429910
        ~CaseFoldingUTextIterator();   // 0x0000000143429970

        UChar32 next();   // 0x0000000143429980

        UBool inExpansion();   // 0x0000000143429BA0


      private:
        UText &fUText;
        const UCaseProps *fcsp;
        const UChar *fFoldChars;
        int32_t fFoldLength;
        int32_t fFoldIndex;

};
class UnicodeSet;

static inline UBool isLineTerminator(UChar32 c) {
    if (c & ~(0x0a | 0x0b | 0x0c | 0x0d | 0x85 | 0x2028 | 0x2029)) {
        return false;
    }
    return (c<=0x0d && c>=0x0a) || c==0x85 || c==0x2028 || c==0x2029;
}

#line 2750 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\rematch.cpp"
// 0x00000001433E7420
void RegexMatcher::MatchAt(int64_t startIdx, UBool toEnd, UErrorCode &status) {
    UBool isMatch = 0;

    int64_t backSearchIndex = ((int64_t)(9223372036854775807LL));

    int32_t op;
    int32_t opType;
    int32_t opValue;









    if (U_FAILURE(status)) {
        return;
    }



    int64_t *pat = fPattern->fCompiledPat->getBuffer();

    const UChar *litText = fPattern->fLiteralText.getBuffer();
    UVector *sets = fPattern->fSets;

    fFrameSize = fPattern->fFrameSize;
    REStackFrame *fp = resetStack();
    if (U_FAILURE(fDeferredStatus)) {
        status = fDeferredStatus;
        return;
    }

    fp->fPatIdx = 0;
    fp->fInputIdx = startIdx;


    int32_t i;
    for (i = 0; i<fPattern->fDataSize; i++) {
        fData[i] = 0;
    }





    for (;;) {
        op = (int32_t)pat[fp->fPatIdx];
        opType = ((uint32_t)(op) >> 24);
        opValue = ((op) & 0xffffff);








        fp->fPatIdx++;

        switch (opType) {


        case URX_NOP:
            break;


        case URX_BACKTRACK:



            fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            break;


        case URX_ONECHAR:
            if (fp->fInputIdx < fActiveLimit) {
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (c == opValue) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    break;
                }
            } else {
                fHitEnd = 1;
            }
            fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            break;


        case URX_STRING:
            {




                int32_t stringStartIdx = opValue;
                op = (int32_t)pat[fp->fPatIdx];
                fp->fPatIdx++;
                opType = ((uint32_t)(op) >> 24);
                int32_t stringLen = ((op) & 0xffffff);
                assert(opType == URX_STRING_LEN);
                assert(stringLen >= 2);

                const UChar *patternString = litText+stringStartIdx;
                int32_t patternStringIndex = 0;
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 inputChar;
                UChar32 patternChar;
                UBool success = 1;
                while (patternStringIndex < stringLen) {
                    if (((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText)) >= fActiveLimit) {
                        success = 0;
                        fHitEnd = 1;
                        break;
                    }
                    inputChar = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                    { (patternChar)=(patternString)[(patternStringIndex)++]; if((((patternChar)&0xfffffc00)==0xd800)) { uint16_t __c2; if((patternStringIndex)!=(stringLen) && (((__c2=(patternString)[(patternStringIndex)])&0xfffffc00)==0xdc00)) { ++(patternStringIndex); (patternChar)=(((UChar32)((patternChar))<<10UL)+(UChar32)(__c2)-((0xd800<<10UL)+0xdc00-0x10000)); } } };
                    if (patternChar != inputChar) {
                        success = 0;
                        break;
                    }
                }

                if (success) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_STATE_SAVE:
            fp = StateSave(fp, opValue, status);
            break;


        case URX_END:


            if (toEnd && fp->fInputIdx != fActiveLimit) {

                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                break;
            }
            isMatch = 1;
            goto breakFromLoop;






        case URX_START_CAPTURE:
            assert(opValue >= 0 && opValue < fFrameSize-3);
            fp->fExtra[opValue+2] = fp->fInputIdx;
            break;


        case URX_END_CAPTURE:
            assert(opValue >= 0 && opValue < fFrameSize-3);
            assert(fp->fExtra[opValue+2] >= 0);
            fp->fExtra[opValue] = fp->fExtra[opValue+2];
            fp->fExtra[opValue+1] = fp->fInputIdx;
            assert(fp->fExtra[opValue] <= fp->fExtra[opValue+1]);
            break;


        case URX_DOLLAR:

            {
                if (fp->fInputIdx >= fAnchorLimit) {

                    fHitEnd = 1;
                    fRequireEnd = 1;
                    break;
                }

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };



                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText)) >= fAnchorLimit) {
                    if (isLineTerminator(c)) {

                        if ( !(c==0x0a && fp->fInputIdx>fAnchorStart && ((void)((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText)), ((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText)))==0x0d)) {

                            fHitEnd = 1;
                            fRequireEnd = 1;

                            break;
                        }
                    }
                } else {
                    UChar32 nextC = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                    if (c == 0x0d && nextC == 0x0a && ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText)) >= fAnchorLimit) {
                        fHitEnd = 1;
                        fRequireEnd = 1;
                        break;
                    }
                }

                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            }
            break;


         case URX_DOLLAR_D:
            if (fp->fInputIdx >= fAnchorLimit) {

                fHitEnd = 1;
                fRequireEnd = 1;
                break;
            } else {
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));

                if (c == 0x0a && ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText)) == fAnchorLimit) {
                    fHitEnd = 1;
                    fRequireEnd = 1;
                    break;
                }
            }


            fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            break;


         case URX_DOLLAR_M:
             {
                 if (fp->fInputIdx >= fAnchorLimit) {

                     fHitEnd = 1;
                     fRequireEnd = 1;
                     break;
                 }


                 { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                 UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)] : utext_current32_58(fInputText));
                 if (isLineTerminator(c)) {



                     if ( !(c==0x0a && fp->fInputIdx>fAnchorStart && ((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText))==0x0d)) {
                        break;
                     }
                 }

                 fp = (REStackFrame *)fStack->popFrame(fFrameSize);
             }
             break;


         case URX_DOLLAR_MD:
             {
                 if (fp->fInputIdx >= fAnchorLimit) {

                     fHitEnd = 1;
                     fRequireEnd = 1;
                     break;
                 }


                 { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                 if (((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)] : utext_current32_58(fInputText)) != 0x0a) {
                     fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                 }
             }
             break;


       case URX_CARET:
            if (fp->fInputIdx != fAnchorStart) {
                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            }
            break;


       case URX_CARET_M:
           {
               if (fp->fInputIdx == fAnchorStart) {

                   break;
               }


               { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
               UChar32 c = ((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
               if ((fp->fInputIdx < fAnchorLimit) && isLineTerminator(c)) {


                   break;
               }

               fp = (REStackFrame *)fStack->popFrame(fFrameSize);
           }
           break;


       case URX_CARET_M_UNIX:
           {
               assert(fp->fInputIdx >= fAnchorStart);
               if (fp->fInputIdx <= fAnchorStart) {

                   break;
               }

               assert(fp->fInputIdx <= fAnchorLimit);
               { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
               UChar32 c = ((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
               if (c != 0x0a) {

                   fp = (REStackFrame *)fStack->popFrame(fFrameSize);
               }
           }
           break;

        case URX_BACKSLASH_B:
            {
                UBool success = isWordBoundary(fp->fInputIdx);
                success ^= (UBool)(opValue != 0);
                if (!success) {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_BACKSLASH_BU:
            {
                UBool success = isUWordBoundary(fp->fInputIdx);
                success ^= (UBool)(opValue != 0);
                if (!success) {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_BACKSLASH_D:
            {
                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };

                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                int8_t ctype = u_charType_58(c);
                UBool success = (ctype == U_DECIMAL_DIGIT_NUMBER);
                success ^= (UBool)(opValue != 0);
                if (success) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_BACKSLASH_G:
            if (!((fMatch && fp->fInputIdx==fMatchEnd) || (fMatch==0 && fp->fInputIdx==fActiveStart))) {
                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            }
            break;


        case URX_BACKSLASH_H:
            {
                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                int8_t ctype = u_charType_58(c);
                UBool success = (ctype == U_SPACE_SEPARATOR || c == 9);
                success ^= (UBool)(opValue != 0);
                if (success) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_BACKSLASH_R:
            {
                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (isLineTerminator(c)) {
                    if (c == 0x0d && utext_current32_58(fInputText) == 0x0a) {
                        utext_next32_58(fInputText);
                    }
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_BACKSLASH_V:
            {
                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                UBool success = isLineTerminator(c);
                success ^= (UBool)(opValue != 0);
                if (success) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_BACKSLASH_X:



            {


                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };



                UChar32 c;
                c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                UnicodeSet **sets = fPattern->fStaticSets;
                if (sets[URX_GC_NORMAL]->contains(c)) goto GC_Extend;
                if (sets[URX_GC_CONTROL]->contains(c)) goto GC_Control;
                if (sets[URX_GC_L]->contains(c)) goto GC_L;
                if (sets[URX_GC_LV]->contains(c)) goto GC_V;
                if (sets[URX_GC_LVT]->contains(c)) goto GC_T;
                if (sets[URX_GC_V]->contains(c)) goto GC_V;
                if (sets[URX_GC_T]->contains(c)) goto GC_T;
                goto GC_Extend;



GC_L:
                if (fp->fInputIdx >= fActiveLimit) goto GC_Done;
                c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                if (sets[URX_GC_L]->contains(c)) goto GC_L;
                if (sets[URX_GC_LV]->contains(c)) goto GC_V;
                if (sets[URX_GC_LVT]->contains(c)) goto GC_T;
                if (sets[URX_GC_V]->contains(c)) goto GC_V;
                (void)((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                goto GC_Extend;

GC_V:
                if (fp->fInputIdx >= fActiveLimit) goto GC_Done;
                c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                if (sets[URX_GC_V]->contains(c)) goto GC_V;
                if (sets[URX_GC_T]->contains(c)) goto GC_T;
                (void)((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                goto GC_Extend;

GC_T:
                if (fp->fInputIdx >= fActiveLimit) goto GC_Done;
                c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                if (sets[URX_GC_T]->contains(c)) goto GC_T;
                (void)((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                goto GC_Extend;

GC_Extend:

                for (;;) {
                    if (fp->fInputIdx >= fActiveLimit) {
                        break;
                    }
                    c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)] : utext_current32_58(fInputText));
                    if (sets[URX_GC_EXTEND]->contains(c) == 0) {
                        break;
                    }
                    (void)((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                }
                goto GC_Done;

GC_Control:


                if (c == 0x0d && fp->fInputIdx < fActiveLimit && ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)] : utext_current32_58(fInputText)) == 0x0a) {
                    c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                }

GC_Done:
                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                }
                break;
            }




        case URX_BACKSLASH_Z:
            if (fp->fInputIdx < fAnchorLimit) {
                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            } else {
                fHitEnd = 1;
                fRequireEnd = 1;
            }
            break;



        case URX_STATIC_SETREF:
            {





                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }

                UBool success = ((opValue & URX_NEG_SET) == URX_NEG_SET);
                opValue &= ~URX_NEG_SET;
                assert(opValue > 0 && opValue < URX_LAST_SET);

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (c < 256) {
                    Regex8BitSet *s8 = &fPattern->fStaticSets8[opValue];
                    if (s8->contains(c)) {
                        success = !success;
                    }
                } else {
                    const UnicodeSet *s = fPattern->fStaticSets[opValue];
                    if (s->contains(c)) {
                        success = !success;
                    }
                }
                if (success) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {

                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;


        case URX_STAT_SETREF_N:
            {


                if (fp->fInputIdx >= fActiveLimit) {
                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }

                assert(opValue > 0 && opValue < URX_LAST_SET);

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };

                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (c < 256) {
                    Regex8BitSet *s8 = &fPattern->fStaticSets8[opValue];
                    if (s8->contains(c) == 0) {
                        fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                        break;
                    }
                } else {
                    const UnicodeSet *s = fPattern->fStaticSets[opValue];
                    if (s->contains(c) == 0) {
                        fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                        break;
                    }
                }

                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            }
            break;


        case URX_SETREF:
            if (fp->fInputIdx >= fActiveLimit) {
                fHitEnd = 1;
                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                break;
            } else {
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };


                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                assert(opValue > 0 && opValue < sets->size());
                if (c<256) {
                    Regex8BitSet *s8 = &fPattern->fSets8[opValue];
                    if (s8->contains(c)) {
                        fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                        break;
                    }
                } else {
                    UnicodeSet *s = (UnicodeSet *)sets->elementAt(opValue);
                    if (s->contains(c)) {

                        fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                        break;
                    }
                }


                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            }
            break;


        case URX_DOTANY:
            {

                if (fp->fInputIdx >= fActiveLimit) {

                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };


                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (isLineTerminator(c)) {

                        fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
            }
            break;


        case URX_DOTANY_ALL:
            {

                if (fp->fInputIdx >= fActiveLimit) {

                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };



                UChar32 c;
                c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                if (c==0x0d && fp->fInputIdx < fActiveLimit) {

                    UChar32 nextc = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)] : utext_current32_58(fInputText));
                    if (nextc == 0x0a) {
                        (void)((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                        fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    }
                }
            }
            break;


        case URX_DOTANY_UNIX:
            {


                if (fp->fInputIdx >= fActiveLimit) {

                    fHitEnd = 1;
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }

                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };


                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (c == 0x0a) {

                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                } else {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                }
            }
            break;


        case URX_JMP:
            fp->fPatIdx = opValue;
            break;

        case URX_FAIL:
            isMatch = 0;
            goto breakFromLoop;

        case URX_JMP_SAV:
            assert(opValue < fPattern->fCompiledPat->size());
            fp = StateSave(fp, fp->fPatIdx, status);
            fp->fPatIdx = opValue;
            break;

        case URX_JMP_SAV_X:




            {
                assert(opValue > 0 && opValue < fPattern->fCompiledPat->size());
                int32_t stoOp = (int32_t)pat[opValue-1];
                assert(((uint32_t)(stoOp) >> 24) == URX_STO_INP_LOC);
                int32_t frameLoc = ((stoOp) & 0xffffff);
                assert(frameLoc >= 0 && frameLoc < fFrameSize);
                int64_t prevInputIdx = fp->fExtra[frameLoc];
                assert(prevInputIdx <= fp->fInputIdx);
                if (prevInputIdx < fp->fInputIdx) {

                    fp = StateSave(fp, fp->fPatIdx, status);
                    fp->fPatIdx = opValue;
                    fp->fExtra[frameLoc] = fp->fInputIdx;
                }


            }
            break;

        case URX_CTR_INIT:
            {
                assert(opValue >= 0 && opValue < fFrameSize-2);
                fp->fExtra[opValue] = 0;



                int32_t instrOperandLoc = (int32_t)fp->fPatIdx;
                fp->fPatIdx += 3;
                int32_t loopLoc = ((pat[instrOperandLoc]) & 0xffffff);
                int32_t minCount = (int32_t)pat[instrOperandLoc+1];
                int32_t maxCount = (int32_t)pat[instrOperandLoc+2];
                assert(minCount>=0);
                assert(maxCount>=minCount || maxCount==-1);
                assert(loopLoc>=fp->fPatIdx);

                if (minCount == 0) {
                    fp = StateSave(fp, loopLoc+1, status);
                }
                if (maxCount == -1) {
                    fp->fExtra[opValue+1] = fp->fInputIdx;
                } else if (maxCount == 0) {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;

        case URX_CTR_LOOP:
            {
                assert(opValue>0 && opValue < fp->fPatIdx-2);
                int32_t initOp = (int32_t)pat[opValue];
                assert(((uint32_t)(initOp) >> 24) == URX_CTR_INIT);
                int64_t *pCounter = &fp->fExtra[((initOp) & 0xffffff)];
                int32_t minCount = (int32_t)pat[opValue+2];
                int32_t maxCount = (int32_t)pat[opValue+3];
                (*pCounter)++;
                if ((uint64_t)*pCounter >= (uint32_t)maxCount && maxCount != -1) {
                    assert(*pCounter == maxCount);
                    break;
                }
                if (*pCounter >= minCount) {
                    if (maxCount == -1) {


                        int64_t *pLastInputIdx = &fp->fExtra[((initOp) & 0xffffff) + 1];
                        if (fp->fInputIdx == *pLastInputIdx) {
                            break;
                        } else {
                            *pLastInputIdx = fp->fInputIdx;
                        }
                    }
                    fp = StateSave(fp, fp->fPatIdx, status);
                }
                fp->fPatIdx = opValue + 4;
            }
            break;

        case URX_CTR_INIT_NG:
            {

                assert(opValue >= 0 && opValue < fFrameSize-2);
                fp->fExtra[opValue] = 0;



                int32_t instrOperandLoc = (int32_t)fp->fPatIdx;
                fp->fPatIdx += 3;
                int32_t loopLoc = ((pat[instrOperandLoc]) & 0xffffff);
                int32_t minCount = (int32_t)pat[instrOperandLoc+1];
                int32_t maxCount = (int32_t)pat[instrOperandLoc+2];
                assert(minCount>=0);
                assert(maxCount>=minCount || maxCount==-1);
                assert(loopLoc>fp->fPatIdx);
                if (maxCount == -1) {
                    fp->fExtra[opValue+1] = fp->fInputIdx;
                }

                if (minCount == 0) {
                    if (maxCount != 0) {
                        fp = StateSave(fp, fp->fPatIdx, status);
                    }
                    fp->fPatIdx = loopLoc+1;
                }
            }
            break;

        case URX_CTR_LOOP_NG:
            {

                assert(opValue>0 && opValue < fp->fPatIdx-2);
                int32_t initOp = (int32_t)pat[opValue];
                assert(((uint32_t)(initOp) >> 24) == URX_CTR_INIT_NG);
                int64_t *pCounter = &fp->fExtra[((initOp) & 0xffffff)];
                int32_t minCount = (int32_t)pat[opValue+2];
                int32_t maxCount = (int32_t)pat[opValue+3];

                (*pCounter)++;
                if ((uint64_t)*pCounter >= (uint32_t)maxCount && maxCount != -1) {



                    assert(*pCounter == maxCount);
                    break;
                }

                if (*pCounter < minCount) {


                    fp->fPatIdx = opValue + 4;
                } else {




                    if (maxCount == -1) {
                        int64_t *pLastInputIdx = &fp->fExtra[((initOp) & 0xffffff) + 1];
                        if (fp->fInputIdx == *pLastInputIdx) {
                            break;
                        }
                        *pLastInputIdx = fp->fInputIdx;
                    }





                    fp = StateSave(fp, opValue + 4, status);
                }
            }
            break;

        case URX_STO_SP:
            assert(opValue >= 0 && opValue < fPattern->fDataSize);
            fData[opValue] = fStack->size();
            break;

        case URX_LD_SP:
            {
                assert(opValue >= 0 && opValue < fPattern->fDataSize);
                int32_t newStackSize = (int32_t)fData[opValue];
                assert(newStackSize <= fStack->size());
                int64_t *newFP = fStack->getBuffer() + newStackSize - fFrameSize;
                if (newFP == (int64_t *)fp) {
                    break;
                }
                int32_t i;
                for (i=0; i<fFrameSize; i++) {
                    newFP[i] = ((int64_t *)fp)[i];
                }
                fp = (REStackFrame *)newFP;
                fStack->setSize(newStackSize);
            }
            break;

        case URX_BACKREF:
            {
                assert(opValue < fFrameSize);
                int64_t groupStartIdx = fp->fExtra[opValue];
                int64_t groupEndIdx = fp->fExtra[opValue+1];
                assert(groupStartIdx <= groupEndIdx);
                if (groupStartIdx < 0) {

                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }
                { int64_t __offset = (groupStartIdx) - (fAltInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fAltInputText)->nativeIndexingLimit) { (fAltInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fAltInputText), (groupStartIdx)); } };
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };





                UBool success = 1;
                for (;;) {
                    if (utext_getNativeIndex_58(fAltInputText) >= groupEndIdx) {
                        success = 1;
                        break;
                    }
                    if (utext_getNativeIndex_58(fInputText) >= fActiveLimit) {
                        success = 0;
                        fHitEnd = 1;
                        break;
                    }
                    UChar32 captureGroupChar = utext_next32_58(fAltInputText);
                    UChar32 inputChar = utext_next32_58(fInputText);
                    if (inputChar != captureGroupChar) {
                        success = 0;
                        break;
                    }
                }

                if (success) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;



        case URX_BACKREF_I:
            {
                assert(opValue < fFrameSize);
                int64_t groupStartIdx = fp->fExtra[opValue];
                int64_t groupEndIdx = fp->fExtra[opValue+1];
                assert(groupStartIdx <= groupEndIdx);
                if (groupStartIdx < 0) {

                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }
                utext_setNativeIndex_58(fAltInputText, groupStartIdx);
                utext_setNativeIndex_58(fInputText, fp->fInputIdx);
                CaseFoldingUTextIterator captureGroupItr(*fAltInputText);
                CaseFoldingUTextIterator inputItr(*fInputText);





                UBool success = 1;
                for (;;) {
                    if (!captureGroupItr.inExpansion() && utext_getNativeIndex_58(fAltInputText) >= groupEndIdx) {
                        success = 1;
                        break;
                    }
                    if (!inputItr.inExpansion() && utext_getNativeIndex_58(fInputText) >= fActiveLimit) {
                        success = 0;
                        fHitEnd = 1;
                        break;
                    }
                    UChar32 captureGroupChar = captureGroupItr.next();
                    UChar32 inputChar = inputItr.next();
                    if (inputChar != captureGroupChar) {
                        success = 0;
                        break;
                    }
                }

                if (success && inputItr.inExpansion()) {



                    success = 0;
                }

                if (success) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                } else {
                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }

            }
            break;

        case URX_STO_INP_LOC:
            {
                assert(opValue >= 0 && opValue < fFrameSize);
                fp->fExtra[opValue] = fp->fInputIdx;
            }
            break;

        case URX_JMPX:
            {
                int32_t instrOperandLoc = (int32_t)fp->fPatIdx;
                fp->fPatIdx += 1;
                int32_t dataLoc = ((pat[instrOperandLoc]) & 0xffffff);
                assert(dataLoc >= 0 && dataLoc < fFrameSize);
                int64_t savedInputIdx = fp->fExtra[dataLoc];
                assert(savedInputIdx <= fp->fInputIdx);
                if (savedInputIdx < fp->fInputIdx) {
                    fp->fPatIdx = opValue;
                } else {
                     fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                }
            }
            break;

        case URX_LA_START:
            {


                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                fData[opValue] = fStack->size();
                fData[opValue+1] = fp->fInputIdx;
                fActiveStart = fLookStart;
                fActiveLimit = fLookLimit;
            }
            break;

        case URX_LA_END:
            {


                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                int32_t stackSize = fStack->size();
                int32_t newStackSize =(int32_t)fData[opValue];
                assert(stackSize >= newStackSize);
                if (stackSize > newStackSize) {



                    int64_t *newFP = fStack->getBuffer() + newStackSize - fFrameSize;
                    int32_t i;
                    for (i=0; i<fFrameSize; i++) {
                        newFP[i] = ((int64_t *)fp)[i];
                    }
                    fp = (REStackFrame *)newFP;
                    fStack->setSize(newStackSize);
                }
                fp->fInputIdx = fData[opValue+1];



                fActiveStart = fRegionStart;
                fActiveLimit = fRegionLimit;
            }
            break;

        case URX_ONECHAR_I:



            if (fp->fInputIdx < fActiveLimit) {
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };

                UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                if (u_foldCase_58(c, 0) == opValue) {
                    fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    break;
                }
            } else {
                fHitEnd = 1;
            }

            fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            break;

        case URX_STRING_I:
            {




                {
                    const UChar *patternString = litText + opValue;
                    int32_t patternStringIdx = 0;

                    op = (int32_t)pat[fp->fPatIdx];
                    fp->fPatIdx++;
                    opType = ((uint32_t)(op) >> 24);
                    opValue = ((op) & 0xffffff);
                    assert(opType == URX_STRING_LEN);
                    int32_t patternStringLen = opValue;


                    UChar32 cPattern;
                    UChar32 cText;
                    UBool success = 1;

                    { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                    CaseFoldingUTextIterator inputIterator(*fInputText);
                    while (patternStringIdx < patternStringLen) {
                        if (!inputIterator.inExpansion() && ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText)) >= fActiveLimit) {
                            success = 0;
                            fHitEnd = 1;
                            break;
                        }
                        { (cPattern)=(patternString)[(patternStringIdx)++]; if((((cPattern)&0xfffffc00)==0xd800)) { uint16_t __c2; if((patternStringIdx)!=(patternStringLen) && (((__c2=(patternString)[(patternStringIdx)])&0xfffffc00)==0xdc00)) { ++(patternStringIdx); (cPattern)=(((UChar32)((cPattern))<<10UL)+(UChar32)(__c2)-((0xd800<<10UL)+0xdc00-0x10000)); } } };
                        cText = inputIterator.next();
                        if (cText != cPattern) {
                            success = 0;
                            break;
                        }
                    }
                    if (inputIterator.inExpansion()) {
                        success = 0;
                    }

                    if (success) {
                        fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    } else {
                        fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    }
                }
            }
            break;

        case URX_LB_START:
            {



                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                fData[opValue] = fStack->size();
                fData[opValue+1] = fp->fInputIdx;

                fData[opValue+2] = -1;


                fData[opValue+3] = fActiveLimit;
                fActiveLimit = fp->fInputIdx;
            }
            break;


        case URX_LB_CONT:
            {





                int32_t minML = (int32_t)pat[fp->fPatIdx++];
                int32_t maxML = (int32_t)pat[fp->fPatIdx++];
                if (!(0==((fInputText)->pFuncs->mapNativeIndexToUTF16))) {


                    maxML *= 3;
                }
                assert(minML <= maxML);
                assert(minML >= 0);


                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                int64_t &lbStartIdx = fData[opValue+2];
                if (lbStartIdx < 0) {

                    lbStartIdx = fp->fInputIdx - minML;
                    if (lbStartIdx > 0) {

                        { int64_t __offset = (lbStartIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (lbStartIdx)); } };
                        lbStartIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    }
                } else {


                    if (lbStartIdx == 0) {
                        (lbStartIdx)--;
                    } else {
                        { int64_t __offset = (lbStartIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (lbStartIdx)); } };
                        (void)((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
                        lbStartIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    }
                }

                if (lbStartIdx < 0 || lbStartIdx < fp->fInputIdx - maxML) {



                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    int64_t restoreInputLen = fData[opValue+3];
                    assert(restoreInputLen >= fActiveLimit);
                    assert(restoreInputLen <= fInputLength);
                    fActiveLimit = restoreInputLen;
                    break;
                }



                fp = StateSave(fp, fp->fPatIdx-3, status);
                fp->fInputIdx = lbStartIdx;
            }
            break;

        case URX_LB_END:

            {
                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                if (fp->fInputIdx != fActiveLimit) {





                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }




                int64_t originalInputLen = fData[opValue+3];
                assert(originalInputLen >= fActiveLimit);
                assert(originalInputLen <= fInputLength);
                fActiveLimit = originalInputLen;
            }
            break;


        case URX_LBN_CONT:
            {




                int32_t minML = (int32_t)pat[fp->fPatIdx++];
                int32_t maxML = (int32_t)pat[fp->fPatIdx++];
                if (!(0==((fInputText)->pFuncs->mapNativeIndexToUTF16))) {


                    maxML *= 3;
                }
                int32_t continueLoc = (int32_t)pat[fp->fPatIdx++];
                        continueLoc = ((continueLoc) & 0xffffff);
                assert(minML <= maxML);
                assert(minML >= 0);
                assert(continueLoc > fp->fPatIdx);


                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                int64_t &lbStartIdx = fData[opValue+2];
                if (lbStartIdx < 0) {

                    lbStartIdx = fp->fInputIdx - minML;
                    if (lbStartIdx > 0) {

                        { int64_t __offset = (lbStartIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (lbStartIdx)); } };
                        lbStartIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    }
                } else {


                    if (lbStartIdx == 0) {
                        (lbStartIdx)--;
                    } else {
                        { int64_t __offset = (lbStartIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (lbStartIdx)); } };
                        (void)((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
                        lbStartIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    }
                }

                if (lbStartIdx < 0 || lbStartIdx < fp->fInputIdx - maxML) {



                    int64_t restoreInputLen = fData[opValue+3];
                    assert(restoreInputLen >= fActiveLimit);
                    assert(restoreInputLen <= fInputLength);
                    fActiveLimit = restoreInputLen;
                    fp->fPatIdx = continueLoc;
                    break;
                }



                fp = StateSave(fp, fp->fPatIdx-4, status);
                fp->fInputIdx = lbStartIdx;
            }
            break;

        case URX_LBN_END:

            {
                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                if (fp->fInputIdx != fActiveLimit) {





                    fp = (REStackFrame *)fStack->popFrame(fFrameSize);
                    break;
                }







                int64_t originalInputLen = fData[opValue+3];
                assert(originalInputLen >= fActiveLimit);
                assert(originalInputLen <= fInputLength);
                fActiveLimit = originalInputLen;



                assert(opValue>=0 && opValue+1<fPattern->fDataSize);
                int32_t newStackSize = (int32_t)fData[opValue];
                assert(fStack->size() > newStackSize);
                fStack->setSize(newStackSize);



                fp = (REStackFrame *)fStack->popFrame(fFrameSize);
            }
            break;


        case URX_LOOP_SR_I:




            {
                assert(opValue > 0 && opValue < sets->size());
                Regex8BitSet *s8 = &fPattern->fSets8[opValue];
                UnicodeSet *s = (UnicodeSet *)sets->elementAt(opValue);



                int64_t ix = fp->fInputIdx;
                { int64_t __offset = (ix) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (ix)); } };
                for (;;) {
                    if (ix >= fActiveLimit) {
                        fHitEnd = 1;
                        break;
                    }
                    UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                    if (c<256) {
                        if (s8->contains(c) == 0) {
                            break;
                        }
                    } else {
                        if (s->contains(c) == 0) {
                            break;
                        }
                    }
                    ix = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                }



                if (ix == fp->fInputIdx) {
                    fp->fPatIdx++;
                    break;
                }




                int32_t loopcOp = (int32_t)pat[fp->fPatIdx];
                assert(((uint32_t)(loopcOp) >> 24) == URX_LOOP_C);
                int32_t stackLoc = ((loopcOp) & 0xffffff);
                assert(stackLoc >= 0 && stackLoc < fFrameSize);
                fp->fExtra[stackLoc] = fp->fInputIdx;
                fp->fInputIdx = ix;




                fp = StateSave(fp, fp->fPatIdx, status);
                fp->fPatIdx++;
            }
            break;


        case URX_LOOP_DOT_I:



            {


                int64_t ix;
                if ((opValue & 1) == 1) {

                    ix = fActiveLimit;
                    fHitEnd = 1;
                } else {


                    ix = fp->fInputIdx;
                    { int64_t __offset = (ix) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (ix)); } };
                    for (;;) {
                        if (ix >= fActiveLimit) {
                            fHitEnd = 1;
                            break;
                        }
                        UChar32 c = ((fInputText)->chunkOffset < (fInputText)->chunkLength && ((fInputText)->chunkContents)[(fInputText)->chunkOffset]<0xd800 ? ((fInputText)->chunkContents)[((fInputText)->chunkOffset)++] : utext_next32_58(fInputText));
                        if ((c & 0x7f) <= 0x29) {
                            if ((c == 0x0a) ||
                               (((opValue & 2) == 0) &&
                                    isLineTerminator(c))) {

                                break;
                            }
                        }
                        ix = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    }
                }



                if (ix == fp->fInputIdx) {
                    fp->fPatIdx++;
                    break;
                }




                int32_t loopcOp = (int32_t)pat[fp->fPatIdx];
                assert(((uint32_t)(loopcOp) >> 24) == URX_LOOP_C);
                int32_t stackLoc = ((loopcOp) & 0xffffff);
                assert(stackLoc >= 0 && stackLoc < fFrameSize);
                fp->fExtra[stackLoc] = fp->fInputIdx;
                fp->fInputIdx = ix;




                fp = StateSave(fp, fp->fPatIdx, status);
                fp->fPatIdx++;
            }
            break;


        case URX_LOOP_C:
            {
                assert(opValue>=0 && opValue<fFrameSize);
                backSearchIndex = fp->fExtra[opValue];
                assert(backSearchIndex <= fp->fInputIdx);
                if (backSearchIndex == fp->fInputIdx) {



                    break;
                }





                assert(fp->fInputIdx > 0);
                { int64_t __offset = (fp->fInputIdx) - (fInputText)->chunkNativeStart; if (__offset>=0 && __offset<=(int64_t)(fInputText)->nativeIndexingLimit) { (fInputText)->chunkOffset=(int32_t)__offset; } else { utext_setNativeIndex_58((fInputText), (fp->fInputIdx)); } };
                UChar32 prevC = ((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
                fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));

                UChar32 twoPrevC = ((fInputText)->chunkOffset > 0 && (fInputText)->chunkContents[(fInputText)->chunkOffset-1] < 0xd800 ? (fInputText)->chunkContents[--((fInputText)->chunkOffset)] : utext_previous32_58(fInputText));
                if (prevC == 0x0a &&
                    fp->fInputIdx > backSearchIndex &&
                    twoPrevC == 0x0d) {
                    int32_t prevOp = (int32_t)pat[fp->fPatIdx-2];
                    if (((uint32_t)(prevOp) >> 24) == URX_LOOP_DOT_I) {

                        fp->fInputIdx = ((fInputText)->chunkOffset <= (fInputText)->nativeIndexingLimit? (fInputText)->chunkNativeStart+(fInputText)->chunkOffset : (fInputText)->pFuncs->mapOffsetToNative(fInputText));
                    }
                }


                fp = StateSave(fp, fp->fPatIdx-1, status);
            }
            break;



        default:


            assert(0);
        }

        if (U_FAILURE(status)) {
            isMatch = 0;
            break;
        }
    }

breakFromLoop:
    fMatch = isMatch;
    if (isMatch) {
        fLastMatchEnd = fMatchEnd;
        fMatchStart = startIdx;
        fMatchEnd = fp->fInputIdx;
    }











    fFrame = fp;


    return;
}
}
}
