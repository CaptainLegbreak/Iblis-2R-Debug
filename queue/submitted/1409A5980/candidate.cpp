// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_1409A5930;

void* sub_0000000140340EB0(void*, void*);   // 0x0000000140340EB0
void* sub_00000001409A5930(Object_1409A5930*, void*);   // 0x00000001409A5930
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x00000001409A5980
void* sub_00000001409A5980(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000141A00430();
    void* pLocal3 = sub_00000001409A5930((Object_1409A5930*)pLocal2, pArg2);
    void* pLocal4 = pLocal1;
    void* pLocal5 = sub_0000000140340EB0(pLocal4, pLocal3);
    __stosb((unsigned char*)pLocal5, 0, (unsigned long long)pLocal1);
    void* pLocal6 = pLocal5;
    return pLocal6;
}
