// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F3D40;
struct Object_1410F3D40_1;
struct Object_1410F3D40_2;
struct Object_1410F3D40_2
{
    char _unk0x00[0xC];
};
struct Object_1410F3D40_1
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1410F3D40
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)

void* sub_00000001410F1320(void*);   // 0x00000001410F1320

// 0x00000001410F3D40
void sub_00000001410F3D40(Object_1410F3D40_1* pArg1, Object_1410F3D40_2* pArg2)
{
    Object_1410F3D40 tLocal1;
    tLocal1 = *(Object_1410F3D40*)sub_00000001410F1320(pArg1);
    *pArg1 = *(Object_1410F3D40_1*)sub_00000001410F1320(pArg2);
    *pArg2 = *(Object_1410F3D40_2*)sub_00000001410F1320(&tLocal1);
}
