// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Mapping_140B55870;
struct Object_14351A9B0_1;
struct Object_14351AAC0_1;
struct Reader_140AA3080;
struct sub_000000014033A950_Object;
struct Object_1434F5280;
struct Object_1434F5280_1;
struct Object_1434F5280_2;
struct Object_1434F5280
{
    char _unk0x00[0x1420];
    unsigned char n1420;                // 0x1420
    char _unk0x1421[0x27];
    unsigned char n1448;                // 0x1448
};
struct Object_1434F5280_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    Object_1434F5280_2* p18;            // 0x18
    unsigned int n20;                   // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    unsigned int n48;                   // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
};
struct Object_1434F5280_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x117];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
bool sub_0000000142A2DCA0(void*, void*);   // 0x0000000142A2DCA0
unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10
void* sub_00000001434F01A0();   // 0x00000001434F01A0
int sub_00000001434F3B70(Reader_140AA3080*, int, long long, unsigned int);   // 0x00000001434F3B70
int sub_00000001434F4DE0(void*, void*);   // 0x00000001434F4DE0
void sub_00000001434F5010(void*, int, void*, void*, void*);   // 0x00000001434F5010
void* sub_00000001434F9700(void**, unsigned int*, void*);   // 0x00000001434F9700
void* sub_00000001434FBCC0(void*);   // 0x00000001434FBCC0
void* sub_00000001434FCF80(void*, int);   // 0x00000001434FCF80
void sub_00000001434FE6D0(void*, void*);   // 0x00000001434FE6D0
void* sub_000000014351A9B0(Object_14351A9B0_1*, void*, void*);   // 0x000000014351A9B0
void* sub_000000014351AAC0(Object_14351AAC0_1*, long long, int);   // 0x000000014351AAC0

struct Value_1434F5280_1
{
    ~Value_1434F5280_1();   // 0x00000001434FBB20
    unsigned char a00;
};
struct Value_1434F5280_2
{
    ~Value_1434F5280_2();   // 0x000000014033A950
    void* a00;
};
Value_1434F5280_1 sub_00000001434FB640();   // 0x00000001434FB640
// iblis: differs the object is seen here through a placeholder type of this unit
Value_1434F5280_2 Lock_143E5C680(void*);   // 0x0000000140339D20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434F5280
int sub_00000001434F5280(void* pArg1)
{
    Object_1434F5280* pLocal1 = (Object_1434F5280*)sub_00000001434F01A0();
    void* pLocal2 = 0;
    int nLocal3 = 0;
    while (!sub_000000014033AD00(&pLocal1->n1448))
    {
        void* pLocal5;
        void* pLocal4;
        unsigned int nLocal6;
        sub_00000001434F5010(pLocal2, nLocal3, &pLocal4, &pLocal5, &nLocal6);
        unsigned int nLocal7 = 250;
        bool nLocal8 = pLocal5 && nLocal6 <= 1000;
        bool nLocal9 = pLocal4 && sub_00000001434F4DE0(pLocal4, &nLocal7);
        if (!nLocal8 && !nLocal9)
        {
            void* pLocal10;
            sub_0000000142A2DCA0(&pLocal1->n1420, sub_00000001434F9700(&pLocal10, &nLocal7, 0));
            continue;
        }
        Object_1434F5280_1* pLocal11 = nLocal8 ? (Object_1434F5280_1*)pLocal5 : (Object_1434F5280_1*)pLocal4;
        {
        Value_1434F5280_1 nLocal12 = sub_00000001434FB640();
        sub_00000001434FE6D0(sub_00000001434FBCC0(&nLocal12), pLocal11);
        }
        {
        Value_1434F5280_2 pLocal13 = Lock_143E5C680(&pLocal11->p18->n10);
        pLocal2 = pLocal11->p18->p130;
        nLocal3 = pLocal11->n24;
        void* pLocal14 = pLocal11->p38;
        unsigned int nLocal15 = pLocal11->n48;
        if (pLocal14)
        {
            void* pLocal16 = pLocal11->p18->p128;
            if (!pLocal16)
            {
                pLocal11->n50 = sub_00000001434F3B70((Reader_140AA3080*)pLocal11->p18, pLocal11->n20, (long long)pLocal14, nLocal15);
            }
            else
            {
                sub_000000014351AAC0((Object_14351AAC0_1*)pLocal16, (unsigned long long)pLocal11->n20, 0);
                pLocal11->n50 = (int)(long long)sub_000000014351A9B0((Object_14351A9B0_1*)pLocal16, pLocal14, (void*)(unsigned long long)nLocal15);
            }
        }
        else
        {
            pLocal11->n50 = 0;
        }
        }
        void* pLocal17 = pLocal11->p10;
        if (pLocal11->n4C)
        {
            void* pLocal18 = pLocal11;
            void* pLocal19;
            if (pLocal18)
            {
                pLocal19 = sub_00000001434FCF80(pLocal18, 1);
            }
            else
            {
                pLocal19 = 0;
            }
        }
        if (pLocal17)
        {
            sub_0000000142A2EF10((Mapping_140B55870*)pLocal17);
        }
    }
    sub_000000014033ABD0(&pLocal1->n1448, 0);
    return 0;
}
