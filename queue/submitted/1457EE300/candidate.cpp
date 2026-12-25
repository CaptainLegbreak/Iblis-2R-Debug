// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457EE300;
struct Object_1457EE300
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

void* sub_00000001457EE520(void*, void*, void*);   // 0x00000001457EE520
void* sub_00000001457EFCC0(void*);   // 0x00000001457EFCC0
void* sub_00000001457EFCE0(void*);   // 0x00000001457EFCE0
void* sub_00000001457EFCF0(void*);   // 0x00000001457EFCF0

// 0x00000001457EE300
void* sub_00000001457EE300(Object_1457EE300* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001457EFCE0(pArg4);
    void* pLocal2 = sub_00000001457EFCF0(pArg3);
    sub_00000001457EE520(pArg1, pLocal2, pLocal1);
    pArg1->n40 = *(int*)sub_00000001457EFCC0(pArg2);
    return pArg1;
}
