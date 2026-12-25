// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FDCB0;
struct Object_1416FDCB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void* sub_00000001416FDC00(void*);   // 0x00000001416FDC00

// 0x00000001416FDCB0
void* sub_00000001416FDCB0(Object_1416FDCB0* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001416FDC00(pArg2);
    pArg1->n08 = 1;
    sub_000000014107AFC0(pArg2);
    return pArg1;
}
