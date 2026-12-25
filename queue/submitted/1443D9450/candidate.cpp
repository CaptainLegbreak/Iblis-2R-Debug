// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D9450;
struct Object_1443D9450
{
    char _unk0x00[0x13FE1];
    unsigned char n13FE1;               // 0x13FE1
    unsigned char n13FE2;               // 0x13FE2
    char _unk0x13FE3[0x7371];
    int n1B354;                         // 0x1B354
    int n1B358;                         // 0x1B358
    char _unk0x1B35C[0x8834];
    void* p23B90;                       // 0x23B90
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001443D9450
void sub_00000001443D9450(Object_1443D9450* pArg1, void* pArg2)
{
    memcpy(pArg1->p23B90, pArg2, (long long)(pArg1->n1B354 * pArg1->n1B358));
    pArg1->n13FE1 = 1;
    pArg1->n13FE2 = 1;
}
