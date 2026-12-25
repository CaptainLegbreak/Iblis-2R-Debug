// iblis: std:c++17
// common/appendable.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int8_t UBool;

typedef wchar_t UChar;

typedef int32_t UChar32;

using namespace icu_58;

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
class Appendable : public UObject {
public:
    ~Appendable();
    virtual UBool appendCodeUnit(UChar c) = 0;
    virtual UBool appendCodePoint(UChar32 c);
    virtual UBool appendString(const UChar *s, int32_t length);
    virtual UBool reserveAppendCapacity(int32_t appendCapacity);
    virtual UChar *getAppendBuffer(int32_t minCapacity,
                                   int32_t desiredCapacityHint,
                                   UChar *scratch, int32_t scratchCapacity,
                                   int32_t *resultCapacity);
};

}

}

extern "C++" {
namespace icu_58 {
// 0x00000001434037B0
UBool Appendable::appendString(const UChar *s, int32_t length) {
    if(length<0) {
        UChar c;
        while((c=*s++)!=0) {
            if(!appendCodeUnit(c)) {
                return 0;
            }
        }
    } else if(length>0) {
        const UChar *limit=s+length;
        do {
            if(!appendCodeUnit(*s++)) {
                return 0;
            }
        } while(s<limit);
    }
    return 1;
}

}

}

