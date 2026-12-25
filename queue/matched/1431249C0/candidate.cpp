// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431249C0;
struct Object_1431249C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

bool sub_0000000142DA1ED0(void*, void*);   // 0x0000000142DA1ED0
bool sub_0000000142DA1F60(void*, void*);   // 0x0000000142DA1F60
bool sub_000000014315E600(void*, int, void*, unsigned char);   // 0x000000014315E600
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143171650(void*);   // 0x0000000143171650

// 0x00000001431249C0
bool sub_00000001431249C0(Object_1431249C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143171650(pArg3);
    return pLocal1 && (sub_0000000142DA1ED0(pArg2, pArg3) || sub_0000000142DA1F60(pArg2, pArg3)) && sub_000000014315E600(pLocal1, pArg1->n00, pArg1->p08, 0);
}
