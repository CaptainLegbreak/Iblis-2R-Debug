// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406B2C40;
struct Object_1406B2C40_1;
struct Object_1406B2C40_1
{
    Object_1406B2C40* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1406B2C40
{
    char _unk0x00[0x19];
};

void* sub_00000001406AE750(void*, void*);   // 0x00000001406AE750

// 0x00000001406B2C40
void* sub_00000001406B2C40(Object_1406B2C40_1* pArg1, void* pArg2)
{
    sub_00000001406AE750(pArg2, &pArg1->p00[(long long)pArg1->p08]);
    return pArg2;
}
