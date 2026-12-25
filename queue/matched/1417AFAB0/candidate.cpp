// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417AFAB0;
struct Object_1417AFAB0_1;
struct Object_1417AFAB0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1417AFAB0
{
    char _unk0x00[0x130];
};

void* sub_00000001417A83A0(void*);   // 0x00000001417A83A0
void* sub_00000001417AA530(void*, void*);   // 0x00000001417AA530
float sub_00000001417AAC30(void*);   // 0x00000001417AAC30
void* sub_00000001417AAE40(void*, void*);   // 0x00000001417AAE40
void* sub_00000001417AAFC0(void*, void*);   // 0x00000001417AAFC0
void* sub_00000001417ADC20(void*);   // 0x00000001417ADC20
void sub_00000001417AF490(void*);   // 0x00000001417AF490

// 0x00000001417AFAB0
void sub_00000001417AFAB0(Object_1417AFAB0_1* pArg1, void* pArg2)
{
    Object_1417AFAB0 tLocal1;
    sub_00000001417AA530(&tLocal1, sub_00000001417A83A0(sub_00000001417ADC20(&pArg1->n48)));
    void* pLocal2 = sub_00000001417A83A0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001417AAE40(sub_00000001417AAFC0(pLocal3, pArg2), pLocal2);
    sub_00000001417AF490(&pArg1->n48);
    sub_00000001417AAC30(&tLocal1);
}
