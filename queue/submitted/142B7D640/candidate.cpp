// iblis: std:c++17
#include "D2Assert.h"

struct Result_14101F7F0
{
    Result_14101F7F0();
    Result_14101F7F0(const Result_14101F7F0&);
    operator bool() const;   // 0x000000014101F7F0
    // iblis: differs the result's own conversion
    int nCode;                          // 0x00
    int nMore;                          // 0x04
};
struct Object_14101C9F0;
struct Object_142C99C60;
struct Name_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* p00;                          // 0x00
};
struct BufferDesc_14101C9F0
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x01b;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
    Name_14101EE10 t18;                  // 0x18
};
struct ViewDesc_142C99C60
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x09b;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x15b;
    Name_14101EE10 t18;                  // 0x18
};
struct Device_142B7D640
{
    virtual void vf0();
    virtual void vf1();
    virtual Result_14101F7F0 vf2(BufferDesc_14101C9F0*, unsigned char, void*);
    virtual Result_14101F7F0 vf3(ViewDesc_142C99C60*, void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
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
    virtual Result_14101F7F0 vf29(void*, void*);
};
struct Graphics_142B7D640
{
    void* _unk0x00[2];
    Device_142B7D640* p10;              // 0x10
};
struct Renderer_142B7D640
{
    char _unk0x0000[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x0559[0x97];
    unsigned char n5F0;                 // 0x5F0
    char _unk0x05F1[0x284F];
    Graphics_142B7D640* p2E40;          // 0x2E40
    char _unk0x2E48[0x23690];
    void* p264D8;                       // 0x264D8
    void* p264E0;                       // 0x264E0
    void* _unk0x264E8[2];
    void* a264F8[3];                    // 0x264F8
    void* a26510[3];                    // 0x26510
    void* a26528[3];                    // 0x26528
};

void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
int sub_0000000142CBC560(int, int);   // 0x0000000142CBC560
void* sub_0000000142C99C60(Object_142C99C60*);   // 0x0000000142C99C60

// 0x0000000142B7D640
void sub_0000000142B7D640(Renderer_142B7D640* pArg1)
{
    BufferDesc_14101C9F0 tDesc;
    sub_000000014101C9F0((Object_14101C9F0*)&tDesc);
    tDesc.n00 = 2;
    tDesc.n04 = sub_0000000142CBC560(sub_0000000142CBC560(64, 512), 2048);
    tDesc.n0C = 0x100000;
    tDesc.n10 = 16;
    tDesc.t18 = (void*)"Light Buffer";
    if (!pArg1->p2E40->p10->vf2(&tDesc, 7, &pArg1->p264D8))
    {
#line 2509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
        D2_ASSERT(false);
    }
    ViewDesc_142C99C60 tView;
    sub_0000000142C99C60((Object_142C99C60*)&tView);
    tView.p00 = pArg1->p264D8;
    tView.n08 = 2;
    tView.n14 = 56;
    tView.n10 = 0x10000;
    tView.n0C = 0;
    tView.t18 = (void*)"Light Buffer View";
    if (!pArg1->p2E40->p10->vf3(&tView, &pArg1->p264E0))
    {
#line 2525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
        D2_ASSERT(false);
    }
    for (int nFrame = 0; (unsigned int)nFrame < 3; ++nFrame)
    {
        if (!pArg1->p2E40->p10->vf29(&pArg1->n558, &pArg1->a264F8[nFrame]) || !pArg1->p2E40->p10->vf29(&pArg1->n558, &pArg1->a26510[nFrame]) || !pArg1->p2E40->p10->vf29(&pArg1->n5F0, &pArg1->a26528[nFrame]))
        {
#line 2536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
            D2_ASSERT(false);
        }
    }
}
