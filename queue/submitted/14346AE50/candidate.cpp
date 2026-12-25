// iblis: std:c++17
// common/uresbund.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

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

typedef wchar_t UChar;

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

UBool U_SUCCESS(UErrorCode code);   // 0x0000000143471AB0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool U_FAILURE(UErrorCode code);   // 0x0000000143468F30
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" void __cdecl
u_UCharsToChars_58(const UChar *us, char *cs, int32_t length);   // 0x000000014533DD80
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" int32_t __cdecl
u_strlen_58(const UChar *s);   // 0x0000000143403A10
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

struct UEnumeration;

typedef struct UEnumeration UEnumeration;

extern "C" void __cdecl
uenum_close_58(UEnumeration* en);   // 0x000000014534C3B0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" void uprv_checkValidMemory(const void *p, size_t n);   // 0x000000014533D970
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" void * __cdecl
uprv_malloc_58(size_t s) ;

extern "C" void __cdecl
uprv_free_58(void *mem);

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

extern "C++" {
namespace icu_58 {
template class MaybeStackArray<char, 40>;

}

}

typedef enum {
  ULOC_ACTUAL_LOCALE = 0,
  ULOC_VALID_LOCALE = 1,
  ULOC_REQUESTED_LOCALE = 2,
    ULOC_DATA_LOCALE_TYPE_LIMIT = 3
} ULocDataLocaleType;

extern "C" int32_t __cdecl
uloc_getParent_58(const char* localeID,
                 char* parent,
                 int32_t parentCapacity,
                 UErrorCode* err);   // 0x00000001434540E0

extern "C" int32_t __cdecl
uloc_getBaseName_58(const char* localeID,
         char* name,
         int32_t nameCapacity,
         UErrorCode* err);   // 0x00000001434541D0

extern "C" int32_t __cdecl
uloc_getKeywordValue_58(const char* localeID,
                     const char* keywordName,
                     char* buffer, int32_t bufferCapacity,
                     UErrorCode* status);   // 0x00000001434544C0

struct UResourceBundle;

typedef struct UResourceBundle UResourceBundle;

extern "C" {
typedef struct UDataMemory UDataMemory;

}

extern "C" int32_t __cdecl uprv_min_58(int32_t d, int32_t y);   // 0x0000000145349820

typedef void (UVoidFunction)(void);

typedef uint32_t Resource;

typedef struct ResourceData {
    UDataMemory *data;
    const int32_t *pRoot;
    const uint16_t *p16BitUnits;
    const char *poolBundleKeys;
    Resource rootRes;
    int32_t localKeyLimit;
    const uint16_t *poolBundleStrings;
    int32_t poolStringIndexLimit;
    int32_t poolStringIndex16Limit;
    UBool noFallback;
    UBool isPoolBundle;
    UBool usesPoolBundle;
    UBool useNativeStrcmp;
} ResourceData;

struct ResourceData;

struct UResourceDataEntry;

typedef struct UResourceDataEntry UResourceDataEntry;

struct UResourceDataEntry {
    char *fName;
    char *fPath;
    UResourceDataEntry *fParent;
    UResourceDataEntry *fAlias;
    UResourceDataEntry *fPool;
    ResourceData fData;
    char fNameBuffer[3];
    uint32_t fCountExisting;
    UErrorCode fBogus;
};

struct UResourceBundle {
    const char *fKey;
    UResourceDataEntry *fData;
    char *fVersion;
    UResourceDataEntry *fTopLevelData;
    char *fResPath;
    ResourceData fResData;
    char fResBuf[64];
    int32_t fResPathLen;
    Resource fRes;
    UBool fHasFallback;
    UBool fIsTopLevel;
    uint32_t fMagic1;
    uint32_t fMagic2;
    int32_t fIndex;
    int32_t fSize;
};

extern "C" int32_t __cdecl
ures_getFunctionalEquivalent_58(char *result, int32_t resultCapacity,
                             const char *path, const char *resName, const char *keyword, const char *locid,
                             UBool *isAvailable, UBool omitDefault, UErrorCode *status);

extern "C" int32_t __cdecl
u_terminateChars_58(char *dest, int32_t destCapacity, int32_t length, UErrorCode *pErrorCode);   // 0x0000000143406590
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" {
typedef void __cdecl
UEnumClose(UEnumeration *en);

typedef int32_t __cdecl
UEnumCount(UEnumeration *en, UErrorCode *status);

typedef const UChar* __cdecl
UEnumUNext(UEnumeration* en,
            int32_t* resultLength,
            UErrorCode* status);

typedef const char* __cdecl
UEnumNext(UEnumeration* en,
           int32_t* resultLength,
           UErrorCode* status);

typedef void __cdecl
UEnumReset(UEnumeration* en,
            UErrorCode* status);

struct UEnumeration {
    void *baseContext;
    void *context;
    UEnumClose *close;
    UEnumCount *count;
    UEnumUNext *uNext;
    UEnumNext *next;
    UEnumReset *reset;
};

}

extern "C" void ures_initStackObject_58(UResourceBundle* resB);   // 0x000000014346A8E0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" void __cdecl
ures_close_58(UResourceBundle* resB);   // 0x00000001434690E0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" UResourceBundle* __cdecl ures_getByKey_58(const UResourceBundle *resB, const char* inKey, UResourceBundle *fillIn, UErrorCode *status);   // 0x000000014346A170
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" const UChar* __cdecl ures_getStringByKey_58(const UResourceBundle *resB, const char* inKey, int32_t* len, UErrorCode *status);   // 0x000000014346A3E0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" const char* __cdecl
ures_getLocaleByType_58(const UResourceBundle* resourceBundle,
                     ULocDataLocaleType type,
                     UErrorCode* status);   // 0x0000000143469190

extern "C" UResourceBundle* __cdecl
ures_open_58(const char* path, const char* localeID, UErrorCode* status);   // 0x0000000143468F60
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" UEnumeration* __cdecl
ures_openAvailableLocales_58(const char *path, UErrorCode *status);   // 0x000000014346A760
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool isLocaleInList(UEnumeration *locEnum, const char *locToSearch, UErrorCode *status);   // 0x000000014346FD40
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

// 0x000000014346AE50
extern "C" int32_t __cdecl ures_getFunctionalEquivalent_58(char *result, int32_t resultCapacity,
                             const char *path, const char *resName, const char *keyword, const char *locid,
                             UBool *isAvailable, UBool omitDefault, UErrorCode *status)
{
    char kwVal[1024] = "";
    char defVal[1024] = "";
    char defLoc[1024] = "";
    char base[1024] = "";
    char found[1024];
    char parent[1024];
    char full[1024] = "";
    UResourceBundle bund1, bund2;
    UResourceBundle *res = 0;
    UErrorCode subStatus = U_ZERO_ERROR;
    int32_t length = 0;
    if(U_FAILURE(*status)) return 0;
    uloc_getKeywordValue_58(locid, keyword, kwVal, 1024-1,&subStatus);
    if(!:: strcmp(kwVal, "default")) {
        kwVal[0]=0;
    }
    uloc_getBaseName_58(locid, base, 1024-1,&subStatus);
    ures_initStackObject_58(&bund1);
    ures_initStackObject_58(&bund2);
    :: strcpy(parent, base);   // 0x0000000143ACF660
    :: strcpy(found, base);
    if(isAvailable) {
        UEnumeration *locEnum = ures_openAvailableLocales_58(path, &subStatus);
        *isAvailable = 1;
        if (U_SUCCESS(subStatus)) {
            *isAvailable = isLocaleInList(locEnum, parent, &subStatus);
        }
        uenum_close_58(locEnum);
    }
    if(U_FAILURE(subStatus)) {
        *status = subStatus;
        return 0;
    }
    do {
        subStatus = U_ZERO_ERROR;
        res = ures_open_58(path, parent, &subStatus);
        if(((subStatus == U_USING_FALLBACK_WARNING) ||
            (subStatus == U_USING_DEFAULT_WARNING)) && isAvailable)
        {
            *isAvailable = 0;
        }
        isAvailable = 0;
        if(U_FAILURE(subStatus)) {
            *status = subStatus;
        } else if(subStatus == U_ZERO_ERROR) {
            ures_getByKey_58(res,resName,&bund1, &subStatus);
            if(subStatus == U_ZERO_ERROR) {
                const UChar *defUstr;
                int32_t defLen;
                defUstr = ures_getStringByKey_58(&bund1, "default", &defLen, &subStatus);
                if(U_SUCCESS(subStatus) && defLen) {
                    u_UCharsToChars_58(defUstr, defVal, u_strlen_58(defUstr));
                    :: strcpy(defLoc, parent);
                    if(kwVal[0]==0) {
                        :: strcpy(kwVal, defVal);
                    }
                }
            }
        }
        subStatus = U_ZERO_ERROR;
        if (res != 0) {
            :: strcpy(found, ures_getLocaleByType_58(res, ULOC_VALID_LOCALE, &subStatus));
        }
        uloc_getParent_58(found,parent,sizeof(parent),&subStatus);
        ures_close_58(res);
    } while(!defVal[0] && *found && :: strcmp(found, "root") != 0 && U_SUCCESS(*status));
    :: strcpy(parent, base);
    :: strcpy(found, base);
    do {
        subStatus = U_ZERO_ERROR;
        res = ures_open_58(path, parent, &subStatus);
        if((subStatus == U_USING_FALLBACK_WARNING) && isAvailable) {
            *isAvailable = 0;
        }
        isAvailable = 0;
        if(U_FAILURE(subStatus)) {
            *status = subStatus;
        } else if(subStatus == U_ZERO_ERROR) {
            ures_getByKey_58(res,resName,&bund1, &subStatus);
            if(subStatus == U_ZERO_ERROR) {
                ures_getByKey_58(&bund1, kwVal, &bund2, &subStatus);
                if(subStatus == U_ZERO_ERROR) {
                    :: strcpy(full, parent);
                    if(*full == 0) {
                        :: strcpy(full, "root");
                    }
                        if(:: strlen(defLoc) > :: strlen(full)) {
                          const UChar *defUstr;
                          int32_t defLen;
                          defUstr = ures_getStringByKey_58(&bund1, "default", &defLen, &subStatus);
                          if(U_SUCCESS(subStatus) && defLen) {
                            u_UCharsToChars_58(defUstr, defVal, u_strlen_58(defUstr));
                            :: strcpy(defLoc, full);
                          }
                        }
                } else {
                }
            }
        }
        subStatus = U_ZERO_ERROR;
        :: strcpy(found, parent);
        uloc_getParent_58(found,parent,1023,&subStatus);
        ures_close_58(res);
    } while(!full[0] && *found && U_SUCCESS(*status));
    if((full[0]==0) && :: strcmp(kwVal, defVal)) {
        :: strcpy(kwVal, defVal);
        :: strcpy(parent, base);
        :: strcpy(found, base);
        do {
            subStatus = U_ZERO_ERROR;
            res = ures_open_58(path, parent, &subStatus);
            if((subStatus == U_USING_FALLBACK_WARNING) && isAvailable) {
                *isAvailable = 0;
            }
            isAvailable = 0;
            if(U_FAILURE(subStatus)) {
                *status = subStatus;
            } else if(subStatus == U_ZERO_ERROR) {
                ures_getByKey_58(res,resName,&bund1, &subStatus);
                if(subStatus == U_ZERO_ERROR) {
                    ures_getByKey_58(&bund1, kwVal, &bund2, &subStatus);
                    if(subStatus == U_ZERO_ERROR) {
                        :: strcpy(full, parent);
                        if(*full == 0) {
                            :: strcpy(full, "root");
                        }
                        if(:: strlen(defLoc) > :: strlen(full)) {
                          const UChar *defUstr;
                          int32_t defLen;
                          defUstr = ures_getStringByKey_58(&bund1, "default", &defLen, &subStatus);
                          if(U_SUCCESS(subStatus) && defLen) {
                            u_UCharsToChars_58(defUstr, defVal, u_strlen_58(defUstr));
                            :: strcpy(defLoc, full);
                          }
                        }
                    }
                }
            }
            subStatus = U_ZERO_ERROR;
            :: strcpy(found, parent);
            uloc_getParent_58(found,parent,1023,&subStatus);
            ures_close_58(res);
        } while(!full[0] && *found && U_SUCCESS(*status));
    }
    if(U_SUCCESS(*status)) {
        if(!full[0]) {
          *status = U_MISSING_RESOURCE_ERROR;
        } else if(omitDefault) {
          if(:: strlen(defLoc) <= :: strlen(full)) {
            if(!:: strcmp(kwVal, defVal)) {
              kwVal[0]=0;
            }
          }
        }
        :: strcpy(found, full);
        if(kwVal[0]) {
            :: strcat(found, "@");   // 0x0000000143ACF5C0
            :: strcat(found, keyword);
            :: strcat(found, "=");
            :: strcat(found, kwVal);
        } else if(!omitDefault) {
            :: strcat(found, "@");
            :: strcat(found, keyword);
            :: strcat(found, "=");
            :: strcat(found, defVal);
        }
    }
    ures_close_58(&bund1);
    ures_close_58(&bund2);
    length = (int32_t):: strlen(found);
    if(U_SUCCESS(*status)) {
        int32_t copyLength = uprv_min_58(length, resultCapacity);
        if(copyLength>0) {
            ( uprv_checkValidMemory(found, 1), :: strncpy(result, found, copyLength));
        }
        if(length == 0) {
          *status = U_MISSING_RESOURCE_ERROR;
        }
    } else {
        length = 0;
        result[0]=0;
    }
    return u_terminateChars_58(result, resultCapacity, length, status);
}

