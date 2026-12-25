// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCF320;
struct Object_143DCF9A0;
struct Object_143DCF9A0_2;
struct Object_143DCF320
{
    char _unk0x00[0x8];
};

bool sub_0000000143DCF9A0(void*, Object_143DCF9A0**, Object_143DCF9A0_2**);   // 0x0000000143DCF9A0

// 0x0000000143DCF320
void* sub_0000000143DCF320(Object_143DCF320* pArg1, Object_143DCF320* pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
        return pArg2;
    Object_143DCF320* pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143DCF9A0(&nArg3, (Object_143DCF9A0**)pArg1, (Object_143DCF9A0_2**)pLocal1))
            pLocal1 = pArg1;
    }
    return pLocal1;
}
