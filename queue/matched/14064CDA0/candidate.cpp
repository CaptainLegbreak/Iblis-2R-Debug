// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14064CDA0;
struct Object_14064CDA0_1;
struct UNIT;
struct Object_14064CDA0_1
{
    char _unk0x00[0x18];
};
struct Object_14064CDA0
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
void sub_00000001406534E0(void*, void*);   // 0x00000001406534E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390

// 0x000000014064CDA0
void sub_000000014064CDA0(Object_14064CDA0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    Object_14064CDA0_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    sub_00000001406534E0(pArg1, &tLocal3);
}
