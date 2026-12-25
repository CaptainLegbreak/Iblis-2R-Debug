// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCEF70;
#pragma pack(push, 1)
struct Object_140CCEF70
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    short n09;                              // 0x09
    short n0B;                              // 0x0B
};
#pragma pack(pop)

int sub_0000000140CCE0E0(int, int);   // 0x0000000140CCE0E0
int sub_0000000140CCEE20(void*, void*, int, int, void*, void*);   // 0x0000000140CCEE20

// 0x0000000140CCEF70
int sub_0000000140CCEF70(void* pArg1, void* pArg2, Object_140CCEF70* pArg3, int nArg4, int* pArg5, int* pArg6, short* pArg7, short* pArg8)
{
    *pArg5 = 0;
    *pArg6 = 0;
    int nLocal1 = sub_0000000140CCE0E0(nArg4, 214);
    if (nLocal1 != 0)
        return nLocal1;
    Object_140CCEF70* pLocal2 = pArg3;
    int nLocal3 = pLocal2->n01;
    int nLocal4 = pLocal2->n05;
    *pArg7 = pLocal2->n09;
    *pArg8 = pLocal2->n0B;
    return sub_0000000140CCEE20(pArg1, pArg2, nLocal3, nLocal4, pArg5, pArg6);
}
