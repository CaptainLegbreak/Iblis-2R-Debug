// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145311490;
struct Object_145311490_1;
struct Object_145311490_1
{
    char _unk0x00[0x3];
};
struct Object_145311490
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

extern unsigned char g_00000001493CC620[];   // 0x00000001493CC620
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0

// 0x0000000145311490
void sub_0000000145311490(void* pArg1, Object_145311490* pArg2, Object_145311490_1* pArg3)
{
    Object_145311490* pLocal1 = pArg2;
    while (pArg3 >= (Object_145311490_1*)3)
    {
        unsigned int nLocal2 = pLocal1->n00 << 16 | pLocal1->n01 << 8 | pLocal1->n02;
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal2 >> 18 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal2 >> 12 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal2 >> 6 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal2 & 0x3F)]);
        ++pLocal1;
        --pArg3;
    }
    unsigned int nLocal3;
    unsigned int nLocal4;
    switch ((unsigned long long)pArg3)
    {
    case 1:
        nLocal3 = pLocal1->n00 << 16;
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal3 >> 18 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal3 >> 12 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, 61);
        sub_0000000144B0BEA0(pArg1, 61);
        break;
    case 2:
        nLocal4 = pLocal1->n00 << 16 | pLocal1->n01 << 8;
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal4 >> 18 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal4 >> 12 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, g_00000001493CC620[(unsigned long long)(nLocal4 >> 6 & 0x3F)]);
        sub_0000000144B0BEA0(pArg1, 61);
    }
}
