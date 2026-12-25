// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B2A20;
struct Object_1419B2A20_1;
struct Object_1419B54F0;
struct Object_1419B54F0_1;
struct Object_1419BDF30;
struct Object_1419BDF30_1;
struct Object_1419BDF30_2;
struct Object_1419BDF30_3;
struct Object_1419BDF30_4;
struct Object_1419BDF30
{
    void* _unk0x00[12];
};
struct Object_1419BDF30_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1419BDF30_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    Object_1419BDF30_4* p28;            // 0x28
};
struct Object_1419BDF30_3
{
    void* _unk0x00[12];
};
struct Object_1419BDF30_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001419B2A20(Object_1419B2A20*, Object_1419B2A20_1*);   // 0x00000001419B2A20
void sub_00000001419B4920(void*);   // 0x00000001419B4920
void* sub_00000001419B54F0(Object_1419B54F0*, Object_1419B54F0_1*);   // 0x00000001419B54F0
void* sub_00000001419B58D0(void*, void*);   // 0x00000001419B58D0
bool sub_00000001419C0460(void*, void*);   // 0x00000001419C0460

// 0x00000001419BDF30
bool sub_00000001419BDF30(Object_1419BDF30_1* pArg1, Object_1419BDF30_2* pArg2, unsigned char nArg3)
{
    int nLocal1 = 0;
    Object_1419BDF30 tLocal2;
    sub_00000001419B2A20((Object_1419B2A20*)(&tLocal2), (Object_1419B2A20_1*)(&pArg1->p00));
    for (; nLocal1 < pArg2->n20; ++nLocal1)
    {
        void* pLocal3 = pArg1->p00;
        if (!sub_00000001419C0460(pArg1, pArg2->p10))
        {
            sub_00000001419B54F0((Object_1419B54F0*)(&pArg1->p00), (Object_1419B54F0_1*)(&tLocal2));
            unsigned char nLocal4 = 0;
            sub_00000001419B4920(&tLocal2);
            return *(bool*)&nLocal4;
        }
        else
        {
            if (pLocal3 == pArg1->p00)
            {
                nLocal1 = pArg2->n20 - 1;
            }
        }
    }
    Object_1419BDF30_3 tLocal5;
    sub_00000001419B2A20((Object_1419B2A20*)(&tLocal5), (Object_1419B2A20_1*)(&pArg1->p00));
    unsigned char nLocal6 = 0;
    void* pLocal7 = pArg1->p00;
    if (sub_00000001419C0460(pArg1, pArg2->p28->p10))
    {
        if (!nArg3)
        {
            unsigned char nLocal8 = 1;
            sub_00000001419B4920(&tLocal5);
            sub_00000001419B4920(&tLocal2);
            return *(bool*)&nLocal8;
        }
        sub_00000001419B54F0((Object_1419B54F0*)(&tLocal5), (Object_1419B54F0_1*)(&pArg1->p00));
        nLocal6 = 1;
    }
    int nLocal9;
    int nLocal10;
    while (pArg2->n24 == -1 || (nLocal9 = nLocal1, nLocal10 = pArg2->n24, ++nLocal1, nLocal9 < nLocal10))
    {
        pArg1->p00 = pLocal7;
        sub_00000001419B58D0(&pArg1->n08, (char*)&tLocal2 + 8);
        if (!sub_00000001419C0460(pArg1, pArg2->p10))
        {
            break;
        }
        void* pLocal11 = pArg1->p00;
        if (sub_00000001419C0460(pArg1, pArg2->p28->p10))
        {
            if (!nArg3)
            {
                unsigned char nLocal12 = 1;
                sub_00000001419B4920(&tLocal5);
                sub_00000001419B4920(&tLocal2);
                return *(bool*)&nLocal12;
            }
            sub_00000001419B54F0((Object_1419B54F0*)(&tLocal5), (Object_1419B54F0_1*)(&pArg1->p00));
            nLocal6 = 1;
        }
        if (pLocal7 == pLocal11)
        {
            break;
        }
        pLocal7 = pLocal11;
    }
    void* pLocal13 = nLocal6 ? (void*)(&tLocal5) : (void*)(&tLocal2);
    sub_00000001419B54F0((Object_1419B54F0*)(&pArg1->p00), (Object_1419B54F0_1*)pLocal13);
    unsigned char nLocal14 = nLocal6;
    sub_00000001419B4920(&tLocal5);
    sub_00000001419B4920(&tLocal2);
    return *(bool*)&nLocal14;
}
