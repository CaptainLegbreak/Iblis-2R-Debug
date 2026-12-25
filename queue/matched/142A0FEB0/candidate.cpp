// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A103B0;
struct Object_142A132B0;
struct Object_142A13E50;
struct Object_142A0FEB0;
struct Object_142A0FEB0_1;
struct Object_142A0FEB0_2;
struct Object_142A0FEB0_3;
struct Object_142A0FEB0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned char n1C;                  // 0x1C
};
struct Object_142A0FEB0_1
{
    long long _unk0x00[4];
};
struct Object_142A0FEB0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_142A0FEB0_3
{
    char _unk0x00[0x8D8];
    unsigned char n8D8;                 // 0x8D8
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
bool sub_0000000142A0FDF0();   // 0x0000000142A0FDF0
int sub_0000000142A10460(int, int, int);   // 0x0000000142A10460
// iblis: differs the caller passes 2 bytes
void* sub_0000000142A11200(void**, int*);   // 0x0000000142A11200
int sub_0000000142A11AE0(void*);   // 0x0000000142A11AE0
void* sub_0000000142A12B20();   // 0x0000000142A12B20
void* sub_0000000142A12B70(void*);   // 0x0000000142A12B70
void sub_0000000142A12BF0(void*);   // 0x0000000142A12BF0
int sub_0000000142A12FA0(void*);   // 0x0000000142A12FA0
void* sub_0000000142A132B0(Object_142A132B0*);   // 0x0000000142A132B0
void sub_0000000142A13610(long long*, void*);   // 0x0000000142A13610
void sub_0000000142A13650(void*, void*);   // 0x0000000142A13650
void* sub_0000000142A136C0(void*);   // 0x0000000142A136C0
int sub_0000000142A13A10(void*, int, int);   // 0x0000000142A13A10
void sub_0000000142A13E50(Object_142A13E50*);   // 0x0000000142A13E50
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A0FEB0
void sub_0000000142A0FEB0(void* pArg1, void* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5)
{
    Object_142A0FEB0_3* pLocal1 = (Object_142A0FEB0_3*)g_000000014AFBF2A8;
    Object_142A0FEB0* pLocal2 = 0;
    if (pArg2)
    {
        unsigned int nLocal3 = sub_0000000142A10460(nArg5, (unsigned short)nArg3, nArg4);
        unsigned int nLocal4 = (unsigned int)((unsigned long long)nLocal3 + 32);
        pLocal2 = (Object_142A0FEB0*)sub_0000000142A12B70((void*)(unsigned long long)nLocal4);
        void* pLocal5 = &pLocal2->n08;
        sub_0000000142A13650(pLocal5, &((Object_142A0FEB0_1*)pLocal2)[1]);
        memcpy(sub_0000000142A132B0((Object_142A132B0*)(&pLocal2->n08)), pArg2, (unsigned long long)(&((Object_142A0FEB0_2*)((unsigned long long)nLocal3))->n00));
        pLocal2->n00 = nLocal4;
        pLocal2->n18 = nArg3;
        pLocal2->n1A = nArg4;
        pLocal2->p10 = pArg1;
        pLocal2->n1C = *(unsigned char*)&nArg5;
        sub_0000000142A136C0(&pLocal2->n08);
    }
    else
    {
        pLocal2 = (Object_142A0FEB0*)sub_0000000142A12B20();
        pLocal2->p10 = pArg1;
        pLocal2->n18 = 0;
        pLocal2->n1A = 0;
        pLocal2->n1C = 2;
        void* pLocal6 = &pLocal2->n08;
        sub_0000000142A13610((long long*)pLocal6, 0);
    }
    while (sub_0000000142A12FA0(&pLocal1->n8D8) >= sub_0000000142A11AE0((char*)pLocal1 + 40))
    {
        if (sub_0000000142A0FDF0())
        {
            int nLocal7 = 1;
            void* pLocal8;
            sub_0000000142A12BF0(sub_0000000142A11200(&pLocal8, &nLocal7));
        }
        else
        {
            sub_0000000142A13E50((Object_142A13E50*)pLocal1);
        }
    }
    void* pLocal9 = &pLocal1->n8D8;
    int nLocal10 = sub_0000000142A13A10(pLocal9, 1, 5);
    *(long long*)((char*)pLocal1 + (long long)nLocal10 * 8 + 40) = (long long)pLocal2;
    if (!sub_0000000142A0FDF0())
    {
        sub_0000000142A13E50((Object_142A13E50*)pLocal1);
    }
}
