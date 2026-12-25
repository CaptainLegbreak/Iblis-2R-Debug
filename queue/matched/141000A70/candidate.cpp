// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141000A70;
struct Object_141000A70_1;
struct Object_141000A70_2;
struct Object_141000A70_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_141000A70_2
{
    Object_141000A70_1 t00;                 // 0x00
};
struct Object_141000A70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
};

extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
extern char g_000000014AA30C60[];   // 0x000000014AA30C60
void sub_0000000141008C80(void*);   // 0x0000000141008C80
void* sub_00000001410174C0(void*, void*, void*);   // 0x00000001410174C0

// 0x0000000141000A70
void sub_0000000141000A70(Object_141000A70* pArg1)
{
    if (pArg1)
        sub_00000001410174C0(g_000000014AA30C60, pArg1, (void*)256);
    else
        pArg1 = (Object_141000A70*)g_000000014AA30C60;
    for (int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        g_000000014A96BAE8[nLocal1].n00 = pArg1[nLocal1].n00;
        g_000000014A96BAE8[nLocal1].n01 = pArg1[nLocal1].n01;
        g_000000014A96BAE8[nLocal1].n02 = pArg1[nLocal1].n02;
        g_000000014A96BAE8[nLocal1].n03 = 255;
        if (!pArg1[nLocal1].n00 && !pArg1[nLocal1].n01 && !pArg1[nLocal1].n02)
        {
            Object_141000A70_2 tLocal2 = {};
            g_000000014A96BAE8[nLocal1] = tLocal2.t00;
        }
    }
    sub_0000000141008C80(g_000000014A96BAE8);
}
