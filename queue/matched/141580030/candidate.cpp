// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141580030;
struct Object_141580030_1;
struct Object_141580030_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141580030
{
    char _unk0x00[0x8E0];
};

extern char g_000000014AAE0090[];   // 0x000000014AAE0090
void* sub_00000001415869A0(void*, void*);   // 0x00000001415869A0
void sub_00000001415874E0(void*, void*, void*, void*, unsigned char);   // 0x00000001415874E0
void* sub_0000000141587FE0(void*, void*);   // 0x0000000141587FE0
void* sub_0000000141588040(void*);   // 0x0000000141588040
void sub_0000000141588D80(void*);   // 0x0000000141588D80
void* sub_000000014158CA40(void*);   // 0x000000014158CA40
void* sub_000000014158CE30(void*);   // 0x000000014158CE30

// 0x0000000141580030
void* sub_0000000141580030(void* pArg1)
{
    Object_141580030 tLocal1;
    sub_0000000141588040(&tLocal1);
    Object_141580030_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    unsigned char nLocal5 = nLocal4;
    void* pLocal6;
    void* pLocal7 = *(void**)sub_00000001415869A0(&pLocal6, &tLocal1);
    void* pLocal8 = pLocal7;
    void* pLocal9 = pLocal8;
    void* pLocal10 = sub_000000014158CE30(g_000000014AAE0090);
    void* pLocal11 = sub_000000014158CA40(g_000000014AAE0090);
    void* pLocal12;
    sub_00000001415874E0(&pLocal12, pLocal11, pLocal10, pLocal9, nLocal5);
    sub_0000000141587FE0(pArg1, &tLocal1);
    sub_0000000141588D80(&tLocal1);
    return pArg1;
}
