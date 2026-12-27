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
void sub_00000001437D74E0(void* handlename, char* resourcename)
{
    Object_1437D74E0 errormessage;
    if (!resourcename || !*resourcename)
        SStrPrintf((char*)(&errormessage), 256, (char const*)"%s", handlename);
    else
        SStrPrintf((char*)(&errormessage), 256, (char const*)"%s (%s)", handlename, resourcename);
    Object_1437D74E0_1 szMessage;
    SStrPrintf((char*)(&szMessage), 200, (char const*)"Storm Error : handle never released -- %s\n", &errormessage);
    sub_000000014033CA50(&szMessage);
}
