// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414BF980;
struct Object_1414BF980
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};

void* sub_00000001414A9B80(void*, void*);   // 0x00000001414A9B80
void* sub_00000001414AA060(void*, void*, void*);   // 0x00000001414AA060
void* sub_00000001414D31B0(void*);   // 0x00000001414D31B0

// 0x00000001414BF980
void* sub_00000001414BF980(Object_1414BF980* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414BF980* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    sub_00000001414A9B80(pLocal1, &pLocal2);
    void* pLocal3 = &pArg1->n08;
    void* pLocal4 = pArg3;
    void* pLocal5 = pArg4;
    sub_00000001414AA060(pLocal3, &pLocal4, &pLocal5);
    pArg1->p18 = sub_00000001414D31B0(pArg1);
    return pArg1;
}
