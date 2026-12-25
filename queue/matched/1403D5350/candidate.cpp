// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D5350;
struct Object_1403D5350
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void sub_000000014035CA20(void*);   // 0x000000014035CA20

// 0x00000001403D5350
void* sub_00000001403D5350(Object_1403D5350* pArg1, Object_1403D5350* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_000000014035CA20(pArg1);
        pArg1->p00 = pArg2->p00;
        pArg1->p08 = pArg2->p08;
        pArg1->p10 = pArg2->p10;
        pArg1->p18 = pArg2->p18;
        pArg1->p20 = pArg2->p20;
        pArg1->p28 = pArg2->p28;
        pArg2->p00 = nullptr;
        pArg2->p08 = nullptr;
        pArg2->p10 = nullptr;
        pArg2->p18 = nullptr;
        pArg2->p20 = nullptr;
        pArg2->p28 = nullptr;
    }
    return pArg1;
}
