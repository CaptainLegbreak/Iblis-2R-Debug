// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D74E0;
struct Object_1437D74E0_1;
struct Object_1437D74E0_1
{
    char _unk0x00[0xD0];
};
struct Object_1437D74E0
{
    void* _unk0x00[32];
};

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x00000001437D74E0
void sub_00000001437D74E0(void* pArg1, char* pArg2)
{
    Object_1437D74E0 tLocal1;
    if (!pArg2 || !*pArg2)
        SStrPrintf((char*)(&tLocal1), 256, (char const*)"%s", pArg1);
    else
        SStrPrintf((char*)(&tLocal1), 256, (char const*)"%s (%s)", pArg1, pArg2);
    Object_1437D74E0_1 tLocal2;
    SStrPrintf((char*)(&tLocal2), 200, (char const*)"Storm Error : handle never released -- %s\n", &tLocal1);
    sub_000000014033CA50(&tLocal2);
}
