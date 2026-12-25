// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B005B0;
struct Object_140B005B0
{
    char _unk0x00[0xEA];
    unsigned short nEA;                     // 0xEA
};

void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140B005B0
void* sub_0000000140B005B0(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140B005B0* pLocal1 = (Object_140B005B0*)sub_0000000140A8CB10(nArg1, nArg2, nArg3, nArg4);
    if (!pLocal1)
        return nullptr;
    if (pLocal1->nEA == 0x1506)
        return nullptr;
    return sub_0000000140F44550(pLocal1->nEA);
}
