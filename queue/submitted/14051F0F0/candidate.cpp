// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051F0F0;
struct Object_14051F0F0_1;
struct Object_14051F0F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_14051F0F0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x000000014051F0F0
bool sub_000000014051F0F0(Object_14051F0F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051F0F0_1* pLocal2 = (Object_14051F0F0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return pLocal2->n01 && !pLocal2->n02;
}
