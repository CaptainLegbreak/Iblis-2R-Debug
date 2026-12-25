// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCE570;
#pragma pack(push, 1)
struct Object_140CCE570
{
    char _unk0x00[0x1];
    short n01;                              // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    short n07;                              // 0x07
};
#pragma pack(pop)

int sub_0000000140CCE0E0(int, int);   // 0x0000000140CCE0E0
int sub_0000000140CCE3E0(void*, void*, unsigned short, unsigned short, void*, void*);   // 0x0000000140CCE3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CCE570
int sub_0000000140CCE570(void* pArg1, void* pArg2, Object_140CCE570* pArg3, int nArg4, short* pArg5, short* pArg6, short* pArg7, short* pArg8)
{
    *pArg5 = 0;
    *pArg6 = 0;
    int nLocal1 = sub_0000000140CCE0E0(nArg4, 210);
    if (nLocal1 != 0)
        return nLocal1;
    Object_140CCE570* pLocal2 = pArg3;
    short nLocal3 = pLocal2->n01;
    short nLocal4 = pLocal2->n03;
    *pArg7 = pLocal2->n05;
    *pArg8 = pLocal2->n07;
    return sub_0000000140CCE3E0(pArg1, pArg2, nLocal3, nLocal4, pArg5, pArg6);
}
