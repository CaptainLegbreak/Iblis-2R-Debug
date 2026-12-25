// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CE760;
struct Object_1441CE760_1;
struct Object_1441CE760_1
{
    char _unk0x00[0x38];
};
struct Object_1441CE760
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    Object_1441CE760_1 t38;                 // 0x38
};

extern unsigned int g_0000000148A232F0;   // 0x0000000148A232F0
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001441CE760
int sub_00000001441CE760(Object_1441CE760* pArg1, Object_1441CE760_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->n10 = 0;
    pArg1->n0C = 0;
    pArg1->n18 = 0;
    pArg1->n14 = 0;
    pArg1->n08 = g_0000000148A232F0;
    pArg1->p00 = sub_0000000143AE6080((unsigned long long)pArg1->n08 << 2);
    if (!pArg1->p00)
        return 0;
    pArg1->p28 = pArg3;
    pArg1->p30 = pArg4;
    pArg1->t38 = *pArg2;
    return 1;
}
