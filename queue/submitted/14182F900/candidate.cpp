// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14182F900;
struct Object_14182F900_1;
struct Object_14182F900_1
{
    char _unk0x00[0x28];
};
struct Object_14182F900
{
    char _unk0x00[0x30];
    Object_14182F900_1 at30[1];             // 0x30
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
float sub_00000001418A64D0(void*);   // 0x00000001418A64D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014182F900
float sub_000000014182F900(Object_14182F900* pArg1)
{
    float fLocal1 = 0.0f;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        float fLocal3 = sub_00000001418A64D0(&pArg1->at30[nLocal2]);
        fLocal1 = *(float*)sub_0000000140547790(&fLocal1, &fLocal3);
    }
    return fLocal1;
}
