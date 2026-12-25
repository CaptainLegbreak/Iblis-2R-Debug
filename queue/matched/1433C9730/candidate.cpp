// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C9730;
struct Object_1433C9730
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};

void* sub_00000001433CA770(void*, void*);   // 0x00000001433CA770
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001433CB090(void*, void*);   // 0x00000001433CB090

// 0x00000001433C9730
void* sub_00000001433C9730(Object_1433C9730* pArg1, void* pArg2)
{
    pArg2 = sub_00000001433CA770(pArg1, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p88, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p90, pArg2);
    pArg2 = sub_00000001433CB090(pArg1->p98, pArg2);
    return pArg2;
}
