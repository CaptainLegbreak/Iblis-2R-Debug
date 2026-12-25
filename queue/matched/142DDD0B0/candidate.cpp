// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD0B0;
struct Object_142DF5380;
struct Object_142DDD0B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x13];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x1B];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140383850(void*);   // 0x0000000140383850
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141C5F890(void*);   // 0x0000000141C5F890
void* sub_0000000142DD8B00(void*);   // 0x0000000142DD8B00
void* sub_0000000142DD8C20(void*);   // 0x0000000142DD8C20
void* sub_0000000142DDD410(void*);   // 0x0000000142DDD410
void sub_0000000142DF5380(Object_142DF5380*);   // 0x0000000142DF5380

// 0x0000000142DDD0B0
void* sub_0000000142DDD0B0(Object_142DDD0B0* pArg1)
{
    sub_0000000142DDD410(&pArg1->n00);
    sub_0000000141C5F890(&pArg1->n38);
    sub_0000000140383850(&pArg1->n4C);
    sub_0000000142DD8C20(&pArg1->n68);
    sub_0000000142DD8B00(&pArg1->n78);
    sub_0000000142DF5380((Object_142DF5380*)pArg1);
    return pArg1;
}
