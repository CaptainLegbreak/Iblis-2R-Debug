// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B407E0;
struct Object_144B407E0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

int sub_0000000144B40840(void*, void*, void*);   // 0x0000000144B40840
int sub_0000000144B408B0(void*, void*, void*);   // 0x0000000144B408B0

// 0x0000000144B407E0
int sub_0000000144B407E0(Object_144B407E0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p48)
        return sub_0000000144B408B0(pArg1, pArg2, pArg3);
    else
        return sub_0000000144B40840(pArg1, pArg2, pArg3);
}
