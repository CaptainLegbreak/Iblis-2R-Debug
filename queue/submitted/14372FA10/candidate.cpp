// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372FA10;
struct Object_14372FA10_1;
struct Object_14372FA10_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xC8];
};
struct Object_14372FA10
{
    char _unk0x00[0x28];
};

void* sub_0000000143730870(void*);   // 0x0000000143730870
int sub_00000001437D29B0(void*, void**, int);   // 0x00000001437D29B0

// 0x000000014372FA10
void sub_000000014372FA10(void** pArg1, int nArg2)
{
    Object_14372FA10 tLocal1;
    sub_0000000143730870(&tLocal1);
    Object_14372FA10_1 tLocal2 = {};
    sub_00000001437D29B0(&tLocal1, (void**)(&tLocal2), 26);
    for (int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
    {
        pArg1[nLocal3] = tLocal2.ap00[nLocal3];
    }
}
