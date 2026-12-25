// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD410;
struct Object_142DF5450;
struct Object_142DDD410
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void* sub_0000000142DD56A0(void*);   // 0x0000000142DD56A0
void* sub_0000000142DD89D0(void*);   // 0x0000000142DD89D0
void sub_0000000142DF5450(Object_142DF5450*);   // 0x0000000142DF5450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DDD410
void* sub_0000000142DDD410(Object_142DDD410* pArg1)
{
    sub_0000000142DD89D0(&pArg1->n08);
    sub_0000000142DD56A0(&pArg1->n18);
    sub_0000000142DF5450((Object_142DF5450*)pArg1);
    return pArg1;
}
