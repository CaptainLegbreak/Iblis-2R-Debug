// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140747220;
struct Object_140747220_1;
struct Object_140747220_1
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct Object_140747220
{
    char _unk0x00[0x28];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x0000000140747220
unsigned char sub_0000000140747220(Object_140747220_1* pArg1)
{
    Object_140747220* pLocal1 = (Object_140747220*)(&pArg1->n178);
    Object_140747220* pLocal2 = pLocal1;
    for (Object_140747220* pLocal3 = pLocal1 + 5; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140747220* pLocal4;
        if (!(pLocal4 = pLocal2, sub_00000001403975D0(pLocal4)))
            return 0;
    }
    return 1;
}
