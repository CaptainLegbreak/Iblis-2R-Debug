// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590F80;
struct Object_140590F80_1;
struct Object_140590F80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                      // 0x1C
};
struct Object_140590F80
{
    void* p00;                              // 0x00
    Object_140590F80_1* p08;                // 0x08
};

void sub_000000014058ED00(void*);   // 0x000000014058ED00
void* sub_00000001405900F0(void*);   // 0x00000001405900F0
void sub_0000000140590250(void*, void*);   // 0x0000000140590250
void sub_0000000140591040(void*);   // 0x0000000140591040

// 0x0000000140590F80
void sub_0000000140590F80(Object_140590F80* pArg1)
{
    if (pArg1->p08)
    {
        sub_000000014058ED00(&pArg1->p08->n00);
        sub_000000014058ED00(&pArg1->p08->n08);
        sub_000000014058ED00(&pArg1->p08->n10);
        void* pLocal1 = sub_00000001405900F0(&pArg1->p08->n1C);
        void* pLocal2 = pArg1->p00;
        sub_0000000140590250(pLocal2, pLocal1);
    }
    sub_0000000140591040(pArg1);
}
