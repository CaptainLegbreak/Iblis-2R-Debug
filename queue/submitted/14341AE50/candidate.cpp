// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341AE50;
struct Object_14341EBA0;
struct Object_14341AE50
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

int sub_000000014341EBA0(Object_14341EBA0*);   // 0x000000014341EBA0

// 0x000000014341AE50
void* sub_000000014341AE50(Object_14341AE50* pArg1)
{
    void* pLocal1 = pArg1->p48;
    int nLocal2 = sub_000000014341EBA0((Object_14341EBA0*)pLocal1);
    return (void*)(long long)nLocal2;
}
