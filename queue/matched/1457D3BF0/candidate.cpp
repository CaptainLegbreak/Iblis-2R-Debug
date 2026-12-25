// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D3BF0;
struct Object_1457D3BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0xA0];
    unsigned char nA8;                      // 0xA8
};

extern char g_00000001494A87B8[];   // 0x00000001494A87B8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000145793E50(void*);   // 0x0000000145793E50
void* sub_00000001457D5B10(void*);   // 0x00000001457D5B10
void* sub_00000001457D5B30(void*);   // 0x00000001457D5B30
void sub_00000001457D7320(void*, void*, void*, int, void*, void*);   // 0x00000001457D7320

// 0x00000001457D3BF0
void* sub_00000001457D3BF0(Object_1457D3BF0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001403BE2C0(pArg2);
    void* pLocal2 = sub_0000000145793E50(pArg3);
    int nLocal3 = *(int*)sub_00000001457D5B10(pArg4);
    void* pLocal4 = *(void**)sub_0000000140600B90(pArg5);
    void* pLocal5 = sub_00000001457D5B30(pArg6);
    sub_00000001457D7320(pArg1, pLocal1, pLocal2, nLocal3, pLocal4, pLocal5);
    pArg1->p00 = g_00000001494A87B8;
    sub_000000014033A4F0(&pArg1->nA8);
    return pArg1;
}
