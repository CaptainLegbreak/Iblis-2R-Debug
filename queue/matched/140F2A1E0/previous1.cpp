// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F2A1E0;
struct Object_140F2A1E0_1;
struct Object_140F2A1E0_1
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct Object_140F2A1E0
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0

// 0x0000000140F2A1E0
void* sub_0000000140F2A1E0(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140F2A1E0_1* pArg5)
{
    Object_140F2A1E0* pLocal1 = (Object_140F2A1E0*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, 243, 1, -1, 0);
    if (!pLocal1)
        pLocal1 = (Object_140F2A1E0*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, 243, 1, 5, 0);
    if (!pLocal1)
        pLocal1 = (Object_140F2A1E0*)sub_0000000140CA3EF0(pArg1, pArg2, nArg3, nArg4, 243, 1, 10, 0);
    if (!pLocal1)
        return nullptr;
    pLocal1->n124 |= 0x3000000;
    pArg5->n11 = 1;
    return pLocal1;
}
