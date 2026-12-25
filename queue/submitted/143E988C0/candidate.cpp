// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E988C0;
struct Object_143E988C0_1;
struct Object_143E988C0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    Object_143E988C0_1* p30;                // 0x30
    Object_143E988C0_1* p38;                // 0x38
};
struct Object_143E988C0
{
    char _unk0x00[0x50010];
    Object_143E988C0_1* p50010;             // 0x50010
    Object_143E988C0_1* p50018;             // 0x50018
    Object_143E988C0_1* p50020;             // 0x50020
    Object_143E988C0_1* p50028;             // 0x50028
};

unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000143E988C0
void sub_0000000143E988C0(Object_143E988C0* pArg1, Object_143E988C0_1* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        if (!pArg1->p50028)
        {
            pArg1->p50020 = pArg2;
            pArg1->p50028 = pArg2;
        }
        else
        {
            pArg1->p50028->p30 = pArg2;
            pArg2->p38 = pArg1->p50028;
            pArg1->p50028 = pArg2;
        }
    }
    else if (!pArg1->p50018)
    {
        pArg1->p50010 = pArg2;
        pArg1->p50018 = pArg2;
    }
    else
    {
        pArg1->p50018->p30 = pArg2;
        pArg2->p38 = pArg1->p50018;
        pArg1->p50018 = pArg2;
    }
    pArg2->p28 = (void*)sub_0000000143701610();
}
