// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143844420;
struct Object_143844420_1;
struct Object_143844420_2;
struct Object_143844420_1
{
    char _unk0x00[0x100];
};
struct Object_143844420_2
{
    Object_143844420_1 t00;                 // 0x00
};
struct Object_143844420
{
    Object_143844420_1 t00;                 // 0x00
    void* p100;                             // 0x100
};

void* sub_000000014382E220(void*);   // 0x000000014382E220
void* sub_000000014382E680(void*);   // 0x000000014382E680

// 0x0000000143844420
void* sub_0000000143844420(Object_143844420* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    pArg1->t00 = ((Object_143844420_2*)sub_000000014382E220(sub_000000014382E680(pArg2)))->t00;
    pArg1->p100 = nullptr;
    return pArg1;
}
