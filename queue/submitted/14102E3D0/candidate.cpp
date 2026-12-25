// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102E3D0;
struct Object_14102E3D0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};

void* sub_000000014102E240(void*, void*, unsigned char);   // 0x000000014102E240
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014102E3D0
void* sub_000000014102E3D0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = nullptr;
    Object_14102E3D0* pLocal2 = (Object_14102E3D0*)sub_000000014102E240(pArg1, pArg2, nArg3);
    if (pLocal2)
        pLocal1 = pLocal2->pD8;
    return pLocal1;
}
