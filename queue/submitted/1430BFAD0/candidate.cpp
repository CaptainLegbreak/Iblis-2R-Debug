// iblis: std:c++17
#include "D2Assert.h"

struct Size3_1430BFAD0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
    int nZ;                             // 0x08
};
struct Object_14101D820;
struct Desc_1430BFAD0
{
    int _unk0x00[5];
    Size3_1430BFAD0 tSize;              // 0x14
    int _unk0x20[10];
    void* _unk0x48;
};
struct Result_14101F7F0
{
    Result_14101F7F0();
    Result_14101F7F0(const Result_14101F7F0&);
    operator bool() const;   // 0x000000014101F7F0
    // iblis: differs the result's own conversion
    int nCode;                          // 0x00
    int nMore;                          // 0x04
};
struct Resource_1430BFAD0
{
    void* p00;                          // 0x00
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Textures_1430BFAD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    Size3_1430BFAD0 tSize;              // 0x18
};
struct Device_1430BFAD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, Desc_1430BFAD0*);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual Result_14101F7F0 vf111(Resource_1430BFAD0*, void*);
    virtual Result_14101F7F0 vf112(Resource_1430BFAD0*, void*);
    virtual Result_14101F7F0 vf113(Resource_1430BFAD0*, void*);
};

void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_0000000142CC4D60(int, int);   // 0x0000000142CC4D60

// 0x00000001430BFAD0
void sub_00000001430BFAD0(Textures_1430BFAD0* pArg1, Device_1430BFAD0* pDevice, Resource_1430BFAD0* pResource, int nFlags)
{
    Desc_1430BFAD0 tDesc;
    sub_000000014101D820((Object_14101D820*)&tDesc);
    pDevice->vf10(pResource->p00, &tDesc);
    Size3_1430BFAD0 tSize = tDesc.tSize;
    int nMip = pResource->n0C;
    tSize.nX = sub_0000000142CC4D60(tSize.nX, nMip);
    tSize.nY = sub_0000000142CC4D60(tSize.nY, nMip);
    tSize.nZ = sub_0000000142CC4D60(tSize.nZ, nMip);
    pArg1->tSize = Size3_1430BFAD0{ tSize.nX, tSize.nY, tSize.nZ };
    if (sub_00000001430C3A80(sub_00000001430C3AB0(nFlags, 1)))
    {
        Result_14101F7F0 result = pDevice->vf111(pResource, &pArg1->p08);
#line 779 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
        D2_ASSERT(result);
        if (!result)
        {
            return;
        }
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(nFlags, 4)))
    {
        Result_14101F7F0 result = pDevice->vf112(pResource, &pArg1->p00);
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
        D2_ASSERT(result);
        if (!result)
        {
            return;
        }
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(nFlags, 2)))
    {
        Result_14101F7F0 result = pDevice->vf113(pResource, &pArg1->p10);
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
        D2_ASSERT(result);
        if (!result)
        {
            return;
        }
    }
}
