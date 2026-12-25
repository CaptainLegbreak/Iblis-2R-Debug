// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B2C710;
struct Object_140B2C710
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    char _unk0xD0[0x5];
    unsigned char nD5;                      // 0xD5
    unsigned char nD6;                      // 0xD6
    unsigned char nD7;                      // 0xD7
};

void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0

// 0x0000000140B2C710
int sub_0000000140B2C710(unsigned char nArg1, int nArg2, int* pArg3, int* pArg4, unsigned char* pArg5, unsigned char* pArg6, unsigned char* pArg7)
{
    Object_140B2C710* pLocal1 = (Object_140B2C710*)sub_00000001403A86A0(nArg1, nArg2);
    if (!pLocal1)
    {
        *pArg3 = 0;
        *pArg4 = 0;
        *pArg5 = 0;
        *pArg6 = 0;
        *pArg7 = 0;
        return 0;
    }
    *pArg3 = pLocal1->nC8;
    *pArg4 = pLocal1->nCC;
    *pArg5 = pLocal1->nD5;
    *pArg6 = pLocal1->nD6;
    *pArg7 = pLocal1->nD7;
    return *pArg4 == 0 && *pArg4 == *pArg3 ? 0 : 1;
}
