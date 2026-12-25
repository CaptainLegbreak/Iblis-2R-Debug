// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300E7B0;
struct Object_14300E7B0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x28];
    float f3C;                              // 0x3C
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014300F3E0(void*, float);   // 0x000000014300F3E0

// 0x000000014300E7B0
bool sub_000000014300E7B0(void* pArg1, Object_14300E7B0* pArg2, float fArg3)
{
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = pArg2->f10 / pArg2->f3C;
    float fLocal4 = *(float*)sub_00000001404ED230(&fLocal3, &fLocal2, &fLocal1);
    return sub_000000014300F3E0(pArg2, fLocal4);
}
