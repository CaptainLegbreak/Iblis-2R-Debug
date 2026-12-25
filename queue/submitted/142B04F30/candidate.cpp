// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B04F30;
struct Object_142B04F30_1;
struct Object_142B04F30_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142B04F30
{
    char _unk0x00[0x150];
};

void* sub_0000000142AFC100(void*);   // 0x0000000142AFC100
void* sub_0000000142AFFEF0(void*, void*);   // 0x0000000142AFFEF0
float sub_0000000142B00610(void*);   // 0x0000000142B00610
void* sub_0000000142B00910(void*, void*);   // 0x0000000142B00910
void* sub_0000000142B00DD0(void*, void*);   // 0x0000000142B00DD0
void* sub_0000000142B03490(void*);   // 0x0000000142B03490
void sub_0000000142B04500(void*);   // 0x0000000142B04500

// 0x0000000142B04F30
void sub_0000000142B04F30(Object_142B04F30_1* pArg1, void* pArg2)
{
    Object_142B04F30 tLocal1;
    sub_0000000142AFFEF0(&tLocal1, sub_0000000142AFC100(sub_0000000142B03490(&pArg1->n48)));
    void* pLocal2 = sub_0000000142AFC100(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_0000000142B00910(sub_0000000142B00DD0(pLocal3, pArg2), pLocal2);
    sub_0000000142B04500(&pArg1->n48);
    sub_0000000142B00610(&tLocal1);
}
