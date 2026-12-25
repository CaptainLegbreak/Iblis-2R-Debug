// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498E2E0;
struct Object_14498E2E0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

void* sub_00000001449C1760(void*);   // 0x00000001449C1760
void* sub_00000001449EE780(void*, void*, void*);   // 0x00000001449EE780

// 0x000000014498E2E0
void* sub_000000014498E2E0(Object_14498E2E0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n118;
    sub_00000001449EE780(pLocal1, pArg2, sub_00000001449C1760(pArg3));
    return pArg2;
}
