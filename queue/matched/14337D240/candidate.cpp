// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337D240;
struct Object_14337D240
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014337D240
void* sub_000000014337D240(Object_14337D240* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    memset(&pArg1->n28, 0, 8);
    return pArg1;
}
