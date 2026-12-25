// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14064CCA0;
struct Object_14064CCA0_1;
struct UNIT;
struct Object_14064CCA0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
};
struct Object_14064CCA0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0xA];
    unsigned char n0D;                      // 0x0D
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140652E60(void*, void*);   // 0x0000000140652E60
void sub_0000000140653140(void*, void*);   // 0x0000000140653140
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A42830(int, int);   // 0x0000000140A42830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390

// 0x000000014064CCA0
void sub_000000014064CCA0(Object_14064CCA0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    Object_14064CCA0_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    if (sub_0000000140A42830(tLocal3.n0C, 64))
    {
        sub_0000000140652E60(pArg1, &tLocal3);
        return;
    }
    if (sub_0000000140A42830(tLocal3.n0C, 128))
        sub_0000000140653140(pArg1, &tLocal3);
}
