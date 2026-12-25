// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451923B0;
struct Object_1451923B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};

void* sub_0000000145167790(void*);   // 0x0000000145167790
void sub_00000001451913C0(void*);   // 0x00000001451913C0
void* sub_0000000145191940(void*);   // 0x0000000145191940
void* sub_0000000145191B30(void*);   // 0x0000000145191B30
void* sub_0000000145191D20(void*);   // 0x0000000145191D20

// 0x00000001451923B0
void* sub_00000001451923B0(Object_1451923B0* pArg1)
{
    sub_0000000145167790(&pArg1->n00);
    sub_0000000145191940(&pArg1->n10);
    sub_00000001451913C0(&pArg1->n20);
    sub_0000000145191D20(&pArg1->n30);
    sub_0000000145191B30(&pArg1->n40);
    pArg1->n50 = 0;
    return pArg1;
}
