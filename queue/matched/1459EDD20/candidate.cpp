// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F2150;
struct Object_1459EDD20;
struct Object_1459EDD20_1;
struct Object_1459EDD20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13];
    unsigned char a24[1];
};
struct Object_1459EDD20_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_00000001459F2150(void*, Object_1459F2150*, unsigned long long);   // 0x00000001459F2150

// 0x00000001459EDD20
void sub_00000001459EDD20(Object_1459EDD20* pArg1, void* pArg2, unsigned long long nArg3)
{
    Object_1459EDD20_1* pLocal1 = (Object_1459EDD20_1*)pArg2;
    unsigned int nLocal2 = (unsigned int)(*(int*)((char*)pArg1 + 8)) / 8 % 64;
    pArg1->p08 = (void**)pArg1->p08 + (nArg3);
    if (nLocal2)
    {
        nArg3 += (unsigned long long)nLocal2;
        pLocal1 = (Object_1459EDD20_1*)((char*)pLocal1 - (unsigned long long)nLocal2);
        if (nArg3 >= 64)
        {
            for (; nLocal2 < 64; ++nLocal2)
            {
                pArg1->a24[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
            }
            sub_00000001459F2150(&pArg1->n10, (Object_1459F2150*)pArg1->a24, 1);
            pLocal1 = (Object_1459EDD20_1*)(&pLocal1->n40);
            nArg3 -= 64;
            nLocal2 = 0;
        }
    }
    sub_00000001459F2150(&pArg1->n10, (Object_1459F2150*)pLocal1, nArg3 / 64);
    unsigned int nLocal3 = (unsigned int)(nArg3 % 64);
    pLocal1 = (Object_1459EDD20_1*)((char*)pLocal1 + (nArg3 - (unsigned long long)nLocal3));
    nArg3 = (unsigned long long)nLocal3;
    for (; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        pArg1->a24[nLocal2] = ((unsigned char*)pLocal1)[nLocal2];
    }
}
