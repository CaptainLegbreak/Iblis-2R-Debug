// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439252F0;
struct Object_1439252F0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void sub_0000000143925750(void*, void*, int);   // 0x0000000143925750
void* sub_0000000143925870(void*);   // 0x0000000143925870

// 0x00000001439252F0
void sub_00000001439252F0(Object_1439252F0* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143925750(pArg2, sub_0000000143925870(&pArg1->n20), pArg1->n18);
}
