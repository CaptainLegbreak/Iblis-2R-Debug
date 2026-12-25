// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F5810;
struct Object_1416F5810_1;
struct Object_1416F5810_2;
struct Object_1416F5810_3;
struct Object_1416F5810_4;
struct Object_1416F5810_4
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
};
struct Object_1416F5810_3
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
};
struct Object_1416F5810_2
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};
struct Object_1416F5810_1
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};
struct Object_1416F5810
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFC];
};

extern char g_000000014ADC94F0[];   // 0x000000014ADC94F0
void* sub_000000014067A820(void*, void*);   // 0x000000014067A820
void* sub_000000014068C070(void*);   // 0x000000014068C070
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001416F5810
int sub_00000001416F5810(int nArg1, int nArg2)
{
    if (nArg2 == 0)
        return 1;
    if (nArg1 == 0)
        return 0;
    int nLocal1 = 0;
    Object_1416F5810 tLocal2;
    tLocal2.an00[nLocal1] = nArg1;
    ++nLocal1;
    do
    {
        --nLocal1;
        nArg1 = tLocal2.an00[nLocal1];
        if (nArg2 == nArg1)
            return 1;
        (void)((unsigned long long)(long long)nArg1 <= (unsigned long long)sub_000000014068C070(g_000000014ADC94F0) || (_wassert((wchar_t const*)L"size_t(eType) <= sgtDataTables.itemTypes.size()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2Comp.cpp", 627), 0));
        if (((Object_1416F5810_1*)sub_000000014067A820(g_000000014ADC94F0, (void*)(long long)nArg1))->n04)
        {
            tLocal2.an00[nLocal1] = ((Object_1416F5810_2*)sub_000000014067A820(g_000000014ADC94F0, (void*)(long long)nArg1))->n04;
            ++nLocal1;
            if (((Object_1416F5810_3*)sub_000000014067A820(g_000000014ADC94F0, (void*)(long long)nArg1))->n06)
            {
                tLocal2.an00[nLocal1] = ((Object_1416F5810_4*)sub_000000014067A820(g_000000014ADC94F0, (void*)(long long)nArg1))->n06;
                ++nLocal1;
            }
        }
        (void)(nLocal1 < 64 || (_wassert((wchar_t const*)L"nStackIndex < 64", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2Comp.cpp", 635), 0));
    } while (nLocal1 != 0);
    return 0;
}
