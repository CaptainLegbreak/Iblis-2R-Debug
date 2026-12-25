// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F73ED0;
struct Object_142F73ED0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

extern char g_0000000147B7C408[];   // 0x0000000147B7C408
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_00000001430AE8C0(void*, void*);   // 0x00000001430AE8C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F73ED0
void sub_0000000142F73ED0(void* pArg1, void** pArg2)
{
    Object_142F73ED0* pLocal1 = (Object_142F73ED0*)sub_00000001430AE8C0(pArg2, g_0000000147B7C408);
    void* pLocal2 = *pArg2;
    sub_0000000142EF66F0(pLocal2, 24, pLocal1->p00, pLocal1->n10, 256);
}
