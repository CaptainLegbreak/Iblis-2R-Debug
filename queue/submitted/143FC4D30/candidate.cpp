// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_143FC6DB0;
struct Object_14041E610;
struct Object_143FC2D40;
struct Object_143FC2D40_1;
struct Object_143FC2D80;
struct Object_143FC3EB0;
struct Object_143FC6B90;
struct Object_143FC83C0_1;
struct Object_143FC8410_1;
struct UNIT;
struct Object_143FC4D30;
struct Object_143FC4D30_1;
struct Object_143FC4D30_2;
struct Object_143FC4D30_3;
struct Object_143FC4D30_4;
struct Object_143FC4D30_5;
struct Object_143FC4D30_6;
struct Object_143FC4D30_7;
struct Object_143FC4D30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2917];
    unsigned char n2918;                // 0x2918
};
struct Object_143FC4D30_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
    int _unk0x18;
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[19];
    int _unk0xC0;
    unsigned char nC4;                  // 0xC4
    unsigned char _unk0xC5;
    unsigned short _unk0xC6;
    void* _unk0xC8[21];
};
struct Object_143FC4D30_2
{
    long long _unk0x00[20];
};
struct Object_143FC4D30_3
{
    long long _unk0x00[20];
};
struct Object_143FC4D30_4
{
    long long _unk0x00[3];
};
struct Object_143FC4D30_5
{
    void* _unk0x00[2];
};
struct Object_143FC4D30_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x11F];
    unsigned char n144;                 // 0x144
};
struct Object_143FC4D30_7
{
    long long _unk0x00[2];
};

struct sub_0000000143FC7A40_Vector
{
    void sub_0000000143FC7A40();   // 0x0000000143FC7A40
    void* _unk0x00[1];
};
struct Object_143FC8510
{
    void* sub_0000000143FC8510(unsigned long long, void*);   // 0x0000000143FC8510
    void* _unk0x00[1];
};
struct Vector_143FC6DB0
{
    Element_143FC6DB0& operator[](unsigned long long);   // 0x0000000143FC6DB0
    void* _unk0x00[1];
};
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void sub_00000001406BCED0(int*, int*);   // 0x00000001406BCED0
bool sub_00000001406BD0A0(void*, void*, void*, int, int, unsigned char);   // 0x00000001406BD0A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_000000014158F810();   // 0x000000014158F810
void* sub_0000000143FC2D40(Object_143FC2D40_1*, Object_143FC2D40*);   // 0x0000000143FC2D40
void* sub_0000000143FC2D80(Object_143FC2D80*);   // 0x0000000143FC2D80
bool sub_0000000143FC3EB0(void*, Object_143FC3EB0*, unsigned char);   // 0x0000000143FC3EB0
void sub_0000000143FC4110(void*);   // 0x0000000143FC4110
bool sub_0000000143FC4A40(void*, void*, int, int, int);   // 0x0000000143FC4A40
bool sub_0000000143FC55C0(void*, void*);   // 0x0000000143FC55C0
void* sub_0000000143FC6B90(Object_143FC6B90*);   // 0x0000000143FC6B90
void* sub_0000000143FC6E40(void**);   // 0x0000000143FC6E40
void sub_0000000143FC6EB0(void*);   // 0x0000000143FC6EB0
void* sub_0000000143FC83C0(Object_143FC83C0_1*, void*);   // 0x0000000143FC83C0
void* sub_0000000143FC8410(Object_143FC8410_1*, void*);   // 0x0000000143FC8410
void* sub_0000000143FC8630(void*);   // 0x0000000143FC8630

// 0x0000000143FC4D30
void sub_0000000143FC4D30(Object_143FC4D30* pArg1)
{
    unsigned char nLocal1 = 0;
    sub_0000000143FC4110(pArg1);
    ((sub_0000000143FC7A40_Vector*)(&pArg1->n00))->sub_0000000143FC7A40();
    Object_143FC4D30_1 tLocal2;
    sub_0000000143FC6B90((Object_143FC6B90*)(&tLocal2.n20));
    void* pLocal3 = sub_0000000143FC2D80((Object_143FC2D80*)sub_000000014158F810());
    Object_143FC4D30_3 tLocal4;
    *(Object_143FC4D30_2*)(&tLocal2.nC4) = *(Object_143FC4D30_2*)sub_0000000143FC2D40((Object_143FC2D40_1*)pLocal3, (Object_143FC2D40*)(&tLocal4));
    void* pLocal5 = pArg1;
    ((Object_143FC8510*)pLocal5)->sub_0000000143FC8510((unsigned long long)sub_0000000143FC8630(&pArg1->n2918), &tLocal2.n20);
    int nLocal6 = 0;
    int nLocal7 = 0;
    sub_00000001406BCED0(&nLocal6, &nLocal7);
    int nLocal8 = 0;
    void* pLocal9 = &pArg1->n2918;
    void* pLocal10;
    sub_0000000143FC83C0((Object_143FC83C0_1*)pLocal9, &pLocal10);
    void* pLocal11;
    for (; (pLocal11 = &pArg1->n2918, sub_0000000143FC55C0(&pLocal10, sub_0000000143FC8410((Object_143FC8410_1*)pLocal11, &tLocal2))); sub_0000000143FC6EB0(&pLocal10))
    {
        *(Object_143FC4D30_4*)(&tLocal2.n08) = *(Object_143FC4D30_4*)sub_0000000143FC6E40(&pLocal10);
        void* pLocal12 = sub_000000014039C750(tLocal2.n0C, 4);
        void* pLocal13 = pArg1;
        Object_143FC4D30_6* pLocal14 = (Object_143FC4D30_6*)&((Vector_143FC6DB0*)pLocal13)->operator[]((long long)nLocal8);
        if (UnitGetMode((UNIT const*)pLocal12) != 3)
        {
            continue;
        }
        Object_143FC4D30_5 tLocal15;
        sub_000000014041BE00(&tLocal15);
        if (!sub_00000001406BD0A0(pLocal12, &pLocal14->n24, &tLocal15, nLocal6, nLocal7, 0))
        {
            continue;
        }
        unsigned char nLocal16 = 1;
        nLocal16 = (unsigned char)sub_0000000143FC4A40(pArg1, &tLocal15, nLocal7, nLocal6, nLocal8);
        if (sub_000000014041E610((Object_14041E610*)(&tLocal15)) > nLocal7 || sub_000000014041E520(&tLocal15) < nLocal6)
        {
            nLocal16 = 0;
        }
        if (!nLocal16)
        {
            continue;
        }
        *(Object_143FC4D30_7*)pLocal14 = *(Object_143FC4D30_7*)(&tLocal15);
        pLocal14->n10 = UnitGetIdEx((UNIT*)pLocal12, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems_controller.cpp", 411);
        pLocal14->n144 = tLocal2.n1C;
        nLocal1 = (unsigned char)sub_0000000143FC3EB0(pArg1, (Object_143FC3EB0*)pLocal14, nLocal1);
        ++nLocal8;
    }
}
