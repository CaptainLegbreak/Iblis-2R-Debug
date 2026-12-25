// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CDC30;
struct Object_1457CDC30
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494A8330[];   // 0x00000001494A8330
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000145781DA0(void*);   // 0x0000000145781DA0
void* sub_00000001457CE1F0(void*);   // 0x00000001457CE1F0
void* sub_00000001457CE200(void*);   // 0x00000001457CE200
void* sub_00000001457CE210(void*);   // 0x00000001457CE210
void* sub_000000014580E490(void*, void*, void*, void*, void*);   // 0x000000014580E490

// 0x00000001457CDC30
void* sub_00000001457CDC30(Object_1457CDC30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494A8330;
    void* pLocal1 = sub_0000000140335550((void*)176, &pArg1->n10);
    void* pLocal2 = sub_00000001457CE210(pArg5);
    void* pLocal3 = sub_00000001457CE1F0(pArg4);
    void* pLocal4 = sub_0000000145781DA0(pArg3);
    void* pLocal5 = sub_00000001457CE200(pArg2);
    sub_000000014580E490(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
