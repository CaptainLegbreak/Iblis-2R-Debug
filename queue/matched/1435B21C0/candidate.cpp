// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AE380;
struct Object_1435B21C0;
struct Object_1435B21C0_1;
struct Object_1435B21C0_2;
struct Object_1435B21C0_2
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};
struct Object_1435B21C0_1
{
    void* _unk0x00[2];
};
struct Object_1435B21C0
{
    char _unk0x00[0x10];
};

void* sub_00000001435AE380(Object_1435AE380*, Object_1435AE380*);   // 0x00000001435AE380
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001435FE820(void*, void*);   // 0x00000001435FE820
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435B21C0
bool sub_00000001435B21C0(Object_1435B21C0_2* pArg1, void* pArg2)
{
    Object_1435B21C0 tLocal1;
    Object_1435B21C0_1 tLocal2;
    tLocal1 = *(Object_1435B21C0*)sub_00000001435AE380((Object_1435AE380*)(&tLocal2), (Object_1435AE380*)pArg2);
    int nLocal3 = sub_00000001435FE820(pArg1->pA8, &tLocal1);
    return nLocal3 == 0;
}
