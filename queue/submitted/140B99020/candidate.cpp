// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B99020;
struct Object_140B99020
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void sub_0000000140B997E0(int, int);   // 0x0000000140B997E0
void* ClientOpenFromId(int);   // 0x0000000140C84780
int ClientGetIDFromBattlenetAccountID(void*);   // 0x0000000140C87010

// 0x0000000140B99020
int sub_0000000140B99020(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = ClientGetIDFromBattlenetAccountID(pArg1);
    if (nLocal1 == 0)
        return 0;
    Object_140B99020* pLocal2 = (Object_140B99020*)ClientOpenFromId(nLocal1);
    if (pLocal2->p10 != pArg2 && pLocal2->p10)
        return 0;
    sub_0000000140B997E0(nLocal1, nArg3);
    return 1;
}
