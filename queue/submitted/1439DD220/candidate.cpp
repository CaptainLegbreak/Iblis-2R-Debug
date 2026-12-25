// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E07E0;
struct Object_1439DD220;
struct Object_1439DD220_1;
struct Object_1439DD220_2;
struct Object_1439DD220_3;
struct Object_1439DD220
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    char _unk0x70[0x20];
    void* p90;                          // 0x90
};
struct Object_1439DD220_1
{
    void* _unk0x00[4];
};
struct Object_1439DD220_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1E];
    unsigned char n20;                  // 0x20
};
struct Object_1439DD220_3
{
    long long n00;                      // 0x00
};

void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
bool sub_00000001439DDA80(void*, void*, void*);   // 0x00000001439DDA80
void* sub_00000001439E0580();   // 0x00000001439E0580
void sub_00000001439E07E0(Object_1439E07E0*);   // 0x00000001439E07E0
bool sub_00000001439E2660(void*);   // 0x00000001439E2660
void* sub_00000001439E26E0(void*);   // 0x00000001439E26E0
void* sub_00000001439E33B0(void*, void*, void*, void*);   // 0x00000001439E33B0

// 0x00000001439DD220
int sub_00000001439DD220(Object_1439DD220* pArg1, void* pArg2, Object_1439DD220_3* pArg3)
{
    void* pLocal1 = sub_00000001439E0580();
    void* pLocal2 = pArg1->p90;
    unsigned long long nLocal3 = (unsigned long long)sub_00000001439E33B0(pLocal1, pArg2, pLocal2, (void*)8192);
    if (nLocal3 > 0)
    {
        void* pLocal4 = (Object_1439DD220_1*)pArg1->p90 + (nLocal3);
        Object_1439DD220_2* pLocal5 = (Object_1439DD220_2*)pArg1->p90;
        while (pLocal5 != pLocal4)
        {
            sub_00000001439E07E0((Object_1439E07E0*)pLocal5);
            unsigned char nLocal6 = (unsigned char)sub_00000001439E2660(&pLocal5->n00);
            if (nLocal6 == 33)
            {
                void* pLocal7 = sub_00000001439E26E0(&pLocal5->n01);
                if ((long long)pLocal7 > pArg3->n00)
                {
                    pArg3->n00 = -1;
                    return 0;
                }
                void* pLocal8 = (void*)((char*)pLocal7 - (char*)pArg1->p68);
                pArg1->p68 = pLocal7;
                sub_0000000140338080(&pLocal5->n01, pLocal8);
                if (!sub_00000001439DDA80(pArg1, pLocal5, (void*)((long long*)((void*)"\t"))[33]))
                {
                    return 1;
                }
            }
            else
            {
                if (nLocal6 == 34)
                {
                    void* pLocal9 = sub_00000001439E26E0(&pLocal5->n01);
                    if ((long long)pLocal9 > pArg3->n00)
                    {
                        pArg3->n00 = -1;
                        return 0;
                    }
                    void* pLocal10 = (void*)((char*)pLocal9 - (char*)pArg1->p68);
                    pArg1->p68 = pLocal9;
                    sub_0000000140338080(&pLocal5->n01, pLocal10);
                    if (!sub_00000001439DDA80(pArg1, pLocal5, (void*)((long long*)((void*)"\t"))[34]))
                    {
                        return 1;
                    }
                }
            }
            pLocal5 = (Object_1439DD220_2*)(&pLocal5->n20);
        }
    }
    else
    {
        return 2;
    }
    return 0;
}
