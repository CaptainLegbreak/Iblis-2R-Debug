// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431BC0A0;
struct Object_1431BC0A0_1;
struct Object_1431BC0A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1431BC0A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_000000014318BF80(void*, void*);   // 0x000000014318BF80

// 0x00000001431BC0A0
void sub_00000001431BC0A0(void** pArg1, void* pArg2, void* pArg3, Object_1431BC0A0* pArg4)
{
    void* pLocal1 = pArg4->p10;
    Object_1431BC0A0_1 tLocal2;
    sub_0000000142F002A0(pLocal1, &tLocal2, 296, 256, 0);
    void* pLocal3 = tLocal2.p08;
    void* pLocal4 = *pArg1;
    sub_000000014318BF80(pLocal4, pLocal3);
    void* pLocal5 = pArg4->p00;
    sub_0000000142EF66F0(pLocal5, 7, tLocal2.p00, tLocal2.n10, 296);
}
