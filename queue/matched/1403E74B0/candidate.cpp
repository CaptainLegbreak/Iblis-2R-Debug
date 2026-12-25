// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403E74B0;
struct Object_1403E74B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

int sub_00000001403E8A00(void*);   // 0x00000001403E8A00
void sub_00000001403E8B60(int);   // 0x00000001403E8B60
void* sub_00000001403E8CC0(int);   // 0x00000001403E8CC0
int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void* sub_00000001403EB910(void*);   // 0x00000001403EB910
void sub_00000001403EC570(void*);   // 0x00000001403EC570
void sub_00000001403EC710(void*, void*);   // 0x00000001403EC710

// 0x00000001403E74B0
void* sub_00000001403E74B0(int* pArg1, void* pArg2)
{
    if (*pArg1 == 0)
    {
        *pArg1 = sub_00000001403E8A00(sub_00000001403EB910(pArg2));
        int* pLocal1 = pArg1;
        sub_00000001403EC570(pArg2);
        return pLocal1;
    }
    Object_1403E74B0* p = (Object_1403E74B0*)sub_00000001403E8CC0(*pArg1);
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(p != nullptr);
    sub_00000001403EC710(&p->n00, sub_00000001403EB910(pArg2));
    int nLocal2 = 0;
    sub_00000001403E8B60(sub_00000001403EB1D0((int*)(&p->n28), &nLocal2));
    int* pLocal3 = pArg1;
    sub_00000001403EC570(pArg2);
    return pLocal3;
}
