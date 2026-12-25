// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCEEB0;
#pragma pack(push, 1)
struct Object_140CCEEB0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
};
#pragma pack(pop)

int sub_0000000140CCE0E0(int, int);   // 0x0000000140CCE0E0
int sub_0000000140CCEE20(void*, void*, int, int, void*, void*);   // 0x0000000140CCEE20

// 0x0000000140CCEEB0
int sub_0000000140CCEEB0(void* pArg1, void* pArg2, Object_140CCEEB0* pArg3, int nArg4, int* pArg5, int* pArg6)
{
    *pArg5 = 0;
    *pArg6 = 0;
    int nLocal1 = sub_0000000140CCE0E0(nArg4, 9);
    if (nLocal1 != 0)
        return nLocal1;
    Object_140CCEEB0* pLocal2 = pArg3;
    int nLocal3 = pLocal2->n01;
    int nLocal4 = pLocal2->n05;
    return sub_0000000140CCEE20(pArg1, pArg2, nLocal3, nLocal4, pArg5, pArg6);
}
