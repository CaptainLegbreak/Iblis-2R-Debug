// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C5DE30;
struct Object_143C5DE30_1;
struct Object_143C5DE30_2;
struct Object_143C5DE30_3;
struct Object_143C5DE30_4;
struct Object_143C5DE30_5;
struct Object_143C5DE30_6;
struct Object_143C5DE30_7;
struct Object_143C5DE30_7
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
};
struct Object_143C5DE30_6
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
};
struct Object_143C5DE30_5
{
    char _unk0x00[0x18];
};
struct Object_143C5DE30_4
{
    char _unk0x00[0x18];
};
struct Object_143C5DE30_3
{
    char _unk0x00[0x18];
};
struct Object_143C5DE30_2
{
    char _unk0x00[0x20];
};
struct Object_143C5DE30_1
{
    char _unk0x00[0xA0];
};
struct Object_143C5DE30
{
    char _unk0x00[0xA0];
};

extern char g_000000014B12B6E8[];   // 0x000000014B12B6E8
extern char g_000000014B12B780[];   // 0x000000014B12B780
float sub_0000000140F81C20(void*);   // 0x0000000140F81C20
void* sub_0000000143C5F3C0(void*, void*);   // 0x0000000143C5F3C0
bool sub_0000000143C5FB80(void*, void*);   // 0x0000000143C5FB80
void* sub_0000000143C5FCE0(void*);   // 0x0000000143C5FCE0
void* sub_0000000143C60E70(void*, void*);   // 0x0000000143C60E70
void* sub_0000000143C60FB0(void*, void*, void*);   // 0x0000000143C60FB0

// 0x0000000143C5DE30
bool sub_0000000143C5DE30(int nArg1, void* pArg2, int* pArg3)
{
    bool bLocal1 = false;
    Object_143C5DE30 tLocal2;
    Object_143C5DE30_1 tLocal3;
    Object_143C5DE30_2 tLocal4;
    Object_143C5DE30_3 tLocal5;
    Object_143C5DE30_4 tLocal6;
    Object_143C5DE30_5 tLocal7;
    switch (nArg1)
    {
    case 0:
        sub_0000000143C5F3C0(&tLocal3, pArg2);
        sub_0000000143C60FB0(g_000000014B12B780, &tLocal7, &tLocal3);
        sub_0000000140F81C20(&tLocal3);
        if (sub_0000000143C5FB80(&tLocal7, sub_0000000143C60E70(g_000000014B12B780, &tLocal5)))
        {
            *pArg3 = ((Object_143C5DE30_6*)sub_0000000143C5FCE0(&tLocal7))->n98;
            bLocal1 = true;
        }
        break;
    case 1:
        sub_0000000143C5F3C0(&tLocal2, pArg2);
        sub_0000000143C60FB0(g_000000014B12B6E8, &tLocal6, &tLocal2);
        sub_0000000140F81C20(&tLocal2);
        if (sub_0000000143C5FB80(&tLocal6, sub_0000000143C60E70(g_000000014B12B6E8, &tLocal4)))
        {
            *pArg3 = ((Object_143C5DE30_7*)sub_0000000143C5FCE0(&tLocal6))->n98;
            bLocal1 = true;
        }
    }
    return bLocal1;
}
