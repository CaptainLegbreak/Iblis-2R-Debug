// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FFAF30;
struct Object_1430714F0;
struct Object_142FFAF30
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                      // 0xE0
};
struct Object_1430714F0
{
    bool sub_00000001430714F0(void*, void*);   // 0x00000001430714F0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_0000000142FFAFD0(void*);   // 0x0000000142FFAFD0

// 0x0000000142FFAF30
void sub_0000000142FFAF30(Object_142FFAF30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140947140(&pLocal1, sub_000000014033DC20(&pArg1->nE0), (void*)"AnimationAsset");
    Object_1430714F0* pLocal2 = (Object_1430714F0*)(&pArg1->nD0);
    if (!pLocal2->sub_00000001430714F0(pArg3, pArg2))
    {
        sub_000000014154FB30(pArg1);
        sub_0000000140948F80(&pLocal1);
        return;
    }
    sub_0000000142FFAFD0(pArg1);
    sub_0000000140948F80(&pLocal1);
}
