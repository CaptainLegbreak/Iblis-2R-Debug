// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B6730;
struct Object_1457B6730_1;
struct Object_1457B6730_2;
struct Object_1457B6730_3;
struct Object_1457B6730_3
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_1457B6730_2
{
    char _unk0x00[0xBC];
    unsigned int nBC;                       // 0xBC
};
struct Object_1457B6730_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1457B6730
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000145786640(void*);   // 0x0000000145786640

// 0x00000001457B6730
void* sub_00000001457B6730(Object_1457B6730* pArg1, void* pArg2)
{
    long long nLocal1 = 1;
    if (((Object_1457B6730_1*)sub_0000000145786640(&pArg1->n18))->nB8)
    {
        nLocal1 = ((Object_1457B6730_2*)sub_0000000145786640(&pArg1->n18))->nBC;
        if ((int)pArg2 > ((Object_1457B6730_3*)sub_0000000145786640(&pArg1->n18))->n08 / 2 + 1)
            nLocal1 <<= 1;
    }
    return (void*)nLocal1;
}
