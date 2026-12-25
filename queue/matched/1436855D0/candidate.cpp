// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436855D0;
struct Object_1436855D0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x00000001436855D0
bool sub_00000001436855D0()
{
    return !(((Object_1436855D0*)g_0000000149ADCF78)->n10 & 32) ? 0 : 1;
}
