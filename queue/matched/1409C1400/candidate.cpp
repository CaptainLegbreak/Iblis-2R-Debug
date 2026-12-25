// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C1400;
struct Object_1409C1400_1;
struct Object_1409C1400_2;
struct Object_1409C1400_2
{
    char _unk0x00[0x28];
};
struct Object_1409C1400_1
{
    char _unk0x00[0x14];
};
struct Object_1409C1400
{
    char _unk0x00[0x28];
};

void* sub_00000001409C5540(void*, void*, void*);   // 0x00000001409C5540

// 0x00000001409C1400
void* sub_00000001409C1400(Object_1409C1400_1* pArg1, Object_1409C1400_1* pArg2, Object_1409C1400* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_1409C1400_2 tLocal1;
        *pArg3 = *(Object_1409C1400*)sub_00000001409C5540(&nArg4, &tLocal1, pArg1);
    }
    return pArg3;
}
