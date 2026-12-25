// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143687F50)();
struct Object_143687F50;
struct Object_143687F50
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    Fn_143687F50 p20;                       // 0x20
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
int sub_0000000143687750(int);   // 0x0000000143687750
// iblis: differs the result is used here

// 0x0000000143687F50
int sub_0000000143687F50()
{
    if (sub_0000000143687750(0))
        return 1;
    return ((Object_143687F50*)g_0000000149ADCF78)->p20();
}
