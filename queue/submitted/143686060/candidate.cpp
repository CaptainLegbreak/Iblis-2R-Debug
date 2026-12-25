// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143686060)(void*, void*, int);
struct Object_143686060;
struct Object_143686060_1;
struct Object_143686060_2;
struct Object_143686060_2
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct Object_143686060_1
{
    char _unk0x00[0x278];
    Object_143686060_2 at278[1];            // 0x278
};
struct Object_143686060
{
    int n00;                                // 0x00
    char _unk0x04[0x74];
    Fn_143686060 p78;                       // 0x78
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x0000000143686060
void sub_0000000143686060(void* pArg1, Object_143686060_1* pArg2, int nArg3)
{
    do
    {
    } while (0);
    ((Object_143686060*)g_0000000149ADCF78)->p78(pArg1, pArg2, nArg3);
    pArg2->at278[nArg3].n00 = 0;
}
