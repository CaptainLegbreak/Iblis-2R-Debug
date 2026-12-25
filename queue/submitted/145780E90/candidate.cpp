// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145780E90;
struct Object_145780E90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494974E0[];   // 0x00000001494974E0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000145781C80(void*);   // 0x0000000145781C80
void* sub_0000000145781D60(void*);   // 0x0000000145781D60
void* sub_0000000145781D70(void*);   // 0x0000000145781D70
void* sub_0000000145781D80(void*);   // 0x0000000145781D80
void* sub_0000000145781DA0(void*);   // 0x0000000145781DA0
void* sub_00000001457AEA40(void*, void*, void*, void*, void*, void*);   // 0x00000001457AEA40

// 0x0000000145780E90
void* sub_0000000145780E90(Object_145780E90* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494974E0;
    void* pLocal1 = sub_0000000140335550((void*)96, &pArg1->n10);
    void* pLocal2 = sub_0000000145781C80(pArg6);
    void* pLocal3 = sub_0000000145781D70(pArg5);
    void* pLocal4 = sub_0000000145781DA0(pArg4);
    void* pLocal5 = sub_0000000145781D60(pArg3);
    void* pLocal6 = sub_0000000145781D80(pArg2);
    sub_00000001457AEA40(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
