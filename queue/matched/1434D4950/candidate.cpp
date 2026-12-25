// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D4950;
struct Object_1434D4950_1;
struct Object_1434D4C60_2;
struct Object_1434D4950_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1434D4950
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_00000001403D2450(void*);   // 0x00000001403D2450
void sub_00000001434D4C60(Object_1434D4C60_2*, unsigned char, void*, void*);   // 0x00000001434D4C60

// 0x00000001434D4950
void* sub_00000001434D4950(Object_1434D4950* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    sub_00000001434D4C60((Object_1434D4C60_2*)(&pArg1->n08), *(unsigned char*)sub_0000000140381770(pArg3), &((Object_1434D4950_1*)sub_00000001403D2450(pArg4))->n00, nullptr);
    return pArg1;
}
