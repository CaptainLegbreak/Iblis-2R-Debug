// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106FAB0;
struct Object_14106FAB0_1;
struct Object_14106FAB0
{
    void* _unk0x00[8];
};
struct Object_14106FAB0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void sub_000000014106FA40(void*, void*);   // 0x000000014106FA40

// 0x000000014106FAB0
void sub_000000014106FAB0(Object_14106FAB0_1* pArg1, void* pArg2)
{
    *(Object_14106FAB0*)pArg1 = *(Object_14106FAB0*)pArg2;
    if (sub_0000000141049250(&pArg1->nC0, (void*)""))
    {
        sub_000000014106FA40(pArg1, pArg2);
    }
}
