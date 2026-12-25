// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EF62B0;
struct Object_140EF62B0
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EF62B0
int sub_0000000140EF62B0(void* pArg1, void* pArg2, void* pArg3, Object_140EF62B0** pArg4)
{
    int nLocal1 = 1;
    if (pArg2)
        nLocal1 = SkillsGetLevel(pArg2, pArg3, 1, 0);
    int nLocal2 = (*pArg4)->n4C;
    int nLocal3 = nLocal1 / 2;
    int nLocal4 = nLocal3 + nLocal2 / 3;
    return nLocal4 > 1 ? nLocal4 : 1;
}
