// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A4DA0;
struct Object_1439A5080;
struct Object_1439A5080_1;
struct Object_1439A5080_2;
struct Object_1439A5080
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1439A5080_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A5080_2
{
    void* p00;                          // 0x00
};
struct Interface_1439A5080
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
};

void sub_00000001431EFC90(void*, void*);   // 0x00000001431EFC90
void sub_000000014385F100(void*, int);   // 0x000000014385F100
void* sub_00000001439375D0(void*);   // 0x00000001439375D0
void sub_00000001439685C0(void*, void*);   // 0x00000001439685C0
void* sub_0000000143981650(void*, void*);   // 0x0000000143981650
void* sub_0000000143981750(void*, void*);   // 0x0000000143981750
void* sub_00000001439847D0(void*);   // 0x00000001439847D0
void* sub_0000000143984810(void*);   // 0x0000000143984810
void* sub_00000001439A4940(void*, int, int, int, int);   // 0x00000001439A4940
bool sub_00000001439A4DA0(Object_1439A4DA0*, int, int, int, int);   // 0x00000001439A4DA0

// 0x00000001439A5080
void sub_00000001439A5080(Object_1439A5080* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5)
{
    unsigned int nLocal1 = 0;
    for (; (void*)(unsigned long long)nLocal1 < sub_00000001439847D0(&pArg1->n10); ++nLocal1)
    {
        unsigned int nLocal2 = 0;
        for (; (void*)(unsigned long long)nLocal2 < sub_0000000143984810(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1)); ++nLocal2)
        {
            unsigned int nLocal3 = 0;
            for (; (void*)(unsigned long long)nLocal3 < sub_00000001439375D0(sub_0000000143981750(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1), &((Object_1439A5080_1*)((unsigned long long)nLocal2))->n00)); ++nLocal3)
            {
                void* pLocal4 = ((Interface_1439A5080*)pArg2)->vf4();
                if (nArg3)
                {
                    int nLocal5;
                    sub_00000001431EFC90(pArg2, &nLocal5);
                }
                int nLocal6;
                sub_00000001431EFC90(pArg2, &nLocal6);
                int nLocal7;
                sub_00000001431EFC90(pArg2, &nLocal7);
                int nLocal8;
                sub_00000001431EFC90(pArg2, &nLocal8);
                int nLocal9;
                sub_00000001431EFC90(pArg2, &nLocal9);
                if (nArg4)
                {
                    void* pLocal10;
                    sub_00000001439685C0(pArg2, &pLocal10);
                    unsigned long long nLocal11;
                    sub_00000001439685C0(pArg2, &nLocal11);
                    sub_000000014385F100(pArg2, (int)(long long)((char*)pLocal10 + nLocal11 + 8));
                }
                else
                {
                    int nLocal12;
                    sub_00000001431EFC90(pArg2, &nLocal12);
                    sub_000000014385F100(pArg2, nLocal12);
                }
                if (nArg5)
                {
                    continue;
                }
                if (!sub_00000001439A4DA0((Object_1439A4DA0*)pArg1, nLocal6, nLocal7, nLocal8, nLocal9))
                {
                    return;
                }
                ((Object_1439A5080_2*)sub_00000001439A4940(pArg1, nLocal6, nLocal7, nLocal8, nLocal9))->p00 = pLocal4;
            }
        }
    }
}
