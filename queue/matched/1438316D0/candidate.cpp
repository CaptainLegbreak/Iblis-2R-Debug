// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438316D0;
struct Object_1438316D0_1;
struct Object_1438316D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1438316D0
{
    char _unk0x00[0x28];
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143831AB0(void*, void*);   // 0x0000000143831AB0
void* sub_0000000143831CB0(void*, void*);   // 0x0000000143831CB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001438316D0
void* sub_00000001438316D0(Object_1438316D0_1* pArg1, void* pArg2)
{
    Object_1438316D0 tLocal1;
    sub_0000000143831AB0(&pArg1->n10, sub_0000000143831CB0(pArg2, &tLocal1));
    sub_0000000140886B70(&tLocal1);
    return pArg1;
}
