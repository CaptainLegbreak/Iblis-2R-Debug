// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443C1570;
struct Object_1443C1570_1;
struct Object_1443C1570_1
{
    char _unk0x00[0x28];
};
struct Object_1443C1570
{
    Object_1443C1570_1* p00;                // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001443C1240(void*);   // 0x00000001443C1240
int sub_00000001443C1270(void*);   // 0x00000001443C1270

// 0x00000001443C1570
void* sub_00000001443C1570(Object_1443C1570* pArg1)
{
    if (pArg1)
    {
        int nLocal1;
        if (pArg1->p00)
        {
            nLocal1 = 0;
            for (; nLocal1 < pArg1->n1C; ++nLocal1)
            {
                sub_00000001443C1240(&pArg1->p00[nLocal1]);
            }
            sub_00000001442BA720(pArg1->p00);
        }
        if (pArg1->p08)
        {
            nLocal1 = 0;
            for (; nLocal1 < pArg1->n1C; ++nLocal1)
            {
                sub_00000001443C1270(&pArg1->p08[nLocal1]);
            }
            sub_00000001442BA720(pArg1->p08);
        }
        sub_00000001442BA720(pArg1->p20);
        sub_00000001442BA720(pArg1->p10);
        return memset(pArg1, 0, 48);
    }
}
