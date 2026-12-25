// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A26150;
struct Object_140A26150
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001403C4640(void*, void*);   // 0x00000001403C4640

// 0x0000000140A26150
void* sub_0000000140A26150(Object_140A26150* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001403C4640(pLocal1, pArg2);
    return pArg2;
}
