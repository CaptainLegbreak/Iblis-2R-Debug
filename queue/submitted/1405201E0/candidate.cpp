// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405201E0;
struct Object_1405201E0_1;
struct Object_1405201E0_1
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_1405201E0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x00000001405201E0
bool sub_00000001405201E0(Object_1405201E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_1405201E0_1* pLocal2 = (Object_1405201E0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return pLocal2->n4C == 1 ? true : false;
}
