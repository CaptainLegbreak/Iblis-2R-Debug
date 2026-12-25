// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143001D10;
struct Object_143001D10_1;
struct Object_143001D10_2;
struct Object_143001D80;
#pragma pack(push, 1)
struct Object_143001D10_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x9C];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143001D10_1
{
    char _unk0x00[0xC];
    Object_143001D10_2* p0C;                // 0x0C
};
#pragma pack(pop)
struct Object_143001D10
{
    char _unk0x00[0x10];
    Object_143001D10_1* p10;                // 0x10
};

bool sub_0000000143001D80(Object_143001D80*, int);   // 0x0000000143001D80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143001D10
void* sub_0000000143001D10(Object_143001D10* pArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    if (pArg1->p10 && sub_0000000143001D80((Object_143001D80*)pArg1, nArg2))
        pLocal1 = pArg1->p10->p0C[nArg2].p00;
    return pLocal1;
}
