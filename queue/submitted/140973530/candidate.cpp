// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140973530;
struct Object_140973530_1;
struct Object_140973530_1
{
    char _unk0x00[0x2];
};
struct Object_140973530
{
    void* p00;                              // 0x00
    Object_140973530_1 t08;                 // 0x08
};

void* sub_0000000140983FE0(void*);   // 0x0000000140983FE0

// 0x0000000140973530
void* sub_0000000140973530(Object_140973530* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *(Object_140973530_1*)sub_0000000140983FE0(pArg3);
    return pArg1;
}
