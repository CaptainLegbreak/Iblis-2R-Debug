// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14490FDB0;
struct Object_14490FDB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void sub_00000001448C6910(void*, void*, void*, void*);   // 0x00000001448C6910
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x000000014490FDB0
void sub_000000014490FDB0(Object_14490FDB0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n38);
    sub_00000001448C6910(pLocal1, pArg2, &pArg1->n08, pLocal2);
}
