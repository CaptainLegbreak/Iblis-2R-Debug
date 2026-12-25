// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD2500;
struct Object_143FD2500
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_0000000143FBCD10(void*, void*);   // 0x0000000143FBCD10

// 0x0000000143FD2500
void sub_0000000143FD2500(Object_143FD2500* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = pArg2;
    sub_0000000143FBCD10(pLocal1, &pLocal2);
}
