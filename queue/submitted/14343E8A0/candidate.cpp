// iblis: std:c++17
// common/uniset.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string>
#include <assert.h>

namespace icu_58
{
}
namespace icu = icu_58;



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

extern "C++" {
namespace icu_58 {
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

inline UBool
ParsePosition::operator==(const ParsePosition& copy) const
{
  if(index != copy.index || errorIndex != copy.errorIndex)
  return 0;
  else
  return 1;
}

inline UBool
ParsePosition::operator!=(const ParsePosition& copy) const
{
  return !operator==(copy);
}

inline int32_t
ParsePosition::getIndex() const
{
  return index;
}

inline void
ParsePosition::setIndex(int32_t offset)
{
  this->index = offset;
}

inline int32_t
ParsePosition::getErrorIndex() const
{
  return errorIndex;
}

inline void
ParsePosition::setErrorIndex(int32_t ei)
{
  this->errorIndex = ei;
}

}

}

extern "C++" {
namespace icu_58 {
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

}

}

extern "C++" {
namespace icu_58 {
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

}

}

extern "C++" {
namespace icu_58 {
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

}

}

extern "C++" {
namespace icu_58 {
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

inline Replaceable::Replaceable() {}

inline int32_t
Replaceable::length() const {
    return getLength();
}

inline UChar
Replaceable::charAt(int32_t offset) const {
    return getCharAt(offset);
}

inline UChar32
Replaceable::char32At(int32_t offset) const {
    return getChar32At(offset);
}

}

}

extern "C++" {
namespace icu_58 {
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

UBool operator!=(const StringPiece& x, const StringPiece& y);

}

}

extern "C++" {
namespace icu_58 {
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

extern "C++" {
namespace icu_58 {
class Replaceable;

}

}

extern "C" int32_t __cdecl
u_strlen_58(const UChar *s);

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
  UnicodeString tempSubString(int32_t start=0, int32_t length=2147483647i32) const;
  inline UnicodeString tempSubStringBetween(int32_t start, int32_t limit=2147483647i32) const;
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
  countChar32(int32_t start=0, int32_t length=2147483647i32) const;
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
  UnicodeString& append(UChar32 srcChar);   // 0x00000001433D9210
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
                               int32_t length = (int32_t)2147483647i32);
  inline UnicodeString& removeBetween(int32_t start,
                                      int32_t limit = (int32_t)2147483647i32);
  inline UnicodeString &retainBetween(int32_t start, int32_t limit = 2147483647i32);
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
  void unBogus();   // 0x00000001433DBB70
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

inline void
UnicodeString::pinIndex(int32_t& start) const
{
  if(start < 0) {
    start = 0;
  } else if(start > length()) {
    start = length();
  }
}

inline void
UnicodeString::pinIndices(int32_t& start,
                          int32_t& _length) const
{
  int32_t len = length();
  if(start < 0) {
    start = 0;
  } else if(start > len) {
    start = len;
  }
  if(_length < 0) {
    _length = 0;
  } else if(_length > (len - start)) {
    _length = (len - start);
  }
}

inline UChar*
UnicodeString::getArrayStart() {
  return (fUnion.fFields.fLengthAndFlags&kUsingStackBuffer) ?
    fUnion.fStackFields.fBuffer : fUnion.fFields.fArray;
}

inline const UChar*
UnicodeString::getArrayStart() const {
  return (fUnion.fFields.fLengthAndFlags&kUsingStackBuffer) ?
    fUnion.fStackFields.fBuffer : fUnion.fFields.fArray;
}

inline
UnicodeString::UnicodeString() {
  fUnion.fStackFields.fLengthAndFlags=kShortString;
}

inline UBool
UnicodeString::hasShortLength() const {
  return fUnion.fFields.fLengthAndFlags>=0;
}

inline int32_t
UnicodeString::getShortLength() const {
  return fUnion.fFields.fLengthAndFlags>>kLengthShift;
}

inline int32_t
UnicodeString::length() const {
  return hasShortLength() ? getShortLength() : fUnion.fFields.fLength;
}

inline int32_t
UnicodeString::getCapacity() const {
  return (fUnion.fFields.fLengthAndFlags&kUsingStackBuffer) ?
    US_STACKBUF_SIZE : fUnion.fFields.fCapacity;
}

inline int32_t
UnicodeString::hashCode() const
{ return doHashCode(); }

inline UBool
UnicodeString::isBogus() const
{ return (UBool)(fUnion.fFields.fLengthAndFlags & kIsBogus); }

inline UBool
UnicodeString::isWritable() const
{ return (UBool)!(fUnion.fFields.fLengthAndFlags&(kOpenGetBuffer|kIsBogus)); }

inline UBool
UnicodeString::isBufferWritable() const
{
  return (UBool)(
      !(fUnion.fFields.fLengthAndFlags&(kOpenGetBuffer|kIsBogus|kBufferIsReadonly)) &&
      (!(fUnion.fFields.fLengthAndFlags&kRefCounted) || refCount()==1));
}

inline const UChar *
UnicodeString::getBuffer() const {
  if(fUnion.fFields.fLengthAndFlags&(kIsBogus|kOpenGetBuffer)) {
    return 0;
  } else if(fUnion.fFields.fLengthAndFlags&kUsingStackBuffer) {
    return fUnion.fStackFields.fBuffer;
  } else {
    return fUnion.fFields.fArray;
  }
}

inline int8_t
UnicodeString::doCompare(int32_t start,
              int32_t thisLength,
              const UnicodeString& srcText,
              int32_t srcStart,
              int32_t srcLength) const
{
  if(srcText.isBogus()) {
    return (int8_t)!isBogus();
  } else {
    srcText.pinIndices(srcStart, srcLength);
    return doCompare(start, thisLength, srcText.getArrayStart(), srcStart, srcLength);
  }
}

inline UBool
UnicodeString::operator== (const UnicodeString& text) const
{
  if(isBogus()) {
    return text.isBogus();
  } else {
    int32_t len = length(), textLength = text.length();
    return !text.isBogus() && len == textLength && doEquals(text, len);
  }
}

inline UBool
UnicodeString::operator!= (const UnicodeString& text) const
{ return (! operator==(text)); }

inline UBool
UnicodeString::operator> (const UnicodeString& text) const
{ return doCompare(0, length(), text, 0, text.length()) == 1; }

inline UBool
UnicodeString::operator< (const UnicodeString& text) const
{ return doCompare(0, length(), text, 0, text.length()) == -1; }

inline UBool
UnicodeString::operator>= (const UnicodeString& text) const
{ return doCompare(0, length(), text, 0, text.length()) != -1; }

inline UBool
UnicodeString::operator<= (const UnicodeString& text) const
{ return doCompare(0, length(), text, 0, text.length()) != 1; }

inline int8_t
UnicodeString::compare(const UnicodeString& text) const
{ return doCompare(0, length(), text, 0, text.length()); }

inline int8_t
UnicodeString::compare(int32_t start,
               int32_t _length,
               const UnicodeString& srcText) const
{ return doCompare(start, _length, srcText, 0, srcText.length()); }

inline int8_t
UnicodeString::compare(const UChar *srcChars,
               int32_t srcLength) const
{ return doCompare(0, length(), srcChars, 0, srcLength); }

inline int8_t
UnicodeString::compare(int32_t start,
               int32_t _length,
               const UnicodeString& srcText,
               int32_t srcStart,
               int32_t srcLength) const
{ return doCompare(start, _length, srcText, srcStart, srcLength); }

inline int8_t
UnicodeString::compare(int32_t start,
               int32_t _length,
               const UChar *srcChars) const
{ return doCompare(start, _length, srcChars, 0, _length); }

inline int8_t
UnicodeString::compare(int32_t start,
               int32_t _length,
               const UChar *srcChars,
               int32_t srcStart,
               int32_t srcLength) const
{ return doCompare(start, _length, srcChars, srcStart, srcLength); }

inline int8_t
UnicodeString::compareBetween(int32_t start,
                  int32_t limit,
                  const UnicodeString& srcText,
                  int32_t srcStart,
                  int32_t srcLimit) const
{ return doCompare(start, limit - start,
           srcText, srcStart, srcLimit - srcStart); }

inline int8_t
UnicodeString::doCompareCodePointOrder(int32_t start,
                                       int32_t thisLength,
                                       const UnicodeString& srcText,
                                       int32_t srcStart,
                                       int32_t srcLength) const
{
  if(srcText.isBogus()) {
    return (int8_t)!isBogus();
  } else {
    srcText.pinIndices(srcStart, srcLength);
    return doCompareCodePointOrder(start, thisLength, srcText.getArrayStart(), srcStart, srcLength);
  }
}

inline int8_t
UnicodeString::compareCodePointOrder(const UnicodeString& text) const
{ return doCompareCodePointOrder(0, length(), text, 0, text.length()); }

inline int8_t
UnicodeString::compareCodePointOrder(int32_t start,
                                     int32_t _length,
                                     const UnicodeString& srcText) const
{ return doCompareCodePointOrder(start, _length, srcText, 0, srcText.length()); }

inline int8_t
UnicodeString::compareCodePointOrder(const UChar *srcChars,
                                     int32_t srcLength) const
{ return doCompareCodePointOrder(0, length(), srcChars, 0, srcLength); }

inline int8_t
UnicodeString::compareCodePointOrder(int32_t start,
                                     int32_t _length,
                                     const UnicodeString& srcText,
                                     int32_t srcStart,
                                     int32_t srcLength) const
{ return doCompareCodePointOrder(start, _length, srcText, srcStart, srcLength); }

inline int8_t
UnicodeString::compareCodePointOrder(int32_t start,
                                     int32_t _length,
                                     const UChar *srcChars) const
{ return doCompareCodePointOrder(start, _length, srcChars, 0, _length); }

inline int8_t
UnicodeString::compareCodePointOrder(int32_t start,
                                     int32_t _length,
                                     const UChar *srcChars,
                                     int32_t srcStart,
                                     int32_t srcLength) const
{ return doCompareCodePointOrder(start, _length, srcChars, srcStart, srcLength); }

inline int8_t
UnicodeString::compareCodePointOrderBetween(int32_t start,
                                            int32_t limit,
                                            const UnicodeString& srcText,
                                            int32_t srcStart,
                                            int32_t srcLimit) const
{ return doCompareCodePointOrder(start, limit - start,
           srcText, srcStart, srcLimit - srcStart); }

inline int8_t
UnicodeString::doCaseCompare(int32_t start,
                             int32_t thisLength,
                             const UnicodeString &srcText,
                             int32_t srcStart,
                             int32_t srcLength,
                             uint32_t options) const
{
  if(srcText.isBogus()) {
    return (int8_t)!isBogus();
  } else {
    srcText.pinIndices(srcStart, srcLength);
    return doCaseCompare(start, thisLength, srcText.getArrayStart(), srcStart, srcLength, options);
  }
}

inline int8_t
UnicodeString::caseCompare(const UnicodeString &text, uint32_t options) const {
  return doCaseCompare(0, length(), text, 0, text.length(), options);
}

inline int8_t
UnicodeString::caseCompare(int32_t start,
                           int32_t _length,
                           const UnicodeString &srcText,
                           uint32_t options) const {
  return doCaseCompare(start, _length, srcText, 0, srcText.length(), options);
}

inline int8_t
UnicodeString::caseCompare(const UChar *srcChars,
                           int32_t srcLength,
                           uint32_t options) const {
  return doCaseCompare(0, length(), srcChars, 0, srcLength, options);
}

inline int8_t
UnicodeString::caseCompare(int32_t start,
                           int32_t _length,
                           const UnicodeString &srcText,
                           int32_t srcStart,
                           int32_t srcLength,
                           uint32_t options) const {
  return doCaseCompare(start, _length, srcText, srcStart, srcLength, options);
}

inline int8_t
UnicodeString::caseCompare(int32_t start,
                           int32_t _length,
                           const UChar *srcChars,
                           uint32_t options) const {
  return doCaseCompare(start, _length, srcChars, 0, _length, options);
}

inline int8_t
UnicodeString::caseCompare(int32_t start,
                           int32_t _length,
                           const UChar *srcChars,
                           int32_t srcStart,
                           int32_t srcLength,
                           uint32_t options) const {
  return doCaseCompare(start, _length, srcChars, srcStart, srcLength, options);
}

inline int8_t
UnicodeString::caseCompareBetween(int32_t start,
                                  int32_t limit,
                                  const UnicodeString &srcText,
                                  int32_t srcStart,
                                  int32_t srcLimit,
                                  uint32_t options) const {
  return doCaseCompare(start, limit - start, srcText, srcStart, srcLimit - srcStart, options);
}

inline int32_t
UnicodeString::indexOf(const UnicodeString& srcText,
               int32_t srcStart,
               int32_t srcLength,
               int32_t start,
               int32_t _length) const
{
  if(!srcText.isBogus()) {
    srcText.pinIndices(srcStart, srcLength);
    if(srcLength > 0) {
      return indexOf(srcText.getArrayStart(), srcStart, srcLength, start, _length);
    }
  }
  return -1;
}

inline int32_t
UnicodeString::indexOf(const UnicodeString& text) const
{ return indexOf(text, 0, text.length(), 0, length()); }

inline int32_t
UnicodeString::indexOf(const UnicodeString& text,
               int32_t start) const {
  pinIndex(start);
  return indexOf(text, 0, text.length(), start, length() - start);
}

inline int32_t
UnicodeString::indexOf(const UnicodeString& text,
               int32_t start,
               int32_t _length) const
{ return indexOf(text, 0, text.length(), start, _length); }

inline int32_t
UnicodeString::indexOf(const UChar *srcChars,
               int32_t srcLength,
               int32_t start) const {
  pinIndex(start);
  return indexOf(srcChars, 0, srcLength, start, length() - start);
}

inline int32_t
UnicodeString::indexOf(const UChar *srcChars,
               int32_t srcLength,
               int32_t start,
               int32_t _length) const
{ return indexOf(srcChars, 0, srcLength, start, _length); }

inline int32_t
UnicodeString::indexOf(UChar c,
               int32_t start,
               int32_t _length) const
{ return doIndexOf(c, start, _length); }

inline int32_t
UnicodeString::indexOf(UChar32 c,
               int32_t start,
               int32_t _length) const
{ return doIndexOf(c, start, _length); }

inline int32_t
UnicodeString::indexOf(UChar c) const
{ return doIndexOf(c, 0, length()); }

inline int32_t
UnicodeString::indexOf(UChar32 c) const
{ return indexOf(c, 0, length()); }

inline int32_t
UnicodeString::indexOf(UChar c,
               int32_t start) const {
  pinIndex(start);
  return doIndexOf(c, start, length() - start);
}

inline int32_t
UnicodeString::indexOf(UChar32 c,
               int32_t start) const {
  pinIndex(start);
  return indexOf(c, start, length() - start);
}

inline int32_t
UnicodeString::lastIndexOf(const UChar *srcChars,
               int32_t srcLength,
               int32_t start,
               int32_t _length) const
{ return lastIndexOf(srcChars, 0, srcLength, start, _length); }

inline int32_t
UnicodeString::lastIndexOf(const UChar *srcChars,
               int32_t srcLength,
               int32_t start) const {
  pinIndex(start);
  return lastIndexOf(srcChars, 0, srcLength, start, length() - start);
}

inline int32_t
UnicodeString::lastIndexOf(const UnicodeString& srcText,
               int32_t srcStart,
               int32_t srcLength,
               int32_t start,
               int32_t _length) const
{
  if(!srcText.isBogus()) {
    srcText.pinIndices(srcStart, srcLength);
    if(srcLength > 0) {
      return lastIndexOf(srcText.getArrayStart(), srcStart, srcLength, start, _length);
    }
  }
  return -1;
}

inline int32_t
UnicodeString::lastIndexOf(const UnicodeString& text,
               int32_t start,
               int32_t _length) const
{ return lastIndexOf(text, 0, text.length(), start, _length); }

inline int32_t
UnicodeString::lastIndexOf(const UnicodeString& text,
               int32_t start) const {
  pinIndex(start);
  return lastIndexOf(text, 0, text.length(), start, length() - start);
}

inline int32_t
UnicodeString::lastIndexOf(const UnicodeString& text) const
{ return lastIndexOf(text, 0, text.length(), 0, length()); }

inline int32_t
UnicodeString::lastIndexOf(UChar c,
               int32_t start,
               int32_t _length) const
{ return doLastIndexOf(c, start, _length); }

inline int32_t
UnicodeString::lastIndexOf(UChar32 c,
               int32_t start,
               int32_t _length) const {
  return doLastIndexOf(c, start, _length);
}

inline int32_t
UnicodeString::lastIndexOf(UChar c) const
{ return doLastIndexOf(c, 0, length()); }

inline int32_t
UnicodeString::lastIndexOf(UChar32 c) const {
  return lastIndexOf(c, 0, length());
}

inline int32_t
UnicodeString::lastIndexOf(UChar c,
               int32_t start) const {
  pinIndex(start);
  return doLastIndexOf(c, start, length() - start);
}

inline int32_t
UnicodeString::lastIndexOf(UChar32 c,
               int32_t start) const {
  pinIndex(start);
  return lastIndexOf(c, start, length() - start);
}

inline UBool
UnicodeString::startsWith(const UnicodeString& text) const
{ return compare(0, text.length(), text, 0, text.length()) == 0; }

inline UBool
UnicodeString::startsWith(const UnicodeString& srcText,
              int32_t srcStart,
              int32_t srcLength) const
{ return doCompare(0, srcLength, srcText, srcStart, srcLength) == 0; }

inline UBool
UnicodeString::startsWith(const UChar *srcChars, int32_t srcLength) const {
  if(srcLength < 0) {
    srcLength = u_strlen_58(srcChars);
  }
  return doCompare(0, srcLength, srcChars, 0, srcLength) == 0;
}

inline UBool
UnicodeString::startsWith(const UChar *srcChars, int32_t srcStart, int32_t srcLength) const {
  if(srcLength < 0) {
    srcLength = u_strlen_58(srcChars);
  }
  return doCompare(0, srcLength, srcChars, srcStart, srcLength) == 0;
}

inline UBool
UnicodeString::endsWith(const UnicodeString& text) const
{ return doCompare(length() - text.length(), text.length(),
           text, 0, text.length()) == 0; }

inline UBool
UnicodeString::endsWith(const UnicodeString& srcText,
            int32_t srcStart,
            int32_t srcLength) const {
  srcText.pinIndices(srcStart, srcLength);
  return doCompare(length() - srcLength, srcLength,
                   srcText, srcStart, srcLength) == 0;
}

inline UBool
UnicodeString::endsWith(const UChar *srcChars,
            int32_t srcLength) const {
  if(srcLength < 0) {
    srcLength = u_strlen_58(srcChars);
  }
  return doCompare(length() - srcLength, srcLength,
                   srcChars, 0, srcLength) == 0;
}

inline UBool
UnicodeString::endsWith(const UChar *srcChars,
            int32_t srcStart,
            int32_t srcLength) const {
  if(srcLength < 0) {
    srcLength = u_strlen_58(srcChars + srcStart);
  }
  return doCompare(length() - srcLength, srcLength,
                   srcChars, srcStart, srcLength) == 0;
}

inline UnicodeString&
UnicodeString::replace(int32_t start,
               int32_t _length,
               const UnicodeString& srcText)
{ return doReplace(start, _length, srcText, 0, srcText.length()); }

inline UnicodeString&
UnicodeString::replace(int32_t start,
               int32_t _length,
               const UnicodeString& srcText,
               int32_t srcStart,
               int32_t srcLength)
{ return doReplace(start, _length, srcText, srcStart, srcLength); }

inline UnicodeString&
UnicodeString::replace(int32_t start,
               int32_t _length,
               const UChar *srcChars,
               int32_t srcLength)
{ return doReplace(start, _length, srcChars, 0, srcLength); }

inline UnicodeString&
UnicodeString::replace(int32_t start,
               int32_t _length,
               const UChar *srcChars,
               int32_t srcStart,
               int32_t srcLength)
{ return doReplace(start, _length, srcChars, srcStart, srcLength); }

inline UnicodeString&
UnicodeString::replace(int32_t start,
               int32_t _length,
               UChar srcChar)
{ return doReplace(start, _length, &srcChar, 0, 1); }

inline UnicodeString&
UnicodeString::replaceBetween(int32_t start,
                  int32_t limit,
                  const UnicodeString& srcText)
{ return doReplace(start, limit - start, srcText, 0, srcText.length()); }

inline UnicodeString&
UnicodeString::replaceBetween(int32_t start,
                  int32_t limit,
                  const UnicodeString& srcText,
                  int32_t srcStart,
                  int32_t srcLimit)
{ return doReplace(start, limit - start, srcText, srcStart, srcLimit - srcStart); }

inline UnicodeString&
UnicodeString::findAndReplace(const UnicodeString& oldText,
                  const UnicodeString& newText)
{ return findAndReplace(0, length(), oldText, 0, oldText.length(),
            newText, 0, newText.length()); }

inline UnicodeString&
UnicodeString::findAndReplace(int32_t start,
                  int32_t _length,
                  const UnicodeString& oldText,
                  const UnicodeString& newText)
{ return findAndReplace(start, _length, oldText, 0, oldText.length(),
            newText, 0, newText.length()); }

inline void
UnicodeString::doExtract(int32_t start,
             int32_t _length,
             UnicodeString& target) const
{ target.replace(0, target.length(), *this, start, _length); }

inline void
UnicodeString::extract(int32_t start,
               int32_t _length,
               UChar *target,
               int32_t targetStart) const
{ doExtract(start, _length, target, targetStart); }

inline void
UnicodeString::extract(int32_t start,
               int32_t _length,
               UnicodeString& target) const
{ doExtract(start, _length, target); }

inline int32_t
UnicodeString::extract(int32_t start,
               int32_t _length,
               char *dst,
               const char *codepage) const
{
  return extract(start, _length, dst, dst!=0 ? 0xffffffff : 0, codepage);
}

inline void
UnicodeString::extractBetween(int32_t start,
                  int32_t limit,
                  UChar *dst,
                  int32_t dstStart) const {
  pinIndex(start);
  pinIndex(limit);
  doExtract(start, limit - start, dst, dstStart);
}

inline UnicodeString
UnicodeString::tempSubStringBetween(int32_t start, int32_t limit) const {
    return tempSubString(start, limit - start);
}

inline UChar
UnicodeString::doCharAt(int32_t offset) const
{
  if((uint32_t)offset < (uint32_t)length()) {
    return getArrayStart()[offset];
  } else {
    return kInvalidUChar;
  }
}

inline UChar
UnicodeString::charAt(int32_t offset) const
{ return doCharAt(offset); }

inline UChar
UnicodeString::operator[] (int32_t offset) const
{ return doCharAt(offset); }

inline UBool
UnicodeString::isEmpty() const {
  return (fUnion.fFields.fLengthAndFlags>>kLengthShift) == 0;
}

inline void
UnicodeString::setZeroLength() {
  fUnion.fFields.fLengthAndFlags &= kAllStorageFlags;
}

inline void
UnicodeString::setShortLength(int32_t len) {
  fUnion.fFields.fLengthAndFlags =
    (int16_t)((fUnion.fFields.fLengthAndFlags & kAllStorageFlags) | (len << kLengthShift));
}

inline void
UnicodeString::setLength(int32_t len) {
  if(len <= kMaxShortLength) {
    setShortLength(len);
  } else {
    fUnion.fFields.fLengthAndFlags |= kLengthIsLarge;
    fUnion.fFields.fLength = len;
  }
}

inline void
UnicodeString::setToEmpty() {
  fUnion.fFields.fLengthAndFlags = kShortString;
}

inline void
UnicodeString::setArray(UChar *array, int32_t len, int32_t capacity) {
  setLength(len);
  fUnion.fFields.fArray = array;
  fUnion.fFields.fCapacity = capacity;
}

inline UnicodeString&
UnicodeString::operator= (UChar ch)
{ return doReplace(0, length(), &ch, 0, 1); }

inline UnicodeString&
UnicodeString::operator= (UChar32 ch)
{ return replace(0, length(), ch); }

inline UnicodeString&
UnicodeString::setTo(const UnicodeString& srcText,
             int32_t srcStart,
             int32_t srcLength)
{
  unBogus();
  return doReplace(0, length(), srcText, srcStart, srcLength);
}

inline UnicodeString&
UnicodeString::setTo(const UnicodeString& srcText,
             int32_t srcStart)
{
  unBogus();
  srcText.pinIndex(srcStart);
  return doReplace(0, length(), srcText, srcStart, srcText.length() - srcStart);
}

inline UnicodeString&
UnicodeString::setTo(const UnicodeString& srcText)
{
  return copyFrom(srcText);
}

inline UnicodeString&
UnicodeString::setTo(const UChar *srcChars,
             int32_t srcLength)
{
  unBogus();
  return doReplace(0, length(), srcChars, 0, srcLength);
}

inline UnicodeString&
UnicodeString::setTo(UChar srcChar)
{
  unBogus();
  return doReplace(0, length(), &srcChar, 0, 1);
}

inline UnicodeString&
UnicodeString::setTo(UChar32 srcChar)
{
  unBogus();
  return replace(0, length(), srcChar);
}

inline UnicodeString&
UnicodeString::append(const UnicodeString& srcText,
              int32_t srcStart,
              int32_t srcLength)
{ return doAppend(srcText, srcStart, srcLength); }

inline UnicodeString&
UnicodeString::append(const UnicodeString& srcText)
{ return doAppend(srcText, 0, srcText.length()); }

inline UnicodeString&
UnicodeString::append(const UChar *srcChars,
              int32_t srcStart,
              int32_t srcLength)
{ return doAppend(srcChars, srcStart, srcLength); }

inline UnicodeString&
UnicodeString::append(const UChar *srcChars,
              int32_t srcLength)
{ return doAppend(srcChars, 0, srcLength); }

inline UnicodeString&
UnicodeString::append(UChar srcChar)
{ return doAppend(&srcChar, 0, 1); }

inline UnicodeString&
UnicodeString::operator+= (UChar ch)
{ return doAppend(&ch, 0, 1); }

inline UnicodeString&
UnicodeString::operator+= (UChar32 ch) {
  return append(ch);
}

inline UnicodeString&
UnicodeString::operator+= (const UnicodeString& srcText)
{ return doAppend(srcText, 0, srcText.length()); }

inline UnicodeString&
UnicodeString::insert(int32_t start,
              const UnicodeString& srcText,
              int32_t srcStart,
              int32_t srcLength)
{ return doReplace(start, 0, srcText, srcStart, srcLength); }

inline UnicodeString&
UnicodeString::insert(int32_t start,
              const UnicodeString& srcText)
{ return doReplace(start, 0, srcText, 0, srcText.length()); }

inline UnicodeString&
UnicodeString::insert(int32_t start,
              const UChar *srcChars,
              int32_t srcStart,
              int32_t srcLength)
{ return doReplace(start, 0, srcChars, srcStart, srcLength); }

inline UnicodeString&
UnicodeString::insert(int32_t start,
              const UChar *srcChars,
              int32_t srcLength)
{ return doReplace(start, 0, srcChars, 0, srcLength); }

inline UnicodeString&
UnicodeString::insert(int32_t start,
              UChar srcChar)
{ return doReplace(start, 0, &srcChar, 0, 1); }

inline UnicodeString&
UnicodeString::insert(int32_t start,
              UChar32 srcChar)
{ return replace(start, 0, srcChar); }

inline UnicodeString&
UnicodeString::remove()
{
  if(isBogus()) {
    setToEmpty();
  } else {
    setZeroLength();
  }
  return *this;
}

inline UnicodeString&
UnicodeString::remove(int32_t start,
             int32_t _length)
{
    if(start <= 0 && _length == 2147483647i32) {
        return remove();
    }
    return doReplace(start, _length, 0, 0, 0);
}

inline UnicodeString&
UnicodeString::removeBetween(int32_t start,
                int32_t limit)
{ return doReplace(start, limit - start, 0, 0, 0); }

inline UnicodeString &
UnicodeString::retainBetween(int32_t start, int32_t limit) {
  truncate(limit);
  return doReplace(0, start, 0, 0, 0);
}

inline UBool
UnicodeString::truncate(int32_t targetLength)
{
  if(isBogus() && targetLength == 0) {
    unBogus();
    return 0;
  } else if((uint32_t)targetLength < (uint32_t)length()) {
    setLength(targetLength);
    return 1;
  } else {
    return 0;
  }
}

inline UnicodeString&
UnicodeString::reverse()
{ return doReverse(0, length()); }

inline UnicodeString&
UnicodeString::reverse(int32_t start,
               int32_t _length)
{ return doReverse(start, _length); }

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

class UnicodeSet final : public UnicodeFilter {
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
                                    UBool escapeUnprintable) const;   // 0x000000014343EA30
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

inline UBool UnicodeSet::isFrozen() const {
    return (UBool)(bmpSet!=0 || stringSpan!=0);
}

inline UBool UnicodeSet::containsSome(UChar32 start, UChar32 end) const {
    return !containsNone(start, end);
}

inline UBool UnicodeSet::containsSome(const UnicodeSet& s) const {
    return !containsNone(s);
}

inline UBool UnicodeSet::containsSome(const UnicodeString& s) const {
    return !containsNone(s);
}

inline UBool UnicodeSet::isBogus() const {
    return (UBool)(fFlags & kIsBogus);
}

inline UnicodeSet *UnicodeSet::fromUSet(USet *uset) {
    return reinterpret_cast<UnicodeSet *>(uset);
}

inline const UnicodeSet *UnicodeSet::fromUSet(const USet *uset) {
    return reinterpret_cast<const UnicodeSet *>(uset);
}

inline USet *UnicodeSet::toUSet() {
    return reinterpret_cast<USet *>(this);
}

inline const USet *UnicodeSet::toUSet() const {
    return reinterpret_cast<const USet *>(this);
}

inline int32_t UnicodeSet::span(const UnicodeString &s, int32_t start, USetSpanCondition spanCondition) const {
    int32_t sLength=s.length();
    if(start<0) {
        start=0;
    } else if(start>sLength) {
        start=sLength;
    }
    return start+span(s.getBuffer()+start, sLength-start, spanCondition);
}

inline int32_t UnicodeSet::spanBack(const UnicodeString &s, int32_t limit, USetSpanCondition spanCondition) const {
    int32_t sLength=s.length();
    if(limit<0) {
        limit=0;
    } else if(limit>sLength) {
        limit=sLength;
    }
    return spanBack(s.getBuffer(), limit, spanCondition);
}

}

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

inline UBool RuleCharacterIterator::inVariable() const {
    return buf != 0;
}

}

}

extern "C" void uprv_checkValidMemory(const void *p, size_t n);

extern "C" void * __cdecl
uprv_malloc_58(size_t s) ;

extern "C" void __cdecl
uprv_free_58(void *mem);

typedef void __cdecl UObjectDeleter(void* obj);

extern "C++" {
namespace icu_58 {
template<typename T, int32_t stackCapacity>
class MaybeStackArray {
public:
    MaybeStackArray() : ptr(stackArray), capacity(stackCapacity), needToRelease(0) {}
    ~MaybeStackArray() { releaseArray(); }
    int32_t getCapacity() const { return capacity; }
    T *getAlias() const { return ptr; }
    T *getArrayLimit() const { return getAlias()+capacity; }
    const T &operator[](ptrdiff_t i) const { return ptr[i]; }
    T &operator[](ptrdiff_t i) { return ptr[i]; }
    void aliasInstead(T *otherArray, int32_t otherCapacity) {
        if(otherArray!=0 && otherCapacity>0) {
            releaseArray();
            ptr=otherArray;
            capacity=otherCapacity;
            needToRelease=0;
        }
    }
    inline T *resize(int32_t newCapacity, int32_t length=0);
    inline T *orphanOrClone(int32_t length, int32_t &resultCapacity);
private:
    T *ptr;
    int32_t capacity;
    UBool needToRelease;
    T stackArray[stackCapacity];
    void releaseArray() {
        if(needToRelease) {
            uprv_free_58(ptr);
        }
    }
    bool operator==(const MaybeStackArray & ) {return 0;}
    bool operator!=(const MaybeStackArray & ) {return 1;}
    MaybeStackArray(const MaybeStackArray & ) {}
    void operator=(const MaybeStackArray & ) {}
};

template<typename T, int32_t stackCapacity>
inline T *MaybeStackArray<T, stackCapacity>::resize(int32_t newCapacity, int32_t length) {
    if(newCapacity>0) {
        T *p=(T *)uprv_malloc_58(newCapacity*sizeof(T));
        if(p!=0) {
            if(length>0) {
                if(length>capacity) {
                    length=capacity;
                }
                if(length>newCapacity) {
                    length=newCapacity;
                }
                ( uprv_checkValidMemory(ptr, 1), :: memcpy(p, ptr, (size_t)length*sizeof(T)));
            }
            releaseArray();
            ptr=p;
            capacity=newCapacity;
            needToRelease=1;
        }
        return p;
    } else {
        return 0;
    }
}

template<typename T, int32_t stackCapacity>
inline T *MaybeStackArray<T, stackCapacity>::orphanOrClone(int32_t length, int32_t &resultCapacity) {
    T *p;
    if(needToRelease) {
        p=ptr;
    } else if(length<=0) {
        return 0;
    } else {
        if(length>capacity) {
            length=capacity;
        }
        p=(T *)uprv_malloc_58(length*sizeof(T));
        if(p==0) {
            return 0;
        }
        ( uprv_checkValidMemory(ptr, 1), :: memcpy(p, ptr, (size_t)length*sizeof(T)));
    }
    resultCapacity=length;
    ptr=stackArray;
    capacity=stackCapacity;
    needToRelease=0;
    return p;
}

}

}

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
class UnicodeMatcher;

class ICU_Utility {
 public:
    static UnicodeString& appendNumber(UnicodeString& result, int32_t n,
                                       int32_t radix = 10,
                                       int32_t minDigits = 1);
    static UBool isUnprintable(UChar32 c);   // 0x00000001434860C0
    static UBool escapeUnprintable(UnicodeString& result, UChar32 c);   // 0x00000001434860F0
    static int32_t skipWhitespace(const UnicodeString& str, int32_t& pos,
                                  UBool advance = 0);
    static UBool parseChar(const UnicodeString& id, int32_t& pos, UChar ch);
    static int32_t parsePattern(const UnicodeString& rule, int32_t pos, int32_t limit,
                                const UnicodeString& pattern, int32_t* parsedInts);
    static int32_t parsePattern(const UnicodeString& pat,
                                const Replaceable& text,
                                int32_t index,
                                int32_t limit);
    static int32_t parseInteger(const UnicodeString& rule, int32_t& pos, int32_t limit);
    static UnicodeString parseUnicodeIdentifier(const UnicodeString& str, int32_t& pos);
    static int32_t parseNumber(const UnicodeString& text,
                               int32_t& pos, int8_t radix);
    static void appendToRule(UnicodeString& rule,
                             UChar32 c,
                             UBool isLiteral,
                             UBool escapeUnprintable,
                             UnicodeString& quoteBuf);
    static void appendToRule(UnicodeString& rule,
                             const UnicodeString& text,
                             UBool isLiteral,
                             UBool escapeUnprintable,
                             UnicodeString& quoteBuf);
    static void appendToRule(UnicodeString& rule,
                             const UnicodeMatcher* matcher,
                             UBool escapeUnprintable,
                             UnicodeString& quoteBuf);
private:
    ICU_Utility();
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

inline int32_t UVector::size(void) const {
    return count;
}

inline UBool UVector::isEmpty(void) const {
    return count == 0;
}

inline UBool UVector::contains(void* obj) const {
    return indexOf(obj) >= 0;
}

inline UBool UVector::contains(int32_t obj) const {
    return indexOf(obj) >= 0;
}

inline void* UVector::firstElement(void) const {
    return elementAt(0);
}

inline void* UVector::lastElement(void) const {
    return elementAt(count-1);
}

inline int32_t UVector::lastElementi(void) const {
    return elementAti(count-1);
}

inline void* UVector::operator[](int32_t index) const {
    return elementAt(index);
}

inline UBool UVector::operator!=(const UVector& other) {
    return !operator==(other);
}

}

}

extern "C++" {
namespace icu_58 {
template class MaybeStackArray<char, 40>;

}

}

extern "C++" {
namespace icu_58 {
class BMPSet : public UMemory {
public:
    BMPSet(const int32_t *parentList, int32_t parentListLength);
    BMPSet(const BMPSet &otherBMPSet, const int32_t *newParentList, int32_t newParentListLength);
    virtual ~BMPSet();
    virtual UBool contains(UChar32 c) const;
    const UChar *span(const UChar *s, const UChar *limit, USetSpanCondition spanCondition) const;
    const UChar *spanBack(const UChar *s, const UChar *limit, USetSpanCondition spanCondition) const;
    const uint8_t *spanUTF8(const uint8_t *s, int32_t length, USetSpanCondition spanCondition) const;
    int32_t spanBackUTF8(const uint8_t *s, int32_t length, USetSpanCondition spanCondition) const;
private:
    void initBits();
    void overrideIllegal();
    int32_t findCodePoint(UChar32 c, int32_t lo, int32_t hi) const;
    inline UBool containsSlow(UChar32 c, int32_t lo, int32_t hi) const;
    UBool asciiBytes[0xc0];
    uint32_t table7FF[64];
    uint32_t bmpBlockBits[64];
    int32_t list4kStarts[18];
    const int32_t *list;
    int32_t listLength;
};

inline UBool BMPSet::containsSlow(UChar32 c, int32_t lo, int32_t hi) const {
    return (UBool)(findCodePoint(c, lo, hi) & 1);
}

}

}

extern "C++" {
namespace icu_58 {
class UnicodeSetStringSpan : public UMemory {
public:
    enum {
        FWD = 0x20,
        BACK = 0x10,
        UTF16 = 8,
        UTF8 = 4,
        CONTAINED = 2,
        NOT_CONTAINED = 1,
        ALL = 0x3f,
        FWD_UTF16_CONTAINED = FWD | UTF16 | CONTAINED,
        FWD_UTF16_NOT_CONTAINED = FWD | UTF16 | NOT_CONTAINED,
        FWD_UTF8_CONTAINED = FWD | UTF8 | CONTAINED,
        FWD_UTF8_NOT_CONTAINED = FWD | UTF8 | NOT_CONTAINED,
        BACK_UTF16_CONTAINED = BACK | UTF16 | CONTAINED,
        BACK_UTF16_NOT_CONTAINED= BACK | UTF16 | NOT_CONTAINED,
        BACK_UTF8_CONTAINED = BACK | UTF8 | CONTAINED,
        BACK_UTF8_NOT_CONTAINED = BACK | UTF8 | NOT_CONTAINED
    };
    UnicodeSetStringSpan(const UnicodeSet &set, const UVector &setStrings, uint32_t which);
    UnicodeSetStringSpan(const UnicodeSetStringSpan &otherStringSpan, const UVector &newParentSetStrings);
    ~UnicodeSetStringSpan();
    inline UBool needsStringSpanUTF16();
    inline UBool needsStringSpanUTF8();
    inline UBool contains(UChar32 c) const;
    int32_t span(const UChar *s, int32_t length, USetSpanCondition spanCondition) const;
    int32_t spanBack(const UChar *s, int32_t length, USetSpanCondition spanCondition) const;
    int32_t spanUTF8(const uint8_t *s, int32_t length, USetSpanCondition spanCondition) const;
    int32_t spanBackUTF8(const uint8_t *s, int32_t length, USetSpanCondition spanCondition) const;
private:
    enum {
        LONG_SPAN=0xfe,
        ALL_CP_CONTAINED=0xff
    };
    void addToSpanNotSet(UChar32 c);
    int32_t spanNot(const UChar *s, int32_t length) const;
    int32_t spanNotBack(const UChar *s, int32_t length) const;
    int32_t spanNotUTF8(const uint8_t *s, int32_t length) const;
    int32_t spanNotBackUTF8(const uint8_t *s, int32_t length) const;
    UnicodeSet spanSet;
    UnicodeSet *pSpanNotSet;
    const UVector &strings;
    int32_t *utf8Lengths;
    uint8_t *spanLengths;
    uint8_t *utf8;
    int32_t utf8Length;
    int32_t maxLength16;
    int32_t maxLength8;
    UBool all;
    int32_t staticLengths[32];
};

}

}

extern "C++" {
namespace icu_58 {
// 0x000000014343E8A0
UnicodeString& UnicodeSet::_toPattern(UnicodeString& result,
                                      UBool escapeUnprintable) const
{
    if (pat != 0) {
        int32_t i;
        int32_t backslashCount = 0;
        for (i=0; i<patLen; ) {
            UChar32 c;
            { (c)=(pat)[(i)++]; if((((c)&0xfffffc00)==0xd800)) { uint16_t __c2; if((i)!=(patLen) && (((__c2=(pat)[(i)])&0xfffffc00)==0xdc00)) { ++(i); (c)=(((UChar32)((c))<<10UL)+(UChar32)(__c2)-((0xd800<<10UL)+0xdc00-0x10000)); } } };
            if (escapeUnprintable && ICU_Utility::isUnprintable(c)) {
                if ((backslashCount % 2) == 1) {
                    result.truncate(result.length() - 1);
                }
                ICU_Utility::escapeUnprintable(result, c);
                backslashCount = 0;
            } else {
                result.append(c);
                if (c == ((UChar)0x005C)) {
                    ++backslashCount;
                } else {
                    backslashCount = 0;
                }
            }
        }
        return result;
    }
    return _generatePattern(result, escapeUnprintable);
}

}

}

