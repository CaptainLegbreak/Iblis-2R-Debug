// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439C24D0;
struct Object_1439C24D0_1;
struct Object_1439C24D0_2;
struct Object_1439D4CD0;
struct Object_1439C24D0_2
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_1439C24D0_1
{
    void* _unk0x00[2];
};
struct Object_1439C24D0
{
    char _unk0x00[0x10];
};

extern char g_000000014B0E7A3C[];   // 0x000000014B0E7A3C
extern unsigned char g_000000014B0E7B5C;   // 0x000000014B0E7B5C
extern unsigned char g_000000014B0E7B5D;   // 0x000000014B0E7B5D
extern unsigned char g_000000014B0E7C2C;   // 0x000000014B0E7C2C
extern unsigned char g_000000014B0E7C90;   // 0x000000014B0E7C90
void* sub_00000001439C62B0(void*, float, float, float, float);   // 0x00000001439C62B0
void sub_00000001439CA200(void*, void*, void*, int);   // 0x00000001439CA200
void sub_00000001439CB360(int);   // 0x00000001439CB360
void sub_00000001439CBFD0(int);   // 0x00000001439CBFD0
void sub_00000001439CC6A0(int);   // 0x00000001439CC6A0
void sub_00000001439CD1E0(void*, void*, void*, int);   // 0x00000001439CD1E0
void sub_00000001439CE930(void*, void*, void*, void*);   // 0x00000001439CE930
void sub_00000001439CF040(void*, void*, void*, void*);   // 0x00000001439CF040
void sub_00000001439CF7D0(void*, void*, void*, void*);   // 0x00000001439CF7D0
void sub_00000001439D4CD0(Object_1439D4CD0*);   // 0x00000001439D4CD0
void sub_00000001439D4DD0(void*, void*, void*);   // 0x00000001439D4DD0

// 0x00000001439C24D0
void sub_00000001439C24D0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, Object_1439D4CD0* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    sub_00000001439CA200(pArg1, pArg2, pArg5, nArg4);
    if (pArg6)
        sub_00000001439D4CD0(pArg6);
    Object_1439C24D0 tLocal1;
    Object_1439C24D0_1 tLocal2;
    tLocal1 = *(Object_1439C24D0*)sub_00000001439C62B0(&tLocal2, 0.0f, 0.0f, 0.0f, 0.0f);
    Object_1439C24D0_2 tLocal3;
    sub_00000001439D4DD0(&tLocal3, &tLocal1, g_000000014B0E7A3C);
    if (!g_000000014B0E7C90 && 0.001f > tLocal3.f08)
        return;
    int nLocal4 = 0;
    if (g_000000014B0E7B5D && !g_000000014B0E7C2C)
    {
        switch (nArg3)
        {
        case 1:
            sub_00000001439CF7D0(pArg5, pArg6, &nLocal4, pArg7);
            break;
        case 0:
            sub_00000001439CE930(pArg5, pArg6, &nLocal4, pArg7);
            break;
        case 2:
            sub_00000001439CF040(pArg5, pArg6, &nLocal4, pArg7);
        }
    }
    if (pArg8 && !g_000000014B0E7B5C)
        sub_00000001439CD1E0(pArg8, pArg5, pArg9, nArg3);
    if (!g_000000014B0E7C2C)
    {
        switch (nArg3)
        {
        case 1:
            sub_00000001439CB360(nLocal4);
            break;
        case 0:
            sub_00000001439CC6A0(nLocal4);
            break;
        case 2:
            sub_00000001439CBFD0(nLocal4);
        }
    }
}
