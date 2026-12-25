// iblis: std:c++17
// common/utrie2.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <stdarg.h>
#include <windows.h>
#include <assert.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int8_t UBool;

typedef wchar_t UChar;

typedef int32_t UChar32;

using namespace icu_58;

typedef void (UVoidFunction)(void);

extern "C" {
struct UTrie2;

typedef struct UTrie2 UTrie2;

}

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

}

}

extern "C++" {
namespace icu_58 {
class UTrie2StringIterator : public UMemory {
public:
    UTrie2StringIterator(const UTrie2 *t, const UChar *p) :
        trie(t), codePointStart(p), codePointLimit(p), codePoint((-1)) {}
    const UTrie2 *trie;
    const UChar *codePointStart, *codePointLimit;
    UChar32 codePoint;
};

class ForwardUTrie2StringIterator : public UTrie2StringIterator {
public:
    ForwardUTrie2StringIterator(const UTrie2 *t, const UChar *p, const UChar *l) :
        UTrie2StringIterator(t, p), limit(l) {}
    uint16_t next16();
    const UChar *limit;
};

}

}

extern "C" {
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

enum {
    UNEWTRIE2_INDEX_GAP_OFFSET=UTRIE2_INDEX_2_BMP_LENGTH,
    UNEWTRIE2_INDEX_GAP_LENGTH=
        ((UTRIE2_UTF8_2B_INDEX_2_LENGTH+UTRIE2_MAX_INDEX_1_LENGTH)+UTRIE2_INDEX_2_MASK)&
        ~UTRIE2_INDEX_2_MASK,
    UNEWTRIE2_MAX_INDEX_2_LENGTH=
        (0x110000>>UTRIE2_SHIFT_2)+
        UTRIE2_LSCP_INDEX_2_LENGTH+
        UNEWTRIE2_INDEX_GAP_LENGTH+
        UTRIE2_INDEX_2_BLOCK_LENGTH,
    UNEWTRIE2_INDEX_1_LENGTH=0x110000>>UTRIE2_SHIFT_1
};

struct UNewTrie2 {
    int32_t index1[UNEWTRIE2_INDEX_1_LENGTH];
    int32_t index2[UNEWTRIE2_MAX_INDEX_2_LENGTH];
    uint32_t *data;
    uint32_t initialValue, errorValue;
    int32_t index2Length, dataCapacity, dataLength;
    int32_t firstFreeBlock;
    int32_t index2NullOffset, dataNullOffset;
    UChar32 highStart;
    UBool isCompacted;
    int32_t map[(0x110000+0x40+0x40+0x400)>>UTRIE2_SHIFT_2];
};

extern "C++" {
namespace icu_58 {
// 0x00000001434362B0
uint16_t ForwardUTrie2StringIterator::next16() {
    codePointStart=codePointLimit;
    if(codePointLimit==limit) {
        codePoint=(-1);
        return 0;
    }
    uint16_t result;
    { { uint16_t __c2; (codePoint)=*(codePointLimit)++; if(!(((codePoint)&0xfffffc00)==0xd800)) { (result)=(trie)->index[(((int32_t)(((trie)->index)[(0)+((codePoint)>>UTRIE2_SHIFT_2)]) <<UTRIE2_INDEX_SHIFT)+ ((codePoint)&UTRIE2_DATA_MASK))]; } else if((codePointLimit)==(limit) || !(((__c2=*(codePointLimit))&0xfffffc00)==0xdc00)) { (result)=(trie)->index[(((int32_t)(((trie)->index)[(UTRIE2_LSCP_INDEX_2_OFFSET-(0xd800>>UTRIE2_SHIFT_2))+((codePoint)>>UTRIE2_SHIFT_2)]) <<UTRIE2_INDEX_SHIFT)+ ((codePoint)&UTRIE2_DATA_MASK))]; } else { ++(codePointLimit); (codePoint)=(((UChar32)((codePoint))<<10UL)+(UChar32)(__c2)-((0xd800<<10UL)+0xdc00-0x10000)); (result)=((trie))->index[((codePoint))>=((trie))->highStart ? ((trie))->highValueIndex : (((int32_t)((((trie))->index)[ (((trie))->index)[(UTRIE2_INDEX_1_OFFSET-UTRIE2_OMITTED_BMP_INDEX_1_LENGTH)+ (((codePoint))>>UTRIE2_SHIFT_1)]+ ((((codePoint))>>UTRIE2_SHIFT_2)&UTRIE2_INDEX_2_MASK)]) <<UTRIE2_INDEX_SHIFT)+ (((codePoint))&UTRIE2_DATA_MASK))]; } } };
    return result;
}

}

}

