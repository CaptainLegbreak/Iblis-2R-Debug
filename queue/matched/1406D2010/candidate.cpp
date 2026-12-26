// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1406CAD80;
struct Object_1406CB070_2;
struct Object_1406D2010;
struct Object_1406D2010_1;
struct Object_1406D2010_2;
struct Object_1406D2010_3;
struct Object_1406D2010_4;
struct Object_1406D2010_2;
struct Object_1406D2010_6;
struct Object_1406D2010_7;
struct Object_1406D2010_8;
struct Object_1406D2010
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    char _unk0x24[0xDC];
    float f100;                         // 0x100
    float f104;                         // 0x104
    unsigned char n108;                 // 0x108
};
struct Object_1406D2010_1
{
    void* _unk0x00[2];
};
struct Object_1406D2010_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1406D2010_3
{
    void* p00;                          // 0x00
};
struct Object_1406D2010_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1406D2010_6
{
    long long _unk0x00[24];
};
struct Object_1406D2010_7
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1406D2010_8
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};

extern int g_000000014996FB18;   // 0x000000014996FB18
extern float g_0000000149976A1C;   // 0x0000000149976A1C
extern char g_0000000149E8B430[];   // 0x0000000149E8B430
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000140421D10();   // 0x0000000140421D10
bool sub_0000000140421D20();   // 0x0000000140421D20
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
void* sub_00000001406C7BE0(void*, void*);   // 0x00000001406C7BE0
void* sub_00000001406CAD80(void*, void*, Object_1406CAD80*);   // 0x00000001406CAD80
void sub_00000001406CAF70(void*, float, int, int);   // 0x00000001406CAF70
void* sub_00000001406CB070(Object_1406CB070_2*, void*, void*, Object_1406D2010_2, unsigned char, unsigned char);   // 0x00000001406CB070
// iblis: differs a struct is passed by value
int sub_00000001406CBB60(void*, int);   // 0x00000001406CBB60
Object_1406D2010_2 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it hands back a struct
bool sub_00000001406CC4E0(void*, int, void*, void*, Object_1406D2010_2);   // 0x00000001406CC4E0
// iblis: differs a struct is passed by value
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
float sub_00000001406D2E70(void*, void*);   // 0x00000001406D2E70
void* sub_00000001406E3D00(void*, float, float);   // 0x00000001406E3D00
void sub_00000001406E50E0(void*);   // 0x00000001406E50E0
void* sub_00000001406E68B0(void*);   // 0x00000001406E68B0
void* sub_000000014155CF70();   // 0x000000014155CF70
void sub_00000001415663A0(void*);   // 0x00000001415663A0
bool sub_0000000141566E10(void*);   // 0x0000000141566E10
void sub_0000000141567330(void*, int);   // 0x0000000141567330
void sub_0000000141567780(void*, float, float, float);   // 0x0000000141567780
void* sub_00000001419EA940();   // 0x00000001419EA940

// 0x00000001406D2010
void sub_00000001406D2010(Object_1406D2010_4* pArg1, int nArg2, void* pArg3, Object_1406D2010* pArg4)
{
    if (sub_000000014060C5D0(&pArg4->n00))
    {
        unsigned char nLocal1 = 0;
        if (!pArg4->n20)
        {
            sub_00000001415663A0(&pArg4->n00);
            nLocal1 = 1;
        }
        if (nLocal1 || !sub_0000000141566E10(&pArg4->n00))
        {
            Object_1406D2010_1 tLocal2;
            sub_000000014060BB40(&tLocal2, 0);
            Handle_14068CC20(&pArg4->n00, &tLocal2);
            sub_000000014060C040(&tLocal2);
        }
    }
    Object_1406D2010_2 tLocal3 = sub_00000001406CBE10(pArg3, ((Object_1406D2010_3*)sub_00000001406E68B0(&pArg1->n00))->p00);
    Object_1406D2010_6 tLocal4;
    sub_00000001406CAD80(&tLocal4, pArg3, (Object_1406CAD80*)pArg4);
    if (!sub_00000001403975D0(&tLocal4) && sub_0000000140608580(&pArg4->n00, 0))
    {
        if (sub_00000001406CC4E0(pArg1->p10, nArg2, pArg4, pArg3, tLocal3))
        {
            pArg4->n18 = 0;
            FreeBuffer(*(Buffer*)(&tLocal4));
            return;
        }
        void* pLocal5 = sub_00000001419EA940();
        if (!pArg4->n18)
        {
            void* pLocal6;
            sub_00000001406E3D00(&pLocal6, pArg4->f100, pArg4->f104);
            pArg4->n18 = (unsigned long long)(sub_00000001406D2E70(&pLocal6, g_0000000149E8B430) * 1000.0f) + (long long)pLocal5;
        }
        else
        {
            if (pLocal5 >= (void*)pArg4->n18)
            {
                pArg4->n18 = 0;
                if (sub_0000000140421D10())
                {
                    bool nLocal7 = !sub_00000001405349A0(&pArg4->f100);
                    unsigned char nLocal8 = pArg4->n108;
                    void* pLocal9 = c_str(&tLocal4);
                    Object_1406D2010_7 tLocal10;
                    sub_00000001406CB070((Object_1406CB070_2*)(&tLocal10), pLocal9, pArg3, tLocal3, nLocal8, (unsigned char)nLocal7);
                    sub_00000001406C7BE0(&pArg4->n00, &tLocal10);
                    pArg4->n10 = tLocal10.n10;
                    pArg4->n20 = tLocal10.n14;
                    if (sub_000000014060C5D0(&pArg4->n00) && sub_0000000140421D20())
                    {
                        sub_0000000141567330(&pArg4->n00, 1);
                        sub_00000001406CAF70(&pArg4->n00, ((Object_1406D2010_8*)sub_000000014155CF70())->f38, 1, tLocal10.n14);
                    }
                    sub_00000001406E50E0(&tLocal10);
                }
            }
        }
    }
    if (sub_00000001406D0AB0(&pArg4->n00, 0))
    {
        pArg4->n20 = sub_00000001406CBB60(&pArg4->n00, pArg4->n20);
        float fLocal11 = (float)g_000000014996FB18 / 100.0f;
        float fLocal12 = g_0000000149976A1C;
        sub_0000000141567330(&pArg4->n00, (int)((float)pArg4->n20 * fLocal11 * fLocal12));
        if (sub_00000001406CC4E0(pArg1->p10, nArg2, pArg4, pArg3, tLocal3))
        {
            sub_00000001406CAF70(&pArg4->n00, 0.5f, pArg4->n20, 0);
        }
        sub_0000000141567780(&pArg4->n00, tLocal3.f00, tLocal3.f04, tLocal3.f08);
    }
    FreeBuffer(*(Buffer*)(&tLocal4));
}
