// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000145B95D03;   // 0x0000000145B95D03
void* sub_000000014119BA40(void*, unsigned char);   // 0x000000014119BA40
void sub_00000001411ACDB0(int, void*, int, void*, void*, void*);   // 0x00000001411ACDB0
void* sub_0000000141243D60(void*);   // 0x0000000141243D60
void* sub_0000000141243D70(void*);   // 0x0000000141243D70
void* sub_0000000141243DA0(void*);   // 0x0000000141243DA0
void* sub_0000000141243DB0(void*);   // 0x0000000141243DB0
void sub_000000014125C1A0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014125C1A0

// 0x00000001411A4200
void* sub_00000001411A4200(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = sub_0000000141243D70(pArg8);
    void* pLocal2 = sub_0000000141243D70(pArg7);
    void* pLocal3 = sub_0000000141243D70(pArg6);
    void* pLocal4 = sub_0000000141243DB0(pArg5);
    void* pLocal5 = sub_0000000141243D60(pArg4);
    void* pLocal6 = sub_0000000141243DA0(pArg3);
    void* pLocal7 = (void*)sub_00000001411ACDB0;
    sub_000000014125C1A0(&pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    sub_000000014119BA40(pArg2, g_0000000145B95D03);
    return pArg2;
}
