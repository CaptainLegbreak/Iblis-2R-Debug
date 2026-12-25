// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404DC2B0;
struct Object_1404DC2B0_1;
struct Object_1404DC2B0_1
{
    void* _unk0x00[2];
};
struct Object_1404DC2B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_00000001404E0E70(void*, void*);   // 0x00000001404E0E70
void* sub_00000001404E2270(void*, void*);   // 0x00000001404E2270
void sub_00000001404E2C80(void*);   // 0x00000001404E2C80
bool sub_00000001404E3680(void*, void*);   // 0x00000001404E3680

// 0x00000001404DC2B0
bool sub_00000001404DC2B0(Object_1404DC2B0* pArg1, unsigned char nArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1404DC2B0_1 tLocal1;
    void* pLocal2;
    sub_00000001404E0E70(&tLocal1, sub_00000001404E2270(&pLocal2, pArg1));
    bool bLocal3 = sub_00000001404E3680(&nArg2, pArg1->p10);
    sub_00000001404E2C80(&tLocal1);
    return bLocal3;
}
