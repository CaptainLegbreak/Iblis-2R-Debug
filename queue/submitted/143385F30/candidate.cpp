// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_143377770;
struct Object_143385F30;
struct Object_143385F30_1;
struct Object_143385F30_2;
struct Object_143385F30
{
};
struct Object_143385F30_1
{
    void* p00;                          // 0x00
};
struct Object_143385F30_2
{
    long long _unk0x00[4];
};

void* sub_0000000143377770(Object_143377770*, void*, void**);   // 0x0000000143377770
void* sub_0000000143380650(void*);   // 0x0000000143380650
void* sub_0000000143383350(void*, void*, void*);   // 0x0000000143383350
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143385F30
int sub_0000000143385F30(Object_143385F30_1* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return 0;
    }
    Object_143385F30 tLocal2 = {};
    void* pLocal1 = sub_0000000143383350(&tLocal2, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2);
    Object_143385F30_2 tLocal3;
    sub_0000000143377770((Object_143377770*)pArg1->p00, &tLocal3, &pLocal1);
    void* pLocal4 = sub_0000000143380650(&tLocal3);
    return (int)(long long)sub_00000001433B29D0(pLocal4);
}
