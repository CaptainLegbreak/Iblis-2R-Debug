// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404DF300;
struct Object_1404DF300_1;
struct Object_1404DF300_2;
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1404DF300
{
    int n00;                            // 0x00
};
struct Object_1404DF300_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1404DF300_2
{
    void* _unk0x00[3];
};

void* sub_00000001404DCE80(void*, void*, void*);   // 0x00000001404DCE80
int sub_00000001404DEAC0(void*, void*, void*, int);   // 0x00000001404DEAC0
void* sub_00000001404E0BB0(void*);   // 0x00000001404E0BB0
void sub_00000001404E3120(void*);   // 0x00000001404E3120

// 0x00000001404DF300
int sub_00000001404DF300(void* pArg1, void* pArg2, Object_1404DF300_1* pArg3, int nArg4)
{
    Object_1404DF300 tLocal1;
    tLocal1.n00 = 0xFFFD;
    bool nLocal2 = (pArg3->n00 >> 31 & 1) != 0;
    pArg3->n00 &= 0xBFFFFFFF;
    pArg3->n00 &= 0x7FFFFFFF;
    void* pLocal3 = sub_00000001404E0BB0(pArg2);
    Object_1404DF300_2 tLocal5;
    void* pLocal4 = sub_00000001404DCE80(&tLocal5, &tLocal1, (char*)(&tLocal1) + 4);
    int nLocal6 = sub_00000001404DEAC0(pLocal4, pLocal3, pArg3, nArg4);
    if (nLocal6)
    {
        if (nLocal6 != 3)
        {
            pArg3->n00 |= 0x40000000;
            ((Bits32_31_1*)&pArg3->n00)->b = nLocal2 != 0;
        }
        return nLocal6;
    }
    if (nLocal2)
    {
        sub_00000001404E3120(pArg1);
    }
    return 0;
}
