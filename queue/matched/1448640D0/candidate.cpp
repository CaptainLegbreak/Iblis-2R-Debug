// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448640D0;
struct Object_1448640D0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_0000000144864890(void*, void*, void*);   // 0x0000000144864890
void* sub_00000001448670A0(void*);   // 0x00000001448670A0
void* sub_0000000144867100(void*);   // 0x0000000144867100
void* sub_0000000144CB8AF0(void*, void*);   // 0x0000000144CB8AF0
// iblis: differs its result is used here

// 0x00000001448640D0
void* sub_00000001448640D0(Object_1448640D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140CBA790(pArg4);
    void* pLocal2 = sub_0000000144867100(pArg3);
    sub_0000000144864890(pArg1, pLocal2, pLocal1);
    void* pLocal3 = &pArg1->n30;
    sub_0000000144CB8AF0(pLocal3, sub_00000001448670A0(pArg2));
    return pArg1;
}
