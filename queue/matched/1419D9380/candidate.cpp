// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Buffer;
struct Object_1419D9380;
struct Object_1419D9380_1;
struct Object_1419D9380_2;
struct Object_1419D9380_3;
struct Object_1419D9380_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1419D9380_2
{
    void* _unk0x00[3];
};
struct Object_1419D9380_1
{
    void* _unk0x00[3];
};
struct Object_1419D9380
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x23];
    int n3C;                                // 0x3C
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001406B7610(void*);   // 0x00000001406B7610
void* sub_00000001406B8ED0(void*, void*);   // 0x00000001406B8ED0
void* sub_00000001406B9780(void*, void*, void*);   // 0x00000001406B9780
void DebugTrace(char const*, ...);   // 0x0000000141962F20
bool sub_00000001419DF230(void*, void*);   // 0x00000001419DF230
void sub_0000000141A06000(void*, void*);   // 0x0000000141A06000
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x00000001419D9380
int sub_00000001419D9380(Object_1419D9380* hIndex, char* pArg2, int nArg3)
{
#line 972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    Object_1419D9380* pLocal1 = hIndex;
    if (!pArg2 || !pArg2[0])
        return pLocal1->n3C;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    void* pLocal4 = sub_000000014033EFC0(&tLocal2);
    void* pLocal5 = sub_000000014033DF70(&tLocal2);
    sub_0000000141A06000(pLocal5, pLocal4);
    void* pLocal6 = &pLocal1->n18;
    Object_1419D9380_1 tLocal7;
    sub_00000001406B9780(pLocal6, &tLocal7, &tLocal2);
    void* pLocal8 = &pLocal1->n18;
    Object_1419D9380_2 tLocal9;
    if (sub_00000001419DF230(&tLocal7, sub_00000001406B8ED0(pLocal8, &tLocal9)))
    {
        if (nArg3 != 0 && *pArg2 != 42 && sub_0000000143776CB0(pArg2, (void*)"-1"))
            DebugTrace((char const*)"Failed to find string '%s' in index", pArg2);
        int nLocal10 = -1;
        FreeBuffer(tLocal2);
        return nLocal10;
    }
    int nLocal11 = ((Object_1419D9380_3*)sub_00000001406B7610(&tLocal7))->n28;
    FreeBuffer(tLocal2);
    return nLocal11;
}
