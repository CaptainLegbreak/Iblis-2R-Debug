// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144913200;
struct Object_144913200
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void sub_00000001448C6ED0(void*, void*, void*, void*, void*);   // 0x00000001448C6ED0
void* sub_00000001448F7840(void*);   // 0x00000001448F7840

// 0x0000000144913200
void sub_0000000144913200(Object_144913200* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7840(&pArg1->n38);
    sub_00000001448C6ED0(pLocal1, pArg2, pArg3, &pArg1->n08, pLocal2);
}
