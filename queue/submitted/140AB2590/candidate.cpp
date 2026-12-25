// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2590;
struct Object_140ABD0A0;
struct Object_140AB2590
{
    char _unk0x00[0x10E];
};

bool sub_0000000140AA8570(void*, void*);   // 0x0000000140AA8570
void* sub_0000000140ABCC70(void*);   // 0x0000000140ABCC70
void* sub_0000000140ABD0A0(Object_140ABD0A0**);   // 0x0000000140ABD0A0

// 0x0000000140AB2590
void* sub_0000000140AB2590(void* pArg1, void* pArg2, Object_140AB2590* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA8570(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD0A0((Object_140ABD0A0**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB2590*)sub_0000000140ABCC70(&pArg1);
    }
    return pArg3;
}
