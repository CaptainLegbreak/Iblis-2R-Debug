// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141112540;
struct Object_1410F40D0;
struct Object_1410F40D0_1;
struct Object_1410F40D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410F40D0_1
{
    void* p00;                          // 0x00
};

void sub_000000014110C060(void*, void*);   // 0x000000014110C060
void* sub_00000001411100C0(void*);   // 0x00000001411100C0
void sub_00000001411105A0(void*);   // 0x00000001411105A0
void* sub_0000000141112540(void*, Object_141112540*);   // 0x0000000141112540

// 0x00000001410F40D0
void* sub_00000001410F40D0(Object_1410F40D0_1* pArg1, Object_1410F40D0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001411105A0(&pArg4), pArg2 = (Object_1410F40D0*)(&pArg2->n08))
    {
        void* pLocal1 = sub_0000000141112540(&pArg5, (Object_141112540*)pArg2->p00);
        sub_000000014110C060(sub_00000001411100C0(&pArg4), &pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
