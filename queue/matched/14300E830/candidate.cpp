// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300E830;
struct Object_14300E830
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x20];
    float f34;                              // 0x34
};

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014300F750(void*, float);   // 0x000000014300F750

// 0x000000014300E830
bool sub_000000014300E830(void* pArg1, Object_14300E830* pArg2, float fArg3)
{
    float fLocal1 = 1.0f;
    float fLocal2 = 0.0f;
    float fLocal3 = pArg2->f10 / pArg2->f34;
    float fLocal4 = *(float*)sub_00000001404ED230(&fLocal3, &fLocal2, &fLocal1);
    return sub_000000014300F750(pArg2, fLocal4);
}
