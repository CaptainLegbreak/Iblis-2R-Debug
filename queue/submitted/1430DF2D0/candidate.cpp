// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D3660;
struct Object_1430DF2D0;
struct Object_1430DF2D0_1;
struct Object_1430DF2D0_1
{
    char _unk0x00[0x3A8];
    unsigned char n3A8;                     // 0x3A8
};
struct Object_1430DF2D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

void* sub_0000000142C94A60(void*, void*, void*);   // 0x0000000142C94A60
void sub_0000000142C9F520(void*);   // 0x0000000142C9F520
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void sub_00000001430D3660(Object_1430D3660*, void*);   // 0x00000001430D3660
void sub_00000001430DF4D0(void*, void*, int, void*, void*);   // 0x00000001430DF4D0

// 0x00000001430DF2D0
void sub_00000001430DF2D0(Object_1430DF2D0_1* pArg1, Object_1430DF2D0* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000142C94A60(&pLocal1, pArg2->p00, (void*)"Atmosphere Generate");
    sub_00000001430DF4D0(pArg2->p10, pArg2->p00, 17, pArg3, pArg4);
    Object_1430DF2D0_1* pLocal2 = pArg1;
    sub_00000001430C1AF0(pLocal2, pArg2, 8);
    Object_1430D3660* pLocal3 = (Object_1430D3660*)(&pArg1->n3A8);
    sub_00000001430D3660(pLocal3, pArg2);
    Object_1430DF2D0_1* pLocal4 = pArg1;
    sub_00000001430C1AF0(pLocal4, pArg2, 1);
    sub_0000000142C9F520(&pLocal1);
}
