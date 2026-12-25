// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B8AE0;
struct Object_1458058E0;
struct Object_1458058E0_1;
struct Object_1457B8AE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494A1538[];   // 0x00000001494A1538
void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_000000014577D3F0(void*);   // 0x000000014577D3F0
void* sub_0000000145781DD0(void*);   // 0x0000000145781DD0
void* sub_00000001457BB880(void*);   // 0x00000001457BB880
void* sub_00000001458058E0(Object_1458058E0*, Object_1458058E0_1*, void*, void*, void*);   // 0x00000001458058E0

// 0x00000001457B8AE0
void* sub_00000001457B8AE0(Object_1457B8AE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494A1538;
    void* pLocal1 = sub_0000000140335550((void*)120, &pArg1->n10);
    void* pLocal2 = sub_00000001457BB880(pArg5);
    void* pLocal3 = sub_00000001403352B0(pArg4);
    void* pLocal4 = sub_0000000145781DD0(pArg3);
    void* pLocal5 = sub_000000014577D3F0(pArg2);
    sub_00000001458058E0((Object_1458058E0*)pLocal1, (Object_1458058E0_1*)pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
