// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A2A5E0;
struct Object_143EC85C0;
struct Object_143EC8940;
struct Object_143EC8940_1;
struct Object_143EC9780;
struct Object_143EC94C0;
struct Object_143EC94C0_1;
struct Object_143EC94C0_2;
struct Object_143EC94C0_3;
struct Object_143EC94C0_4;
struct Object_143EC94C0_4;
struct Object_143EC94C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    char _unk0x70[0x1];
    unsigned char n71;                  // 0x71
    char _unk0x72[0x1];
    unsigned char n73;                  // 0x73
    char _unk0x74[0x4];
    void* p78;                          // 0x78
    unsigned long long n80;             // 0x80
    unsigned int n88;                   // 0x88
    char _unk0x8C[0x34];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
};
struct Object_143EC94C0_1
{
    void* p00;                          // 0x00
};
struct Object_143EC94C0_2
{
    long long _unk0x00[1];
};
struct Object_143EC94C0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143EC94C0_4
{
    void* _unk0x00[4];
};

struct Object_143EC8750
{
    void sub_0000000143EC8750();   // 0x0000000143EC8750
    void* _unk0x00[1];
};
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_000000014103DD30(void*);   // 0x000000014103DD30
void* sub_000000014103E2A0(void*);   // 0x000000014103E2A0
void* sub_0000000141A2A5E0(Object_141A2A5E0*);   // 0x0000000141A2A5E0
void sub_0000000143EC7DC0(void*, void*, void*, void*);   // 0x0000000143EC7DC0
// iblis: differs structs passed by value are written the way the compiler passes them
bool sub_0000000143EC85C0(Object_143EC85C0*);   // 0x0000000143EC85C0
bool sub_0000000143EC8940(Object_143EC8940*, int, long long, Object_143EC8940_1*);   // 0x0000000143EC8940
int sub_0000000143EC9780(Object_143EC9780*);   // 0x0000000143EC9780
void* sub_0000000143ECAFC0(void*);   // 0x0000000143ECAFC0
void* sub_0000000143ECAFE0(void*);   // 0x0000000143ECAFE0
int sub_0000000143ECB690(void*);   // 0x0000000143ECB690

// 0x0000000143EC94C0
bool sub_0000000143EC94C0(Object_143EC94C0* pArg1)
{
    if (!pArg1->n71)
    {
        pArg1->n71 = 1;
        void* pLocal1;
        *(Object_143EC94C0_2*)&pArg1->p78 = *(Object_143EC94C0_2*)&((Object_143EC94C0_1*)sub_00000001403EF270(&pLocal1))->p00;
        if (sub_0000000143EC85C0((Object_143EC85C0*)sub_0000000143ECAFC0(&pArg1->nD0)))
        {
            ((Object_143EC8750*)sub_0000000143ECAFC0(&pArg1->nD0))->sub_0000000143EC8750();
        }
    }
    if (sub_000000014103E2A0(&pArg1->nC0))
    {
        pArg1->n88 = sub_0000000143EC9780((Object_143EC9780*)pArg1);
        if (pArg1->n73)
        {
            if ((unsigned long long)pArg1->n88 > pArg1->n80)
            {
                pArg1->n88 = (unsigned int)((unsigned long long)pArg1->n88 % pArg1->n80);
            }
            else
            {
                pArg1->n88 = 0;
            }
            void* pLocal2;
            *(Object_143EC94C0_2*)&pArg1->p78 = *(Object_143EC94C0_2*)&((Object_143EC94C0_1*)sub_00000001403EF270(&pLocal2))->p00;
            pArg1->n73 = 0;
            Object_143EC94C0_3 tLocal3;
            tLocal3.p00 = 0;
            tLocal3.p08 = 0;
            tLocal3.p10 = 0;
            tLocal3.p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
            *(Object_143EC94C0_4*)(&pArg1->p50) = *(Object_143EC94C0_4*)(&tLocal3);
            pArg1->p50 = sub_0000000141A2A5E0((Object_141A2A5E0*)sub_0000000143ECAFE0(&pArg1->n48));
        }
        Object_143EC94C0_4 tLocal4;
        tLocal4 = *(Object_143EC94C0_4*)(&pArg1->p50);
        int nLocal6;
        long long nLocal5;
        while ((nLocal5 = (unsigned long long)pArg1->n88, nLocal6 = sub_0000000143ECB690(sub_000000014103DD30(&pArg1->nC0)), sub_0000000143EC8940((Object_143EC8940*)pArg1, nLocal6, nLocal5, (Object_143EC8940_1*)(&pArg1->p50))))
        {
            void* pLocal7 = sub_000000014103DD30(&pArg1->nC0);
            void* pLocal8 = pArg1->p68;
            void* pLocal9 = pArg1->p60;
            sub_0000000143EC7DC0(pLocal7, &pArg1->n00, pLocal9, pLocal8);
        }
        return true;
    }
    return false;
}
