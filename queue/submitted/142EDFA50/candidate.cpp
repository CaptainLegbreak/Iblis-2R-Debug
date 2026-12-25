// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EDFA50;
struct Object_142EDFA50
{
    char _unk0x00[0x7F0];
};

float sub_0000000142EE8920(void*, float, void*);   // 0x0000000142EE8920
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EDFA50
float sub_0000000142EDFA50(Object_142EDFA50* pArg1, Object_142EDFA50* pArg2, float fArg3, unsigned char nArg4)
{
    float fLocal1 = fArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        fLocal1 = sub_0000000142EE8920(&nArg4, fLocal1, pArg1);
    }
    return fLocal1;
}
