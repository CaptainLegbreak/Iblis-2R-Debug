// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B38420;
struct Object_142B38420_1;
struct Object_142B38420
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_142B38420_1
{
    void* p00;                          // 0x00
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_0000000142B3F320(void*, void*);   // 0x0000000142B3F320
void* sub_0000000142B408C0(void*);   // 0x0000000142B408C0
void sub_0000000142B40F00(void*);   // 0x0000000142B40F00
void* sub_0000000142B42C50(void*, void*, void*);   // 0x0000000142B42C50

// 0x0000000142B38420
void* sub_0000000142B38420(Object_142B38420_1* pArg1, Object_142B38420* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142B40F00(&pArg4), pArg2 = (Object_142B38420*)(&pArg2->nB8))
    {
        void* pLocal2;
        void* pLocal1 = sub_0000000142B42C50(&pArg5, &pLocal2, pArg2);
        sub_0000000142B3F320(sub_0000000142B408C0(&pArg4), pLocal1);
        sub_0000000141066900(&pLocal2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
