// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141115500;
struct Object_141115500_1;
struct Object_141115500_2;
struct Object_141115500_2
{
    char _unk0x00[0x10];
};
struct Object_141115500_1
{
    unsigned char* p00;                     // 0x00
    Object_141115500_2* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_141115500
{
    void* _unk0x00[2];
};

void* sub_00000001411007B0(void*, void*);   // 0x00000001411007B0
bool sub_0000000141113160(void*, ...);   // 0x0000000141113160

// 0x0000000141115500
void sub_0000000141115500(Object_141115500_1* pArg1, int nArg2, Object_141115500_2* pArg3)
{
    Object_141115500 tLocal1;
    (void)(!*pArg1->p00 || !sub_0000000141113160(sub_00000001411007B0(&tLocal1, pArg1->p10)) || (__debugbreak(), 0));
    *pArg1->p00 = 1;
    *pArg1->p08 = *pArg3;
}
