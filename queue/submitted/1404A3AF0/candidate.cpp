// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A3AF0;
struct Object_1404A3AF0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};

extern Object_1404A3AF0 g_0000000149956D68[];   // 0x0000000149956D68
void sub_00000001404B17B0(void*, unsigned short);   // 0x00000001404B17B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404A3AF0
void sub_00000001404A3AF0(void* pArg1, int nArg2)
{
    (void)((unsigned long long)(long long)nArg2 < 10 || (_wassert((wchar_t const*)L"sizeof(sgSndTbl) / sizeof(ESRVSOUND) > eStatus", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 941), 0));
    unsigned short nLocal1 = g_0000000149956D68[nArg2].n00;
    if (nLocal1)
        sub_00000001404B17B0(pArg1, nLocal1);
}
