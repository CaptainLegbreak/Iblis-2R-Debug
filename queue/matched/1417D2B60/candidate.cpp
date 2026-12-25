// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D2B60;
struct Object_1417D2B60_1;
struct Object_1417D2B60_1
{
    void* _unk0x00[3];
};
struct Object_1417D2B60
{
    char _unk0x00[0x40];
};

void* sub_0000000141265740(void*);   // 0x0000000141265740
void sub_00000001417D26D0(void*, void*);   // 0x00000001417D26D0
void* sub_00000001417D2B40(void*);   // 0x00000001417D2B40
void* sub_00000001417D34B0(void*, void*, void*);   // 0x00000001417D34B0
void sub_00000001417D3820(void*);   // 0x00000001417D3820
void* sub_00000001417D4100(void*);   // 0x00000001417D4100

// 0x00000001417D2B60
void* sub_00000001417D2B60(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1417D2B60* pLocal1 = (Object_1417D2B60*)sub_00000001417D2B40(&pArg1);
    Object_1417D2B60* pLocal2 = (Object_1417D2B60*)sub_00000001417D2B40(&pArg2);
    Object_1417D2B60_1 tLocal3;
    sub_00000001417D34B0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001417D26D0(&tLocal3, sub_0000000141265740(pLocal1));
    }
    void* pLocal4 = sub_00000001417D4100(&tLocal3);
    sub_00000001417D3820(&tLocal3);
    return pLocal4;
}
