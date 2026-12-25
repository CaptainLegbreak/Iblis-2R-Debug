// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C51AE0;
struct Object_143C51AE0
{
    char _unk0x00[0x23];
    unsigned char n23;                      // 0x23
};

void sub_0000000143C51D60(void*);   // 0x0000000143C51D60

// 0x0000000143C51AE0
void sub_0000000143C51AE0(Object_143C51AE0* pArg1, unsigned char nArg2)
{
    sub_0000000143C51D60(pArg1);
    pArg1->n23 = nArg2;
}
