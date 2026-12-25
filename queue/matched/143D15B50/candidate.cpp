// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D15B50;
struct Object_143D15B50
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x7];
    unsigned char n1A0;                     // 0x1A0
};

void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0

// 0x0000000143D15B50
void* sub_0000000143D15B50(Object_143D15B50* pArg1, void* pArg2)
{
    sub_00000001404ED0E0(pArg2, &pArg1->n1A0, &pArg1->n198);
    return pArg2;
}
