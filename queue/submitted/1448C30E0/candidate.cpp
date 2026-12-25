// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C30E0;
struct Object_1448C30E0_1;
struct Object_1448C30E0_2;
struct Object_1448C30E0_2
{
    char _unk0x00[0x28];
};
struct Object_1448C30E0_1
{
    void* _unk0x00[5];
};
struct Object_1448C30E0
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};

void* sub_00000001448D7700(void*, void*);   // 0x00000001448D7700
void* sub_00000001448F7770(void*);   // 0x00000001448F7770
void* sub_0000000144905850(void*, void*);   // 0x0000000144905850
void sub_000000014490BD40(void*);   // 0x000000014490BD40
void* sub_0000000144928320(void*, void*, void*);   // 0x0000000144928320

// 0x00000001448C30E0
void* sub_00000001448C30E0(Object_1448C30E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n2C0;
    Object_1448C30E0_1 tLocal2;
    Object_1448C30E0_1* pLocal3 = &tLocal2;
    Object_1448C30E0_2 tLocal4;
    sub_00000001448D7700(&tLocal4, sub_0000000144905850(pLocal3, sub_00000001448F7770(pArg3)));
    sub_0000000144928320(pLocal1, pArg2, &tLocal4);
    sub_000000014490BD40(&tLocal4);
    return pArg2;
}
