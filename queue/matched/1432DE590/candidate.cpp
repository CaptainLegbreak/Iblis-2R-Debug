// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DE590;
struct Object_1432DE590
{
    char _unk0x00[0x210];
    unsigned char n210;                     // 0x210
};

void* sub_0000000141029290(void*);   // 0x0000000141029290
void* sub_000000014102C220(void*);   // 0x000000014102C220
void* sub_00000001432D8520(void*, void*, void*, int, void*);   // 0x00000001432D8520
void sub_00000001432E6250(void*);   // 0x00000001432E6250

// 0x00000001432DE590
void* sub_00000001432DE590(Object_1432DE590* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (0)
        sub_00000001432E6250(&pArg3);
    sub_00000001432D8520(pArg2, pArg4, pArg5, (int)sub_000000014102C220(&pArg1->n210), sub_0000000141029290(&pArg1->n210));
    return pArg2;
}
