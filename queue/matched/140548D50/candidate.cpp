// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140548D50;
struct Object_140548D50_1;
struct Object_140548D50_2;
struct Object_140548D50
{
    unsigned short a00[20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x417];
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    int n450;                           // 0x450
    int n454;                           // 0x454
};
struct Object_140548D50_1
{
    char _unk0x00[0x2];
};
struct Object_140548D50_2
{
    unsigned short a00[20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x417];
    void* p440;                         // 0x440
    void* p448;                         // 0x448
    int n450;                           // 0x450
    int n454;                           // 0x454
};

void sub_0000000140548C20(void*, void*);   // 0x0000000140548C20

// 0x0000000140548D50
void* sub_0000000140548D50(Object_140548D50* pArg1, Object_140548D50_2* pArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 20; ++nLocal1)
    {
        *(Object_140548D50_1*)&pArg1->a00[nLocal1] = *(Object_140548D50_1*)&pArg2->a00[nLocal1];
    }
    sub_0000000140548C20(&pArg1->n28, &pArg2->n28);
    pArg1->p440 = pArg2->p440;
    pArg1->p448 = pArg2->p448;
    pArg1->n450 = pArg2->n450;
    pArg1->n454 = pArg2->n454;
    return pArg1;
}
