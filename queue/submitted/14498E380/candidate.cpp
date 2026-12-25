// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498E380;
struct Object_14498E380
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                     // 0x1B8
};

void* sub_00000001449C1780(void*);   // 0x00000001449C1780
void* sub_00000001449EE960(void*, void*, void*);   // 0x00000001449EE960

// 0x000000014498E380
void* sub_000000014498E380(Object_14498E380* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1B8;
    sub_00000001449EE960(pLocal1, pArg2, sub_00000001449C1780(pArg3));
    return pArg2;
}
