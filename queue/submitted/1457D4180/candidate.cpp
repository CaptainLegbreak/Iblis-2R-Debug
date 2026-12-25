// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D4180;
struct Object_1457D4180
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494A8970[];   // 0x00000001494A8970
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000145793E50(void*);   // 0x0000000145793E50
void* sub_00000001457D5B30(void*);   // 0x00000001457D5B30
void* sub_00000001457D70E0(void*, void*, void*, void*, void*);   // 0x00000001457D70E0

// 0x00000001457D4180
void* sub_00000001457D4180(Object_1457D4180* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494A8970;
    void* pLocal1 = sub_0000000140335550((void*)216, &pArg1->n10);
    void* pLocal2 = sub_00000001457D5B30(pArg5);
    void* pLocal3 = *(void**)sub_0000000140600B90(pArg4);
    void* pLocal4 = sub_0000000145793E50(pArg3);
    void* pLocal5 = sub_00000001403BE2C0(pArg2);
    sub_00000001457D70E0(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
