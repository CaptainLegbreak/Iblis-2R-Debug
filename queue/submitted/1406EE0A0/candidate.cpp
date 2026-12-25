// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EE0A0;
struct Object_1406EE0A0_1;
struct Object_1406EE0A0_2;
struct Object_1406EE0A0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1406EE0A0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1406EE0A0
{
    unsigned char n00;                      // 0x00
};

extern int g_0000000149E8C240;   // 0x0000000149E8C240
extern int g_0000000149E8C244;   // 0x0000000149E8C244
extern unsigned char g_0000000149E8C254;   // 0x0000000149E8C254
extern unsigned char g_0000000149E8C255;   // 0x0000000149E8C255
void sub_0000000140604BC0(int, int);   // 0x0000000140604BC0
void sub_0000000140604C90(int, int);   // 0x0000000140604C90
void* sub_00000001406E1D60(void*, void*, unsigned char);   // 0x00000001406E1D60
void* sub_00000001406E1DB0(void*, void*, unsigned char);   // 0x00000001406E1DB0
void sub_00000001406EF9D0(void*, unsigned char);   // 0x00000001406EF9D0
void sub_00000001406EFA90(void*, unsigned char);   // 0x00000001406EFA90
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void WaitForAsyncVfxAttributesJob();   // 0x00000001416FD900

// 0x00000001406EE0A0
void sub_00000001406EE0A0(unsigned char nArg1)
{
    sub_0000000140604C90(0, 0);
    sub_0000000140604BC0(0, 0);
    g_0000000149E8C240 = 0;
    g_0000000149E8C244 = 0;
    g_0000000149E8C254 = 1;
    g_0000000149E8C255 = nArg1;
    WaitForAsyncVfxAttributesJob();
    Object_1406EE0A0 tLocal1 = {};
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406EE0A0_1 tLocal3 = {};
    void* pLocal4;
    void* pLocal5 = sub_00000001406E1D60(pLocal2, &pLocal4, tLocal3.n00);
    unsigned char nLocal6 = tLocal1.n00;
    sub_00000001406EF9D0(pLocal5, nLocal6);
    Object_1406EE0A0_2 tLocal7 = {};
    void* pLocal8;
    void* pLocal9 = sub_00000001406E1DB0(pLocal2, &pLocal8, tLocal7.n00);
    unsigned char nLocal10 = tLocal1.n00;
    sub_00000001406EFA90(pLocal9, nLocal10);
}
