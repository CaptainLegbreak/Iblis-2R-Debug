// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143538540;
struct Object_143538540_1;
struct Object_143538540_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_143538540
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_0000000143539570(void*);   // 0x0000000143539570
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143539640(void*);   // 0x0000000143539640

// 0x0000000143538540
void sub_0000000143538540(Object_143538540_1* pArg1)
{
    Object_143538540 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n00);
    sub_0000000143539640(&pArg1->n10);
    sub_0000000143539570(&pArg1->n20);
    sub_0000000140A26BD0(&tLocal1);
}
