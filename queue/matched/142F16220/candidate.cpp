// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F16220;
struct Object_142F16220
{
    char _unk0x00[0x138449];
    unsigned char n138449;                  // 0x138449
    unsigned char n13844A;                  // 0x13844A
    unsigned char n13844B;                  // 0x13844B
    unsigned char n13844C;                  // 0x13844C
    unsigned char n13844D;                  // 0x13844D
    char _unk0x13844E[0x2];
    unsigned char n138450;                  // 0x138450
    unsigned char n138451;                  // 0x138451
    char _unk0x138452[0x4];
    unsigned char n138456;                  // 0x138456
    char _unk0x138457[0x182];
    unsigned char n1385D9;                  // 0x1385D9
};

extern char g_000000014B023218[];   // 0x000000014B023218
extern char g_000000014B023219[];   // 0x000000014B023219
extern char g_000000014B02321A[];   // 0x000000014B02321A
extern char g_000000014B02321B[];   // 0x000000014B02321B
extern char g_000000014B02321C[];   // 0x000000014B02321C
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142F25E60(void*);   // 0x0000000142F25E60
void sub_0000000142F26050(void*);   // 0x0000000142F26050
void sub_0000000142F263D0(void*, void*);   // 0x0000000142F263D0
void sub_0000000142F327E0(void*, void*, void*);   // 0x0000000142F327E0
void sub_0000000142F32910(void*, void*, void*);   // 0x0000000142F32910
void sub_0000000142F32A40(void*, void*, void*);   // 0x0000000142F32A40
void sub_0000000142F32B70(void*, void*, void*);   // 0x0000000142F32B70
void sub_0000000142F32CA0(void*, void*, void*);   // 0x0000000142F32CA0

// 0x0000000142F16220
void sub_0000000142F16220(Object_142F16220* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    if (pArg1->n138449)
    {
        sub_0000000142F32A40(g_000000014B023218, pArg1, pLocal1);
        sub_0000000142F32910(g_000000014B023219, pArg1, pLocal1);
        sub_0000000142F32B70(g_000000014B02321A, pArg1, pLocal1);
        sub_0000000142F327E0(g_000000014B02321B, pArg1, pLocal1);
        sub_0000000142F25E60(pArg1);
        sub_0000000142F26050(pArg1);
    }
    else
    {
        if (pArg1->n13844A)
            sub_0000000142F32A40(g_000000014B023218, pArg1, pLocal1);
        if (pArg1->n13844B)
            sub_0000000142F32910(g_000000014B023219, pArg1, pLocal1);
        if (pArg1->n13844C)
            sub_0000000142F32B70(g_000000014B02321A, pArg1, pLocal1);
        if (pArg1->n13844D)
            sub_0000000142F327E0(g_000000014B02321B, pArg1, pLocal1);
        if (pArg1->n138450)
            sub_0000000142F25E60(pArg1);
        if (pArg1->n138451)
            sub_0000000142F26050(pArg1);
    }
    if (pArg1->n138456)
        sub_0000000142F32CA0(g_000000014B02321C, pArg1, pLocal1);
    if (pArg1->n1385D9)
        sub_0000000142F263D0(pArg1, pLocal1);
}
