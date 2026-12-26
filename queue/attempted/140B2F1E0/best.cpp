// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B32E40;
struct Object_140B2F1E0;
struct Object_140B2F1E0_1;
struct Object_140B2F1E0_2;
struct Object_140B2F1E0_3;
struct Object_140B2F1E0_4;
struct Object_140B2F1E0
{
    void* p00;                          // 0x00
};
struct Object_140B2F1E0_1
{
    float f00;                          // 0x00
};
struct Object_140B2F1E0_2
{
    void* p00;                          // 0x00
};
struct Object_140B2F1E0_3
{
    void* p00;                          // 0x00
};
struct Object_140B2F1E0_4
{
    void* _unk0x00[2];
};

extern unsigned long long g_0000000149E92AF8;   // 0x0000000149E92AF8
extern unsigned long long g_0000000149E92B00;   // 0x0000000149E92B00
extern unsigned long long g_0000000149E92B08;   // 0x0000000149E92B08
extern char g_0000000149E92B10[];   // 0x0000000149E92B10
extern char g_0000000149E92B28[];   // 0x0000000149E92B28
extern char g_0000000149E92B40[];   // 0x0000000149E92B40
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_0000000140B32D20(void**, void**, void*);   // 0x0000000140B32D20
void* sub_0000000140B32DB0(void*, void*, void*);   // 0x0000000140B32DB0
void* sub_0000000140B32E40(Object_140B32E40*, Object_140B32E40*, void*);   // 0x0000000140B32E40
void* sub_0000000140B33FD0(void*, void*);   // 0x0000000140B33FD0
void* sub_0000000140B34030(void*, void*);   // 0x0000000140B34030
void* sub_0000000140B34180(void*, void*);   // 0x0000000140B34180
void* sub_0000000140B37840(void*);   // 0x0000000140B37840
void* sub_0000000140B37860(void*);   // 0x0000000140B37860
void* sub_0000000140B378A0(void*);   // 0x0000000140B378A0
void* sub_0000000140B37DF0(void*);   // 0x0000000140B37DF0
void* sub_0000000140B37E20(void*);   // 0x0000000140B37E20
void* sub_0000000140B37E70(void*);   // 0x0000000140B37E70

// 0x0000000140B2F1E0
float sub_0000000140B2F1E0(void* pArg1, unsigned char nArg2)
{
    switch (nArg2)
    {
    case 0:
    {
        if (g_0000000149E92AF8 > 0)
        {
                void* pLocal2;
            void* pLocal1 = ((Object_140B2F1E0*)sub_0000000140B34180(&pLocal2, pArg1))->p00;
            void* pLocal3 = pLocal1;
            void* pLocal4 = sub_0000000140B37E70(g_0000000149E92B28);
            void* pLocal5 = sub_0000000140B378A0(g_0000000149E92B28);
            long long nLocal6 = (long long)sub_0000000140B32E40((Object_140B32E40*)pLocal5, (Object_140B32E40*)pLocal4, pLocal3);
            float fLocal7 = 1.0f;
            float fLocal8 = 0.0f;
            float fLocal9 = (float)((long long)nLocal6) / (float)(g_0000000149E92AF8 + 0);
            return ((Object_140B2F1E0_1*)sub_0000000140539080(&fLocal9, &fLocal8, &fLocal7))->f00;
        }
        break;
    }
    case 1:
    {
        if (g_0000000149E92B00 > 0)
        {
                void* pLocal11;
            void* pLocal10 = ((Object_140B2F1E0_2*)sub_0000000140B34030(&pLocal11, pArg1))->p00;
            void* pLocal12 = pLocal10;
            void* pLocal13 = sub_0000000140B37E20(g_0000000149E92B10);
            void* pLocal14 = sub_0000000140B37860(g_0000000149E92B10);
            long long nLocal15 = (long long)sub_0000000140B32DB0(pLocal14, pLocal13, pLocal12);
            float fLocal16 = 1.0f;
            float fLocal17 = 0.0f;
            float fLocal18 = (float)((long long)nLocal15) / (float)(g_0000000149E92B00 + 0);
            return ((Object_140B2F1E0_1*)sub_0000000140539080(&fLocal18, &fLocal17, &fLocal16))->f00;
        }
        break;
    }
    case 2:
    {
        if (g_0000000149E92B08 > 0)
        {
                Object_140B2F1E0_4 tLocal20;
            void* pLocal19 = ((Object_140B2F1E0_3*)sub_0000000140B33FD0(&tLocal20, pArg1))->p00;
            void* pLocal21 = pLocal19;
            void* pLocal22 = sub_0000000140B37DF0(g_0000000149E92B40);
            void* pLocal23 = sub_0000000140B37840(g_0000000149E92B40);
            long long nLocal24 = (long long)sub_0000000140B32D20((void**)pLocal23, (void**)pLocal22, pLocal21);
            float fLocal25 = 1.0f;
            float fLocal26 = 0.0f;
            float fLocal27 = (float)((long long)nLocal24) / (float)(g_0000000149E92B08 + 0);
            return ((Object_140B2F1E0_1*)sub_0000000140539080(&fLocal27, &fLocal26, &fLocal25))->f00;
        }
    }
    }
    return 0.0f;
}
