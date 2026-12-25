// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143852F80;
struct Object_143852F80_1;
struct Object_143852F80_1
{
    void* _unk0x00[2];
};
struct Object_143852F80
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_0000000143854A20(void*, int, int);   // 0x0000000143854A20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143852F80
void sub_0000000143852F80(Object_143852F80* pArg1, int nArg2, int nArg3)
{
    if (pArg1->p10)
    {
        Object_143852F80_1 tLocal1;
        sub_000000014383D810(&tLocal1, pArg1->p10, 1);
        sub_0000000143854A20(pArg1->p10, nArg2, nArg3);
        sub_000000014383DA70(&tLocal1);
    }
}
