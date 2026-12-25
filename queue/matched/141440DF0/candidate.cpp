// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140680A10;
struct Object_141440DF0;
struct Object_141440DF0_1;
struct Object_141440DF0_2;
struct Object_141440DF0_2
{
    char _unk0x00[0x10];
};
struct Object_141440DF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
};
struct Object_141440DF0
{
    char _unk0x00[0x698];
    unsigned char n698;                     // 0x698
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void sub_0000000141066930(void*);   // 0x0000000141066930
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000141068340(void*, void*);   // 0x0000000141068340
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F4D0(void*);   // 0x000000014106F4D0
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
bool sub_000000014144AF70(void*, void*);   // 0x000000014144AF70
void* sub_0000000141450960(void*);   // 0x0000000141450960
void* sub_0000000141450CC0(void*);   // 0x0000000141450CC0
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142A4DF50(void*, void*, int, void*);   // 0x0000000142A4DF50

// 0x0000000141440DF0
void sub_0000000141440DF0(Object_141440DF0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    Object_141440DF0* pLocal2 = pArg1;
    Object_141440DF0_1* pLocal3 = (Object_141440DF0_1*)sub_0000000141450960(pLocal2);
    for (Object_141440DF0_1* pLocal4 = (Object_141440DF0_1*)sub_0000000141450CC0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_141440DF0_1* pLocal5 = pLocal3;
        if (sub_000000014144AF70(&pLocal5->nC8, nullptr))
        {
            unsigned char nLocal6;
            void* pLocal7 = sub_0000000140335370(&nLocal6);
            void* pLocal8 = sub_000000014033DC20(&pLocal5->n10);
            Buffer tLocal9;
            sub_0000000140354F20(&tLocal9, pLocal8, pLocal7);
            void* pLocal10;
            sub_0000000141068340(&pLocal5->nC8, sub_0000000142A4DF50(&pLocal10, pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)), &tLocal9));
            sub_0000000141066930(&pLocal10);
            FreeBuffer(tLocal9);
        }
    }
    if (sub_000000014144AF70(&pArg1->n698, nullptr))
    {
        void* pLocal11 = sub_000000014067B010(pArg2);
        Object_141440DF0_2 tLocal12;
        void* pLocal13 = sub_000000014033DC20(sub_000000014106F4D0(sub_000000014106B440(sub_00000001413ADA80(pLocal11, &tLocal12))));
        sub_0000000141066C60(&tLocal12);
        Buffer tLocal14;
        unsigned char nLocal15;
        sub_0000000140354F20(&tLocal14, pLocal13, sub_0000000140335370(&nLocal15));
        void* pLocal16;
        sub_0000000141068340(&pArg1->n698, sub_0000000142A4DF50(&pLocal16, pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)), &tLocal14));
        sub_0000000141066930(&pLocal16);
        FreeBuffer(tLocal14);
    }
}
