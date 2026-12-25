// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B56E40;
#pragma pack(push, 1)
struct Object_140B56E40
{
    char _unk0x00[0x14];
    void* ap14[1];                          // 0x14
};
#pragma pack(pop)

int sub_0000000140B55C80(unsigned char, void*, void*, int, int);   // 0x0000000140B55C80

// 0x0000000140B56E40
void sub_0000000140B56E40(unsigned char nArg1, char* pArg2, Object_140B56E40* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    if (!pArg2 || !pArg2[0])
        return;
    Object_140B56E40* pLocal1 = pArg3;
    sub_0000000140B55C80(nArg1, &pLocal1->ap14[nArg4], pArg2, nArg6, nArg4);
}
