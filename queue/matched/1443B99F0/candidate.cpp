// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B99F0;
struct Object_1443B99F0_1;
struct Object_1443B99F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
};
struct Object_1443B99F0
{
    char _unk0x00[0x14];
    Object_1443B99F0_1 at14[1];             // 0x14
};

extern char g_0000000149CB08F0[];   // 0x0000000149CB08F0
extern char g_0000000149CB0988[];   // 0x0000000149CB0988
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
bool sub_00000001443B9960(void*, int);   // 0x00000001443B9960
int sub_00000001443B99B0(void*);   // 0x00000001443B99B0

// 0x00000001443B99F0
unsigned char sub_00000001443B99F0(Object_1443B99F0* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 0 || nArg3 == 2)
    {
        if (!pArg2 || sub_00000001443B99B0(pArg2))
            return 0;
        return sub_00000001443B9960(pArg2, nArg3 + 1);
    }
    else
    {
        (void)(nArg3 == 1 || nArg3 == 3 || (_wassert((const wchar_t*)g_0000000149CB0988, (const wchar_t*)g_0000000149CB08F0, 20), 0));
        return pArg1->at14[nArg3 - 1].n00;
    }
}
