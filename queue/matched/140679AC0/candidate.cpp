// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140679AC0;
struct Object_140679AC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x77];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x77];
    unsigned char nF8;                      // 0xF8
};

void sub_0000000140678830(void*);   // 0x0000000140678830
void sub_00000001406788B0(void*);   // 0x00000001406788B0
void sub_0000000140678E10(void*);   // 0x0000000140678E10
void sub_0000000140868E60(void*);   // 0x0000000140868E60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140679AC0
void sub_0000000140679AC0(Object_140679AC0* pArg1)
{
    sub_0000000140868E60(pArg1);
    sub_0000000140678E10(&pArg1->nF8);
    sub_0000000140678830(&pArg1->n80);
    sub_00000001406788B0(&pArg1->n08);
}
