// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_140F2A1E0_1;
struct Object_140F2A1E0_1
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct UNIT
{
    char _unk0x00[0x124];
    int dwFlags;                        // 0x124
};

void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F2A1E0
void* sub_0000000140F2A1E0(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140F2A1E0_1* pArg5)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, 243, 1, -1, 0);
    if (!pLocal1)
        pLocal1 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, 243, 1, 5, 0);
    if (!pLocal1)
        pLocal1 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, 243, 1, 10, 0);
    if (!pLocal1)
        return nullptr;
    pLocal1->dwFlags |= 0x3000000;
    pArg5->n11 = 1;
    return pLocal1;
}
