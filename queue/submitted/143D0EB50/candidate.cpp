// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0EB50;
struct Object_143D0EB50_1;
struct Object_143D0EB50_1
{
    char _unk0x00[0x8];
};
struct Object_143D0EB50
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    Object_143D0EB50_1 t10;                 // 0x10
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270

// 0x0000000143D0EB50
void sub_0000000143D0EB50(Object_143D0EB50* pArg1, int* pArg2)
{
    void* pLocal1;
    pArg1->t10 = *(Object_143D0EB50_1*)sub_00000001403EF270(&pLocal1);
    if (*pArg2 != 0)
    {
        pArg1->n04 = 0;
        pArg1->n00 = *pArg2 == 1 ? 6 : 7;
    }
}
