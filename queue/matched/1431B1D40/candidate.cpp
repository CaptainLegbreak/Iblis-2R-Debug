// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B1D40;
struct Object_1431B1D40_1;
struct Object_1431B1D40_2;
struct Object_1431B1D40_3;
struct Object_1431B1D40_3
{
    char _unk0x00[0x1E9];
    unsigned char n1E9;                     // 0x1E9
};
struct Object_1431B1D40_2
{
    char _unk0x00[0x50];
    float f50;                              // 0x50
};
struct Object_1431B1D40_1
{
    void* p00;                              // 0x00
    Object_1431B1D40_2* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1431B1D40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_000000014318BF80(void*, void*);   // 0x000000014318BF80

// 0x00000001431B1D40
void sub_00000001431B1D40(void** pArg1, void* pArg2, Object_1431B1D40_3* pArg3, Object_1431B1D40* pArg4)
{
    void* pLocal1 = pArg4->p10;
    Object_1431B1D40_1 tLocal2;
    sub_0000000142F002A0(pLocal1, &tLocal2, 296, 256, 0);
    Object_1431B1D40_2* pLocal3 = tLocal2.p08;
    pLocal3->f50 = pArg3->n1E9 ? 0.001f : 0.0f;
    void* pLocal4 = *pArg1;
    sub_000000014318BF80(pLocal4, pLocal3);
    void* pLocal5 = pArg4->p00;
    sub_0000000142EF66F0(pLocal5, 7, tLocal2.p00, tLocal2.n10, 296);
}
