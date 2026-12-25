// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414BFA40;
struct Object_1414BFA40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
};

void* sub_00000001414A9BE0(void*, void*, void*);   // 0x00000001414A9BE0
void* sub_00000001414AA060(void*, void*, void*);   // 0x00000001414AA060
void* sub_00000001414D3280(void*);   // 0x00000001414D3280

// 0x00000001414BFA40
void* sub_00000001414BFA40(Object_1414BFA40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1414BFA40* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    sub_00000001414A9BE0(pLocal1, &pLocal2, &pLocal3);
    void* pLocal4 = &pArg1->n10;
    void* pLocal5 = pArg4;
    void* pLocal6 = pArg5;
    sub_00000001414AA060(pLocal4, &pLocal5, &pLocal6);
    pArg1->p20 = sub_00000001414D3280(pArg1);
    return pArg1;
}
