// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143625C10;
struct Object_143625C10_1;
struct Object_143625C10_1
{
    char _unk0x00[0x8];
};
struct Object_143625C10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_143625C10_1* p18;                // 0x18
    Object_143625C10_1 t20;                 // 0x20
};

bool sub_00000001436243C0(void*, void*, void*, void*);   // 0x00000001436243C0
void sub_0000000143624840(void*, void*, void*);   // 0x0000000143624840

// 0x0000000143625C10
bool sub_0000000143625C10(void* pArg1, Object_143625C10* pArg2, void* pArg3, void* pArg4)
{
    Object_143625C10* pLocal1 = pArg2;
    pLocal1->t20 = *pLocal1->p18;
    sub_0000000143624840(pLocal1->p10, &pLocal1->t20, pArg3);
    void* pLocal2 = pLocal1->p00;
    return !sub_00000001436243C0(pLocal2, &pLocal1->t20, pLocal1->p10, pLocal1->p08);
}
