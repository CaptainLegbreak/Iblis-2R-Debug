// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1436875B0)();
struct Object_1436875B0;
struct Object_1436875B0
{
    int n00;                                // 0x00
    char _unk0x04[0x54];
    Fn_1436875B0 p58;                       // 0x58
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x00000001436875B0
bool sub_00000001436875B0()
{
    return ((Object_1436875B0*)g_0000000149ADCF78)->p58();
}
