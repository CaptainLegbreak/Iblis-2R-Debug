// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143686F50)(void*);
struct Object_143686F50;
struct Object_143686F50_1;
struct Object_143686F50_1
{
    int n00;                                // 0x00
    char _unk0x04[0x84];
    Fn_143686F50 p88;                       // 0x88
};
struct Object_143686F50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    unsigned char n38;                      // 0x38
};

extern Fn_143686F50 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
void sub_0000000143685B20(void*);   // 0x0000000143685B20

// 0x0000000143686F50
void sub_0000000143686F50(Object_143686F50* pArg1)
{
    if (pArg1->p18)
    {
        ((Object_143686F50_1*)g_0000000149ADCF78)->p88(pArg1->p18);
        pArg1->p18 = nullptr;
        pArg1->n28 = 0;
        sub_0000000143685B20(&pArg1->n38);
        do
        {
            gpfn_00000001418A86E8(pArg1->p00);
            pArg1->p00 = nullptr;
        } while (0);
        do
        {
            gpfn_00000001418A86E8(pArg1->p08);
            pArg1->p08 = nullptr;
        } while (0);
    }
}
