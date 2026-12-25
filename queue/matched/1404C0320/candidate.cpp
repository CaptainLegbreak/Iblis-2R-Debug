// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Element_1404C8B30;
struct Element_1404C8BA0;
struct Object_1404CD1D0;
struct Object_1404CD330;
struct UNIT;
struct Object_1404C0320;
struct Object_1404C0320_1;
struct Object_1404C0320_2;
struct Object_1404C0320_3;
struct Object_1404C0320_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1404C0320
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404C0320_1
{
    void* _unk0x00[4];
};
struct Object_1404C0320_2
{
    short n00;                          // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    char _unk0x05[0x103];
    unsigned char n108;                 // 0x108
    unsigned char n109;                 // 0x109
    unsigned char n10A;                 // 0x10A
    unsigned char n10B;                 // 0x10B
    unsigned char n10C;                 // 0x10C
};
struct Object_1404C0320_3
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
};
struct Object_1404C0320_4
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
};

struct Vector_1404C8B30
{
    Element_1404C8B30& operator[](unsigned long long);   // 0x00000001404C8B30
    void* _unk0x00[1];
};
struct Vector_1404C8BA0
{
    Element_1404C8BA0& operator[](unsigned long long);   // 0x00000001404C8BA0
    void* _unk0x00[1];
};
extern char g_0000000149D5F7D0[];   // 0x0000000149D5F7D0
extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404C5730(void*, unsigned char, void*, void*);   // 0x00000001404C5730
void sub_00000001404C86A0(void*);   // 0x00000001404C86A0
void* sub_00000001404C9EF0(unsigned char, int);   // 0x00000001404C9EF0
void* sub_00000001404CC520(void*);   // 0x00000001404CC520
// iblis: differs the result is used here
void sub_00000001404CD1D0(Object_1404CD1D0*, void*);   // 0x00000001404CD1D0
void sub_00000001404CD330(Object_1404CD330*, void*);   // 0x00000001404CD330
void* sub_00000001404CE160(void*);   // 0x00000001404CE160
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0
void* sub_00000001404CE1E0(void*);   // 0x00000001404CE1E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404C0320
void sub_00000001404C0320(int nArg1)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_1404C0320*)GetGlobalInitParams())->n9CF;
    Object_1404C0320_2* pLocal2 = (Object_1404C0320_2*)sub_00000001404C9EF0(nLocal1, nArg1);
    BinField aLocal4[] = 
    {
        {"stringId", 3, 0, 0, nullptr},
        {"filter", 4, 0, 2, nullptr},
        {"filterResultsForDisplay", 4, 0, 4, nullptr},
        {"questFilter", 4, 0, 8, nullptr},
        {"playerClass", 4, 0, 12, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1404C0320_1 tLocal3;
    sub_00000001404CD330((Object_1404CD330*)g_0000000149D5F7D0, sub_00000001404C5730(&tLocal3, nLocal1, &pLocal2->n04, aLocal4));
    sub_00000001404C86A0(&tLocal3);
    unsigned long long nLocal5 = 0;
    while ((void*)nLocal5 < sub_00000001404CE1C0(g_0000000149D5F7E8) && ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n00 != pLocal2->n00)
    {
        ++nLocal5;
    }
    if ((void*)nLocal5 < sub_00000001404CE1C0(g_0000000149D5F7E8))
    {
        unsigned short nLocal6 = (unsigned short)pLocal2->n00;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n00 = (short)nLocal6;
        unsigned char nLocal7 = pLocal2->n03;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n02 = nLocal7;
        void* pLocal8 = sub_00000001404CC520(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->p08 = pLocal8;
        int nLocal9 = (int)(long long)sub_00000001404CE160(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n10 = nLocal9;
        unsigned char nLocal10 = pLocal2->n108;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n18 = nLocal10;
        unsigned char nLocal11 = pLocal2->n109;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n19 = nLocal11;
        unsigned char nLocal12 = pLocal2->n10A;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n1A = nLocal12;
        unsigned char nLocal13 = pLocal2->n10B;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n1B = nLocal13;
        unsigned char nLocal14 = pLocal2->n10C;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n1C = nLocal14;
        return;
    }
    Object_1404C0320_4 tLocal15;
    tLocal15.n00 = (unsigned short)pLocal2->n00;
    tLocal15.n02 = pLocal2->n03;
    tLocal15.p08 = sub_00000001404CC520(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
    tLocal15.n10 = (int)(long long)sub_00000001404CE160(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
    tLocal15.n14 = 0;
    tLocal15.n18 = pLocal2->n108;
    tLocal15.n19 = pLocal2->n109;
    tLocal15.n1A = pLocal2->n10A;
    tLocal15.n1B = pLocal2->n10B;
    tLocal15.n1C = pLocal2->n10C;
    sub_00000001404CD1D0((Object_1404CD1D0*)g_0000000149D5F7E8, &tLocal15);
}
