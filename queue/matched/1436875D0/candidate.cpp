// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1436875D0)();
struct Object_1436875D0;
struct Object_1436875D0
{
    int n00;                                // 0x00
    char _unk0x04[0xA4];
    Fn_1436875D0 pA8;                       // 0xA8
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x00000001436875D0
bool sub_00000001436875D0()
{
    return ((Object_1436875D0*)g_0000000149ADCF78)->pA8();
}
