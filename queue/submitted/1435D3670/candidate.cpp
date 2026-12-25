// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D3670;
struct Object_1435D3670
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    void* p30;                              // 0x30
    char _unk0x38[0x18];
    unsigned int n50;                       // 0x50
    unsigned char n54;                      // 0x54
};

void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
void* sub_00000001435CB840(void*);   // 0x00000001435CB840
bool sub_00000001435D3740(void*, int, void*, int, void*, void*, void*, void*);   // 0x00000001435D3740

// 0x00000001435D3670
bool sub_00000001435D3670(Object_1435D3670* pArg1)
{
    int nLocal1 = 0;
    sub_00000001435CB840(pArg1->p30);
    pArg1->n50 = 8;
    bool bLocal2 = sub_00000001435D3740(pArg1, 0, pArg1->p00, pArg1->n08, pArg1->p10, pArg1->p18, &nLocal1, &pArg1->n54);
    pArg1->n50 += nLocal1;
    sub_00000001434E4CA0(&pArg1->n54, pArg1->p30, (void*)(unsigned long long)pArg1->n50);
    return bLocal2;
}
