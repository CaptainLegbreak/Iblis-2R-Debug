// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418BCFE0;
struct Object_1418BCFE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBFF];
    void* pC00;                             // 0xC00
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418BCFE0
void sub_00000001418BCFE0(Object_1418BCFE0* pArg1)
{
    if ((void*)pArg1->pC00 != (void*)(&pArg1->n00))
        FreeMemory_140727C50(pArg1->pC00);
}
