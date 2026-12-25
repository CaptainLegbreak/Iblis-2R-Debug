// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144870D40;
struct Object_144870D40
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_00000001448707E0(void*, void*, void*);   // 0x00000001448707E0
void* sub_0000000144875AA0(void*);   // 0x0000000144875AA0
void* sub_0000000144875B70(void*);   // 0x0000000144875B70
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144870D40
void* sub_0000000144870D40(Object_144870D40* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144875B70(pArg4);
    void* pLocal2 = sub_0000000144875AA0(pArg3);
    sub_00000001448707E0(pArg1, pLocal2, pLocal1);
    void* pLocal3 = &pArg1->n60;
    sub_0000000144B4B1C0(pLocal3, sub_0000000143D3A4E0(pArg2));
    return pArg1;
}
