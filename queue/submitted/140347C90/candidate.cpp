// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140347C90;
struct Object_140347C90_1;
struct Object_140347C90_2;
struct Object_140347C90_3;
struct Object_140347C90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140347C90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140347C90_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140347C90_3
{
    void* _unk0x00[3];
};

void sub_00000001403434C0(void*, void*, unsigned char);   // 0x00000001403434C0
void* sub_0000000140343760(void*, void*, void*, unsigned char);   // 0x0000000140343760
void sub_0000000140344650(void*, void*, void*);   // 0x0000000140344650
void sub_00000001403474F0(void*);   // 0x00000001403474F0
void* sub_00000001403475A0(void*, void*);   // 0x00000001403475A0
void sub_0000000140347710(void*, void*);   // 0x0000000140347710

// 0x0000000140347C90
void* sub_0000000140347C90(Object_140347C90* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = (unsigned long long)((char*)pLocal1 - (char*)pArg1->p00);
    unsigned long long nLocal3 = (unsigned long long)pArg1->p08;
    pArg1->p08 = (char*)pArg1->p08 + nArg4;
    Object_140347C90_2 tLocal5;
    if (nLocal3 + nArg4 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal4;
            sub_0000000140343760(&((Object_140347C90_1*)((char*)((char*)pArg1->p00 + nLocal3) - nArg4))->n00, (char*)pArg1->p00 + nLocal3, (char*)pArg1->p00 + nLocal3, nLocal4);
            sub_0000000140344650(pLocal1, (char*)((char*)pArg1->p00 + nLocal3) - nArg4, (char*)pArg1->p00 + nLocal3);
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (char*)pLocal1 + nArg4;
            tLocal5.p10 = (char*)pLocal1 + nArg4;
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000140343760(pLocal1, (char*)pArg1->p00 + nLocal3, (char*)((char*)pArg1->p00 + nLocal2) + nArg4, nLocal6);
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (char*)pArg1->p00 + nLocal3;
            tLocal5.p10 = (char*)((char*)pArg1->p00 + nLocal2) + nArg4;
        }
    }
    else
    {
        void* pLocal7 = sub_00000001403475A0(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal9;
        void* pLocal8 = sub_0000000140343760(pArg1->p00, pLocal1, pLocal7, nLocal9);
        unsigned char nLocal10;
        sub_0000000140343760(pLocal1, (char*)pArg1->p00 + nLocal3, (char*)pLocal8 + nArg4, nLocal10);
        unsigned char nLocal11;
        sub_00000001403434C0(pArg1->p00, (char*)pArg1->p00 + nLocal3, nLocal11);
        sub_00000001403474F0(pArg1);
        sub_0000000140347710(pArg1, pLocal7);
        tLocal5.p00 = pLocal8;
        tLocal5.p08 = pLocal8;
        tLocal5.p10 = (char*)pLocal8 + nArg4;
    }
    *(Object_140347C90_3*)pArg2 = *(Object_140347C90_3*)(&tLocal5);
    return pArg2;
}
