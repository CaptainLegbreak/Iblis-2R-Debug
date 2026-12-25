// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F4BE20;
struct Object_142F4BE20_1;
struct Object_142F4BE20_1
{
    char _unk0x00[0x294];
    unsigned char n294;                     // 0x294
};
struct Object_142F4BE20
{
    void* _unk0x00[2];
};

void* sub_0000000142F2C4C0(void*, void*, void*);   // 0x0000000142F2C4C0
void* sub_0000000142F43FF0(void*, void*);   // 0x0000000142F43FF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F4BE20
void* sub_0000000142F4BE20(Object_142F4BE20_1* pArg1, float fArg2, unsigned char nArg3)
{
    Object_142F4BE20 tLocal1;
    sub_0000000142F2C4C0(&tLocal1, &fArg2, &nArg3);
    return sub_0000000142F43FF0(&pArg1->n294, &tLocal1);
}
