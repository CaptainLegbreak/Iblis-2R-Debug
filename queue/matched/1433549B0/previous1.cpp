// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433549B0;
struct Object_1433549B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void sub_0000000143354060(void*, void*);   // 0x0000000143354060

// 0x00000001433549B0
void sub_00000001433549B0(Object_1433549B0* pArg1)
{
    sub_0000000143354060(pArg1->p20, &pArg1->n00);
}
