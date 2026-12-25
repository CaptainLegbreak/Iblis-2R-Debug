// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14057FD60;
struct UNIT;
struct Object_14057C860;
struct Object_14057C860
{
    float f00;                          // 0x00
};

extern unsigned char g_0000000149DCCFE8;   // 0x0000000149DCCFE8
extern unsigned char g_0000000149DCCFE9;   // 0x0000000149DCCFE9
extern float g_0000000149DCCFEC;   // 0x0000000149DCCFEC
void sub_000000014048E7B0(int, unsigned int, int, int);   // 0x000000014048E7B0
void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void* sub_000000014057FD60(Object_14057FD60*);   // 0x000000014057FD60
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
float sub_00000001406EE250(int);   // 0x00000001406EE250
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014057C860
void sub_000000014057C860()
{
    sub_000000014048E7B0(3, 1000, 0x7D0, 1000);
    sub_0000000140601530(0x1282, 0, 0, 0, 0);
    sub_00000001406EE250(75);
    g_0000000149DCCFE8 = 1;
    g_0000000149DCCFE9 = 1;
    float fLocal3;
    if (!(0.0f >= g_0000000149DCCFEC) && !(g_0000000149DCCFEC >= 140.0f))
    {
        float fLocal1 = 140.0f - g_0000000149DCCFEC;
        float fLocal2 = 0.0f;
        fLocal3 = ((Object_14057C860*)sub_0000000140547790(&fLocal2, &fLocal1))->f00;
    }
    else
    {
        fLocal3 = 0.0f;
    }
    g_0000000149DCCFEC = fLocal3;
    void* pLocal4 = sub_000000014057FD60((Object_14057FD60*)sub_0000000140A2E750());
    unsigned char nLocal5 = 1;
    unsigned char nLocal6 = 0;
    sub_000000014057FC10(pLocal4, &nLocal5);
}
