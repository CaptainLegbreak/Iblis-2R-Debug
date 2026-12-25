// ICU's uhash.cpp: _uhash_create with _uhash_init and the memory functions inlined.
typedef void* (*sub_000000014343AAA0_AllocFn)(void* pContext, unsigned long long nSize);
extern sub_000000014343AAA0_AllocFn g_0000000141E791D0;   // 0x000000014b89c6b8
typedef void (*FreeFn140A76ED0)(void* pContext, void* pBlock);
extern FreeFn140A76ED0 g_0000000141E791E8;   // 0x000000014b89c6c8
extern void* g_0000000141E791E0;   // 0x000000014b89c6b0
void* sub_00000001414F7728(unsigned long long nSize);   // 0x0000000143ae6080
void free();   // 0x0000000143AB1430
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

inline void* uprv_malloc(unsigned long long s)
{
    if (s > 0)
    {
        if (g_0000000141E791D0)
            return g_0000000141E791D0(g_0000000141E791E0, s);
        else
            return sub_00000001414F7728(s);
    }
    else
        return (void*)"";
}
inline void uprv_free(void* buffer)
{
    if (buffer != "")
    {
        if (g_0000000141E791E8)
            g_0000000141E791E8(g_0000000141E791E0, buffer);
        else
            ((void (*)(void*))free)(buffer);
    }
}

typedef int UErrorCode;
#define U_FAILURE(x) ((x) > 0)
struct UHashElement;
struct UHashtable
{
    UHashElement* elements;                 // 0x00
    void* keyHasher;                        // 0x08
    void* keyComparator;                    // 0x10
    void* valueComparator;                  // 0x18
    void* keyDeleter;                       // 0x20
    void* valueDeleter;                     // 0x28
    int count;                              // 0x30
    int length;                             // 0x34
    int highWaterMark;                      // 0x38
    int lowWaterMark;                       // 0x3C
    float highWaterRatio;                   // 0x40
    float lowWaterRatio;                    // 0x44
    signed char primeIndex;                 // 0x48
    signed char allocated;                  // 0x49
};
void _uhash_allocate(UHashtable* hash, int primeIndex, int* status);

UHashtable* _uhash_init(UHashtable* result, void* keyHash, void* keyComp, void* valueComp, int primeIndex, UErrorCode* status);   // 0x00000001453449F0

// 0x0000000145344AF0
UHashtable* _uhash_create(void* keyHash, void* keyComp, void* valueComp, int primeIndex, UErrorCode* status)
{
    if (U_FAILURE(*status))
        return nullptr;
    UHashtable* result = (UHashtable*)uprv_malloc(sizeof(UHashtable));
    if (result == nullptr)
    {
        *status = 7;                        // U_MEMORY_ALLOCATION_ERROR
        return nullptr;
    }
    _uhash_init(result, keyHash, keyComp, valueComp, primeIndex, status);
    result->allocated = true;
    if (U_FAILURE(*status))
    {
        uprv_free(result);
        return nullptr;
    }
    return result;
}
