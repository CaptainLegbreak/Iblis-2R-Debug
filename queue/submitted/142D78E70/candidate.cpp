// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D78E70;
struct Object_142D78E70_1;
struct Object_142D78E70_2;
struct Object_142D78E70_3;
struct Object_142D78E70_3
{
    void* _unk0x00[2];
};
struct Object_142D78E70_2
{
    unsigned char n00;                      // 0x00
};
struct Object_142D78E70_1
{
    void* _unk0x00[3];
};
struct Object_142D78E70
{
    void* _unk0x00[3];
};

extern char g_000000014B01C8C8[];   // 0x000000014B01C8C8
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9A0[];   // 0x000000014B01C9A0
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001412B0020(void**, void*);   // 0x00000001412B0020
void sub_00000001412C7800(void*);   // 0x00000001412C7800
bool sub_0000000142D77470(void*, void*);   // 0x0000000142D77470
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FD90(void*);   // 0x0000000142D8FD90
void* sub_0000000142D90010(void*);   // 0x0000000142D90010
void* sub_0000000142D993D0(void*, void*);   // 0x0000000142D993D0
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9BCD0(void*, void*, void*);   // 0x0000000142D9BCD0
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840

// 0x0000000142D78E70
void sub_0000000142D78E70(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001412B0020(&pLocal1, g_000000014B01C948);
    void* pLocal2;
    sub_0000000141062730(&pLocal2, g_000000014B01C8C8);
    void* pLocal3 = g_000000014B01C9D8;
    Object_142D78E70 tLocal4;
    sub_0000000142D993D0(pLocal3, &tLocal4);
    Object_142D78E70_1 tLocal5;
    sub_0000000142D9A0A0(pLocal3, &tLocal5);
    for (; sub_0000000142D8F520(&tLocal4, &tLocal5); sub_0000000142D90010(&tLocal4))
    {
        Object_142D78E70_2* pLocal6 = (Object_142D78E70_2*)sub_0000000142D8FD90(&tLocal4);
        if (sub_0000000143776840(sub_000000014033DC20(&pLocal6->n00), pArg2) && sub_0000000142D77470(pArg1, sub_000000014033DC20(&pLocal6->n00)))
        {
            Object_142D78E70_3 tLocal7;
            sub_0000000142D9BCD0(g_000000014B01C9A0, &tLocal7, &pLocal6->n00);
        }
    }
    sub_0000000141066960(&pLocal2);
    sub_00000001412C7800(&pLocal1);
}
