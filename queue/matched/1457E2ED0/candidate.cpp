// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E4870;
struct Object_1457E4870
{
    char _unk0x00[0x210];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void* sub_00000001457E4620(void*, void*, int);   // 0x00000001457E4620
void sub_00000001457E4870(Object_1457E4870*);   // 0x00000001457E4870
void* sub_00000001457E4BB0(void*);   // 0x00000001457E4BB0

// 0x00000001457E2ED0
void* sub_00000001457E2ED0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_000000014337AD30(&nLocal1);
    Object_1457E4870 tLocal3;
    void* pLocal4 = sub_00000001457E4BB0(sub_00000001457E4620(&tLocal3, sub_000000014033DC20(pArg2), 0xFDE9));
    sub_000000014337AD40(pArg1, pLocal4, pLocal2);
    sub_00000001457E4870(&tLocal3);
    return pArg1;
}
