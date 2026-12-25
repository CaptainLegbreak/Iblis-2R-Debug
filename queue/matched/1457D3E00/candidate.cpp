// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D3E00;
struct Object_1457D3E00
{
    void* p00;                              // 0x00
    char _unk0x08[0xD0];
    unsigned char nD8;                      // 0xD8
};

extern char g_00000001494A8538[];   // 0x00000001494A8538
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000145793E50(void*);   // 0x0000000145793E50
void* sub_00000001457D5B30(void*);   // 0x00000001457D5B30
void* sub_00000001457D70E0(void*, void*, void*, void*, void*);   // 0x00000001457D70E0

// 0x00000001457D3E00
void* sub_00000001457D3E00(Object_1457D3E00* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001403BE2C0(pArg2);
    void* pLocal2 = sub_0000000145793E50(pArg3);
    void* pLocal3 = *(void**)sub_0000000140600B90(pArg4);
    void* pLocal4 = sub_00000001457D5B30(pArg5);
    sub_00000001457D70E0(pArg1, pLocal1, pLocal2, pLocal3, pLocal4);
    pArg1->p00 = g_00000001494A8538;
    sub_000000014033A4F0(&pArg1->nD8);
    return pArg1;
}
