// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_14057FD60;
struct Object_14057DA10;
struct Object_14057DA10_1;
struct Object_14057DA10_2;
struct Object_14057DA10_3;
struct Object_14057DA10_4;
struct Object_14057DA10
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14057DA10_1
{
    float f00;                          // 0x00
};
struct Object_14057DA10_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DA10_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14057DA10_4
{
    unsigned char n00;                  // 0x00
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern void* g_0000000149DCCFE8;   // 0x0000000149DCCFE8
extern unsigned char g_0000000149DCCFE9;   // 0x0000000149DCCFE9
extern float g_0000000149DCCFEC;   // 0x0000000149DCCFEC
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void* sub_000000014057FD60(Object_14057FD60*);   // 0x000000014057FD60
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void sub_000000014090B7B0(unsigned char, void*, void*, void*, void*, void*);   // 0x000000014090B7B0
int sub_0000000140A09C00(void*);   // 0x0000000140A09C00
// iblis: differs the caller takes 4 bytes
void sub_0000000140A09F10(void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A09F10
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014057DA10
int sub_000000014057DA10(unsigned char nArg1, Object_14057DA10_2* pArg2, Object_14057DA10_3* pArg3, Object_14057DA10_4* pArg4, unsigned int nArg5, void* pArg6)
{
    if (*(unsigned char*)&g_0000000149DCCFE8)
    {
        void* pLocal1 = sub_000000014057FD60((Object_14057FD60*)sub_0000000140A2E750());
        Object_14057DA10 tLocal2;
        tLocal2.n00 = 1;
        tLocal2.n01 = 1;
        sub_000000014057FC10(pLocal1, &tLocal2);
    }
    float fLocal3 = 1.0f;
    float fLocal4 = 0.0f;
    float fLocal5 = (*(unsigned char*)&g_0000000149DCCFE8 ? g_0000000149DCCFEC : 140.0f - g_0000000149DCCFEC) / 140.0f;
    float fLocal6 = ((Object_14057DA10_1*)sub_00000001404ED230(&fLocal5, &fLocal4, &fLocal3))->f00;
    unsigned char nLocal7 = pArg2->n00;
    unsigned char nLocal8 = pArg3->n00;
    unsigned char nLocal9 = pArg4->n00;
    unsigned int nLocal10 = nArg5;
    if (!nLocal7 && !nLocal8 && !nLocal9)
    {
        unsigned char nLocal11;
        sub_000000014090B7B0(nArg1, pArg6, &nLocal11, &nLocal7, &nLocal8, &nLocal9);
        nLocal10 = nLocal11;
    }
    if (!nLocal7 && !nLocal8 && !nLocal9)
    {
        sub_0000000140A09F10(gpGlobal_007A0634, &nLocal7, &nLocal8, &nLocal9);
        nLocal10 = sub_0000000140A09C00(gpGlobal_007A0634);
    }
    unsigned int nLocal12 = nLocal10;
    if (!nLocal10)
    {
        nLocal12 = 40;
    }
    if (!g_0000000149DCCFE9)
    {
        fLocal6 = 1.0f;
    }
    pArg2->n00 = (unsigned char)(int)sub_000000014057FE60((float)nLocal7, 255.0f, fLocal6);
    pArg3->n00 = (unsigned char)(int)sub_000000014057FE60((float)nLocal8, 82.0f, fLocal6);
    pArg4->n00 = (unsigned char)(int)sub_000000014057FE60((float)nLocal9, 143.0f, fLocal6);
    return (int)sub_000000014057FE60((float)nLocal10, (float)nLocal12, fLocal6);
}
