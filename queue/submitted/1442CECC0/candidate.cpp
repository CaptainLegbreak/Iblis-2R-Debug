// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442CECC0)(void*);
struct Object_1442CECC0;
struct Object_1442CECC0_1;
struct Object_1442CECC0_2;
struct Object_1442CECC0_3;
struct Object_1442CECC0_3
{
    char _unk0x00[0x28];
    Fn_1442CECC0 p28;                       // 0x28
};
struct Object_1442CECC0_2
{
    char _unk0x00[0x30];
};
struct Object_1442CECC0_1
{
    char _unk0x00[0x28];
    Fn_1442CECC0 p28;                       // 0x28
};
struct Object_1442CECC0
{
    char _unk0x00[0x4830];
    unsigned char n4830;                    // 0x4830
    char _unk0x4831[0x17];
    void* p4848;                            // 0x4848
    char _unk0x4850[0x10];
    Object_1442CECC0_2* p4860;              // 0x4860
    void* p4868;                            // 0x4868
    char _unk0x4870[0x600];
    int n4E70;                              // 0x4E70
    char _unk0x4E74[0x4];
    unsigned char n4E78;                    // 0x4E78
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
void* sub_00000001442C05F0();   // 0x00000001442C05F0
void* sub_00000001443C1570(void*);   // 0x00000001443C1570

// 0x00000001442CECC0
void sub_00000001442CECC0(Object_1442CECC0* pArg1)
{
    if (!pArg1)
        return;
    void* pLocal1 = &pArg1->n4830;
    ((Object_1442CECC0_1*)sub_00000001442C05F0())->p28(pLocal1);
    sub_00000001442BA720(pArg1->p4848);
    for (int nLocal2 = 0; nLocal2 < pArg1->n4E70; ++nLocal2)
    {
        Object_1442CECC0_2* pLocal3 = &pArg1->p4860[nLocal2];
        ((Object_1442CECC0_3*)sub_00000001442C05F0())->p28(pLocal3);
    }
    sub_00000001442BA720(pArg1->p4868);
    sub_00000001442BA720(pArg1->p4860);
    if (pArg1->n4E70 > 0)
        sub_00000001443C1570(&pArg1->n4E78);
    sub_00000001442BA720(pArg1);
}
