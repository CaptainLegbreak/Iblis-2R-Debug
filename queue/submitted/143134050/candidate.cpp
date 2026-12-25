// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143134050;
struct Object_143134050
{
    char _unk0x00[0x2220];
    float f2220;                            // 0x2220
    int n2224;                              // 0x2224
    int n2228;                              // 0x2228
    float f222C;                            // 0x222C
};

extern int g_0000000149A99ED4;   // 0x0000000149A99ED4
float sub_00000001429510E0(void*, void*, void*, int);   // 0x00000001429510E0
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142959540(void*);   // 0x0000000142959540
float sub_0000000142959A60();   // 0x0000000142959A60

// 0x0000000143134050
float sub_0000000143134050(Object_143134050* pArg1)
{
    if (sub_0000000142959540((void*)"SMAA"))
    {
        sub_00000001429510E0((void*)"Quality", &g_0000000149A99ED4, (void*)"Low", -1);
        if (g_0000000149A99ED4 == 0)
        {
            pArg1->f2220 = 0.15f;
            pArg1->n2224 = 4;
        }
        else if (g_0000000149A99ED4 == 1)
        {
            pArg1->f2220 = 0.1f;
            pArg1->n2224 = 8;
        }
        else if (g_0000000149A99ED4 == 2)
        {
            pArg1->f2220 = 0.1f;
            pArg1->n2224 = 16;
            pArg1->n2228 = 8;
            pArg1->f222C = 0.25f;
        }
        else if (g_0000000149A99ED4 == 3)
        {
            pArg1->f2220 = 0.05f;
            pArg1->n2224 = 32;
            pArg1->n2228 = 16;
            pArg1->f222C = 0.25f;
        }
        else
        {
            sub_0000000142952520((void*)"Threshold", &pArg1->f2220, 0.0f, 0.5f, (void*)"%.3f", 1.0f);
            sub_0000000142952790((void*)"Max search steps", &pArg1->n2224, 0, 32, (void*)"%d");
            sub_0000000142952790((void*)"Max diag search steps", &pArg1->n2228, 0, 20, (void*)"%d");
            sub_0000000142952520((void*)"Corner rounding normalized", &pArg1->f222C, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        }
        return sub_0000000142959A60();
    }
}
