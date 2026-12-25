// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF5450;
struct Object_142DF5450
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void sub_0000000142DF3E80(void*);   // 0x0000000142DF3E80
void sub_0000000142DF4990(void*);   // 0x0000000142DF4990
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DF5450
void sub_0000000142DF5450(Object_142DF5450* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142DF4990(&pArg1->n08);
    sub_0000000142DF3E80(&pArg1->n18);
}
