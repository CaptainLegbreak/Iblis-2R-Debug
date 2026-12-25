// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143449A80;
struct Object_143449A80_1;
struct Object_143449A80_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143449A80
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    Object_143449A80_1* p10;                // 0x10
};

void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
char sub_0000000143442450(int);   // 0x0000000143442450
int sub_0000000143447A40(void*, int);   // 0x0000000143447A40
// iblis: differs this caller does not show the class behind the pointer
char sub_00000001434519A0(int);   // 0x00000001434519A0
void sub_0000000143451A50(void*, void*, void*);   // 0x0000000143451A50

// 0x0000000143449A80
void sub_0000000143449A80(Object_143449A80* pArg1, int nArg2)
{
    if (sub_0000000143442450(*pArg1->p08))
        return;
    void* pLocal1 = pArg1->p10->p20;
    sub_0000000143451A50(pLocal1, (void*)(long long)nArg2, pArg1->p08);
    if ((int)(long long)sub_00000001433FEE30(pArg1->p10->p20) > 0xFFFFF0 && sub_00000001434519A0(*pArg1->p08))
        sub_0000000143447A40(pArg1, 0x10314);
}
