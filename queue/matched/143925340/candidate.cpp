// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143925340;
struct Object_143925340
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

bool sub_0000000143925710(void*, void*, int);   // 0x0000000143925710
void* sub_0000000143925850(void*);   // 0x0000000143925850
void sub_00000001439258E0(void*, int);   // 0x00000001439258E0

// 0x0000000143925340
bool sub_0000000143925340(Object_143925340* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_00000001439258E0(&pArg1->n20, nArg3);
    pArg1->n18 = nArg3;
    return sub_0000000143925710(pArg2, sub_0000000143925850(&pArg1->n20), nArg3);
}
