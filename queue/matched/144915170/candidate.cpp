// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144915170;
struct Object_144915170
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void sub_00000001448C6250(void*, void*, void*, void*);   // 0x00000001448C6250
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void* sub_00000001448F78A0(void*);   // 0x00000001448F78A0

// 0x0000000144915170
void sub_0000000144915170(Object_144915170* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n28);
    void* pLocal3 = sub_00000001448F78A0(&pArg1->n08);
    sub_00000001448C6250(pLocal1, pArg2, pLocal3, pLocal2);
}
