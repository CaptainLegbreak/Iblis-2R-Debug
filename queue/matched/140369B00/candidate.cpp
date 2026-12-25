// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140369B00;
struct Object_140369B00
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

extern char g_0000000145BB0318[];   // 0x0000000145BB0318
extern char g_0000000145BB0320[];   // 0x0000000145BB0320
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2C1B4;   // 0x0000000149D2C1B4
extern unsigned char g_0000000149D2C1B8[];   // 0x0000000149D2C1B8
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
bool sub_000000014036F070();   // 0x000000014036F070
int sub_0000000140372E90(int);   // 0x0000000140372E90
void* sub_0000000140388AC0(float, void*);   // 0x0000000140388AC0
void* sub_000000014038C210(void*, void*);   // 0x000000014038C210
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
bool sub_0000000141979E60();   // 0x0000000141979E60

// 0x0000000140369B00
void* sub_0000000140369B00()
{
    Object_140369B00 tLocal1;
    tLocal1.f00 = 0.0f;
    tLocal1.f04 = 0.0f;
    if (!sub_000000014036F070() || gfGameRunning == 0 || g_0000000149D2C1B4 != 0 || !sub_00000001405130C0((char*)sub_0000000140512880()) || sub_0000000140404390() || sub_0000000141979E60())
        return (void*)*(long long*)&tLocal1;
    g_0000000149D2C1B4 = 0;
    unsigned char nLocal2 = 0;
    if (g_0000000149D2C1B8[sub_0000000140372E90(63)])
    {
        void* pLocal3 = sub_0000000140388AC0(1.0f, g_0000000145BB0320);
        sub_000000014038C210(&tLocal1, &pLocal3);
        nLocal2 = 1;
    }
    else if (g_0000000149D2C1B8[sub_0000000140372E90(65)])
    {
        void* pLocal4 = sub_0000000140388AC0(-1.0f, g_0000000145BB0320);
        sub_000000014038C210(&tLocal1, &pLocal4);
        nLocal2 = 1;
    }
    if (g_0000000149D2C1B8[sub_0000000140372E90(64)])
    {
        void* pLocal5 = sub_0000000140388AC0(1.0f, g_0000000145BB0318);
        sub_000000014038C210(&tLocal1, &pLocal5);
        nLocal2 = 1;
    }
    else if (g_0000000149D2C1B8[sub_0000000140372E90(66)])
    {
        void* pLocal6 = sub_0000000140388AC0(-1.0f, g_0000000145BB0318);
        sub_000000014038C210(&tLocal1, &pLocal6);
        nLocal2 = 1;
    }
    if (nLocal2)
        sub_0000000140368290(1);
    return (void*)*(long long*)&tLocal1;
}
