// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCE3E0;
struct Object_140CCE4B0;
struct UNIT;
#pragma pack(push, 1)
struct Object_140CCE4B0
{
    char _unk0x00[0x1];
    short n01;                              // 0x01
    short n03;                              // 0x03
};
#pragma pack(pop)

int sub_0000000140CCE0E0(int, int);   // 0x0000000140CCE0E0
int sub_0000000140CCE3E0(Object_140CCE3E0*, UNIT*, unsigned short, unsigned short, unsigned short*, unsigned short*);   // 0x0000000140CCE3E0

// 0x0000000140CCE4B0
int sub_0000000140CCE4B0(Object_140CCE3E0* pArg1, UNIT* pArg2, Object_140CCE4B0* pArg3, int nArg4, short* pArg5, short* pArg6)
{
    *pArg5 = 0;
    *pArg6 = 0;
    int nLocal1 = sub_0000000140CCE0E0(nArg4, 5);
    if (nLocal1 != 0)
        return nLocal1;
    Object_140CCE4B0* pLocal2 = pArg3;
    short nLocal3 = pLocal2->n01;
    short nLocal4 = pLocal2->n03;
    return sub_0000000140CCE3E0(pArg1, pArg2, nLocal3, nLocal4, (unsigned short*)pArg5, (unsigned short*)pArg6);
}
