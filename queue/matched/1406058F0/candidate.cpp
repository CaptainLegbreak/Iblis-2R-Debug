// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406058F0;
struct Object_1406058F0_1;
#pragma pack(push, 1)
struct Object_1406058F0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    void* p0C;                              // 0x0C
    char _unk0x14[0x28];
    int n3C;                                // 0x3C
    char _unk0x40[0xA];
    int n4A;                                // 0x4A
};
#pragma pack(pop)
struct Object_1406058F0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070

// 0x00000001406058F0
void sub_00000001406058F0(Object_1406058F0_1* pArg1)
{
    Object_1406058F0* pLocal1 = (Object_1406058F0*)sub_0000000140421DC0(pArg1->n04, nullptr, 0);
    pArg1->n4A = 1;
    if (pLocal1->n98 && pArg1->n3C == 1)
        sub_0000000140602070(pArg1->p0C, 0, 0, pLocal1->n98);
}
