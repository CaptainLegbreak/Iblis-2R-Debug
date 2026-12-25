// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6A120;
struct Object_140A6A120_1;
struct Object_140A6A120_1
{
    char _unk0x00[0x4];
};
struct Object_140A6A120
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140A6A120_1 t08;                 // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000140A7B640(void*);   // 0x0000000140A7B640

// 0x0000000140A6A120
void* sub_0000000140A6A120(Object_140A6A120* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = 0;
    pArg1->n04 = nArg2;
    pArg1->t08 = *(Object_140A6A120_1*)sub_0000000140A7B640(&nArg3);
    pArg1->n0C = 0;
    return pArg1;
}
