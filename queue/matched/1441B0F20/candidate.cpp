// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B0F20;
struct Object_1441B0F20_1;
struct Object_1441B0F20_2;
struct Object_1441B0F20_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1441B0F20_1
{
    void* _unk0x00[3];
};
struct Object_1441B0F20
{
    void* _unk0x00[4];
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74
void* sub_000000014414D770(void*);   // 0x000000014414D770
void sub_00000001441B0250(void*);   // 0x00000001441B0250
int sub_00000001441B02C0(void*, int);   // 0x00000001441B02C0
int sub_00000001441B0360(void*, void*);   // 0x00000001441B0360
void sub_00000001441B10B0(void*, void*, void*, void*);   // 0x00000001441B10B0

// 0x00000001441B0F20
void sub_00000001441B0F20(Object_1441B0F20_2* pArg1, void* pArg2)
{
    Object_1441B0F20 tLocal1;
    sub_000000014414D770(&tLocal1);
    Object_1441B0F20_1 tLocal2;
    sub_000000014414D770(&tLocal2);
    int nLocal3 = sub_00000001441B02C0(&tLocal1, pArg1->n08);
    if (nLocal3 != 0)
    {
        g_000000014B88EA74 = nLocal3;
        sub_00000001441B0250(&tLocal2);
        sub_00000001441B0250(&tLocal1);
        return;
    }
    nLocal3 = sub_00000001441B0360(&tLocal2, pArg1);
    if (nLocal3 != 0)
    {
        g_000000014B88EA74 = nLocal3;
        sub_00000001441B0250(&tLocal2);
        sub_00000001441B0250(&tLocal1);
        return;
    }
    sub_00000001441B10B0(&tLocal2, pArg2, &tLocal1, pArg1);
    sub_00000001441B0250(&tLocal2);
    sub_00000001441B0250(&tLocal1);
}
