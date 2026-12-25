// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FFAE80;
struct Object_142FFAE80_1;
struct Object_142FFAE80_1
{
    void* _unk0x00[3];
};
struct Object_142FFAE80
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void sub_0000000142FFAFD0(void*);   // 0x0000000142FFAFD0
bool sub_0000000143071340(void*, void*);   // 0x0000000143071340

// 0x0000000142FFAE80
void sub_0000000142FFAE80(Object_142FFAE80* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140947140(&pLocal1, sub_00000001413AD9C0(sub_000000014049A420(pArg2)), (void*)"AnimationAsset");
    void* pLocal2 = &pArg1->nD0;
    Object_142FFAE80_1 tLocal3;
    Object_142FFAE80_1* pLocal4 = &tLocal3;
    if (!sub_0000000143071340(pLocal2, sub_000000014052F3F0(pLocal4, pArg2)))
    {
        sub_000000014154FB30(pArg1);
        sub_0000000140948F80(&pLocal1);
        return;
    }
    sub_0000000142FFAFD0(pArg1);
    sub_0000000140948F80(&pLocal1);
}
