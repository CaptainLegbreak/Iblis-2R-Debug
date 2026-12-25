// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414BFB10;
struct Object_1414BFB10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    void* p20;                              // 0x20
};

void* sub_00000001414A9B80(void*, void*);   // 0x00000001414A9B80
void* sub_00000001414AA0E0(void*, void*, void*, void*);   // 0x00000001414AA0E0
void* sub_00000001414D3370(void*);   // 0x00000001414D3370

// 0x00000001414BFB10
void* sub_00000001414BFB10(Object_1414BFB10* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1414BFB10* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    sub_00000001414A9B80(pLocal1, &pLocal2);
    void* pLocal3 = &pArg1->n08;
    void* pLocal4 = pArg3;
    void* pLocal5 = pArg4;
    void* pLocal6 = pArg5;
    sub_00000001414AA0E0(pLocal3, &pLocal4, &pLocal5, &pLocal6);
    pArg1->p20 = sub_00000001414D3370(pArg1);
    return pArg1;
}
