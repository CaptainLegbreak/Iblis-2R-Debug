// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451ECAB0;
struct Object_1451ECAB0_1;
struct Object_1451ECAB0_2;
struct Object_1451ECAB0_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_1451ECAB0_1
{
    void* _unk0x00[2];
};
struct Object_1451ECAB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void sub_0000000140345540(void*);   // 0x0000000140345540
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001451E8610(void*, void*, int);   // 0x00000001451E8610
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001451F0980(void*);   // 0x00000001451F0980
void sub_00000001451F1170(void*, void*);   // 0x00000001451F1170

// 0x00000001451ECAB0
void sub_00000001451ECAB0(Object_1451ECAB0* pArg1)
{
    sub_00000001451F0980(pArg1);
    Object_1451ECAB0_1 tLocal1;
    Object_1451ECAB0_2 tLocal2;
    tLocal2 = *(Object_1451ECAB0_2*)sub_00000001451E8610(&tLocal1, &pArg1->n10, 5);
    sub_00000001451F1170(pArg1, tLocal2.p00);
    sub_0000000140345540(&pArg1->n20);
}
