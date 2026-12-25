// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B2A20;
struct Object_1419B2A20_1;
struct Object_1419B54F0;
struct Object_1419B54F0_1;
struct Object_1419BDC60;
struct Object_1419BDC60_1;
struct Object_1419BDC60_2;
struct Object_1419BDC60
{
    void* p00;                          // 0x00
    void* _unk0x08[11];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[11];
};
struct Object_1419BDC60_1
{
    void* p00;                          // 0x00
    char _unk0x08[0xF8];
    unsigned char n100;                 // 0x100
};
struct Object_1419BDC60_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
};

void* sub_00000001419B0C70(void*, void*);   // 0x00000001419B0C70
void* sub_00000001419B2A20(Object_1419B2A20*, Object_1419B2A20_1*);   // 0x00000001419B2A20
void sub_00000001419B4920(void*);   // 0x00000001419B4920
void* sub_00000001419B54F0(Object_1419B54F0*, Object_1419B54F0_1*);   // 0x00000001419B54F0
bool sub_00000001419C0460(void*, void*);   // 0x00000001419C0460

// 0x00000001419BDC60
unsigned char sub_00000001419BDC60(Object_1419BDC60_1* pArg1, Object_1419BDC60_2* pArg2)
{
    Object_1419BDC60 tLocal1;
    sub_00000001419B2A20((Object_1419B2A20*)(&tLocal1), (Object_1419B2A20_1*)(&pArg1->p00));
    for (; pArg2; pArg2 = (Object_1419BDC60_2*)pArg2->p28)
    {
        sub_00000001419B54F0((Object_1419B54F0*)(&pArg1->p00), (Object_1419B54F0_1*)(&tLocal1));
        if (sub_00000001419C0460(pArg1, pArg2->p10))
        {
            break;
        }
    }
    if (!pArg2)
    {
        unsigned char nLocal2 = 0;
        sub_00000001419B4920(&tLocal1);
        return (unsigned char)nLocal2;
    }
    if (!pArg1->n100)
    {
        unsigned char nLocal3 = 1;
        sub_00000001419B4920(&tLocal1);
        return (unsigned char)nLocal3;
    }
    sub_00000001419B2A20((Object_1419B2A20*)(&tLocal1.n60), (Object_1419B2A20_1*)(&pArg1->p00));
    void* pLocal4 = sub_00000001419B0C70(tLocal1.p00, pArg1->p00);
    for (;;)
    {
        pArg2 = (Object_1419BDC60_2*)pArg2->p28;
        if (!pArg2)
        {
            break;
        }
        sub_00000001419B54F0((Object_1419B54F0*)(&pArg1->p00), (Object_1419B54F0_1*)(&tLocal1));
        if (sub_00000001419C0460(pArg1, pArg2->p10))
        {
            void* pLocal5 = sub_00000001419B0C70(tLocal1.p00, pArg1->p00);
            if ((long long)pLocal4 < (long long)pLocal5)
            {
                sub_00000001419B54F0((Object_1419B54F0*)(&tLocal1.n60), (Object_1419B54F0_1*)(&pArg1->p00));
                pLocal4 = pLocal5;
            }
        }
    }
    sub_00000001419B54F0((Object_1419B54F0*)(&pArg1->p00), (Object_1419B54F0_1*)(&tLocal1.n60));
    unsigned char nLocal6 = 1;
    sub_00000001419B4920(&tLocal1.n60);
    sub_00000001419B4920(&tLocal1);
    return (unsigned char)nLocal6;
}
