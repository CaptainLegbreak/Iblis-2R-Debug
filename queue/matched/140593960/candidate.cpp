// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140593960;
struct Object_140593960_1;
struct Object_140593960_2;
struct Object_140593960_3;
struct Object_140593960
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140593960_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140593960_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140593960_3
{
    void* _unk0x00[3];
};

void sub_000000014058FC30(void*, void*, unsigned char);   // 0x000000014058FC30
void* sub_0000000140590050(void*, void*, void*, unsigned char);   // 0x0000000140590050
void sub_00000001405905B0(void*, void*, void*);   // 0x00000001405905B0
void sub_0000000140592510(void*);   // 0x0000000140592510
void* sub_00000001405926A0(void*, void*);   // 0x00000001405926A0
void sub_00000001405933E0(void*, void*);   // 0x00000001405933E0

// 0x0000000140593960
void* sub_0000000140593960(Object_140593960* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = (long long)((char*)pLocal1 - (char*)pArg1->p00) >> 2;
    unsigned long long nLocal3 = (unsigned long long)pArg1->p08;
    pArg1->p08 = (char*)pArg1->p08 + nArg4;
    Object_140593960_2 tLocal5;
    if (nLocal3 + nArg4 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal4;
            sub_0000000140590050(&((Object_140593960_1*)((char*)((int*)pArg1->p00 + (nLocal3)) - (nArg4 << 2)))->n00, (int*)pArg1->p00 + (nLocal3), (int*)pArg1->p00 + (nLocal3), nLocal4);
            sub_00000001405905B0(pLocal1, (char*)((int*)pArg1->p00 + (nLocal3)) - (nArg4 << 2), (int*)pArg1->p00 + (nLocal3));
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (int*)pLocal1 + (nArg4);
            tLocal5.p10 = (int*)pLocal1 + (nArg4);
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000140590050(pLocal1, (int*)pArg1->p00 + (nLocal3), (int*)((int*)pArg1->p00 + (nLocal2)) + (nArg4), nLocal6);
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (int*)pArg1->p00 + (nLocal3);
            tLocal5.p10 = (int*)((int*)pArg1->p00 + (nLocal2)) + (nArg4);
        }
    }
    else
    {
        void* pLocal7 = sub_00000001405926A0(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal9;
        void* pLocal8 = sub_0000000140590050(pArg1->p00, pLocal1, pLocal7, nLocal9);
        unsigned char nLocal10;
        sub_0000000140590050(pLocal1, (int*)pArg1->p00 + (nLocal3), (int*)pLocal8 + (nArg4), nLocal10);
        unsigned char nLocal11;
        sub_000000014058FC30(pArg1->p00, (int*)pArg1->p00 + (nLocal3), nLocal11);
        sub_0000000140592510(pArg1);
        sub_00000001405933E0(pArg1, pLocal7);
        tLocal5.p00 = pLocal8;
        tLocal5.p08 = pLocal8;
        tLocal5.p10 = (int*)pLocal8 + (nArg4);
    }
    *(Object_140593960_3*)pArg2 = *(Object_140593960_3*)(&tLocal5);
    return pArg2;
}
