// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1432402B0;
struct Object_1432402B0_1;
struct Object_1432402B0_2;
struct Object_1432402B0_2
{
    char _unk0x00[0x1108];
    unsigned char n1108;                    // 0x1108
};
struct Object_1432402B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xAF];
    Object_1432402B0_2* pB0;                // 0xB0
    char _unk0xB8[0x2B0];
    unsigned char n368;                     // 0x368
    char _unk0x369[0x8];
    unsigned char n371;                     // 0x371
    char _unk0x372[0x86];
    int n3F8;                               // 0x3F8
    int n3FC;                               // 0x3FC
    int n400;                               // 0x400
    int n404;                               // 0x404
    void* p408;                             // 0x408
    void* p410;                             // 0x410
    char _unk0x418[0xC];
    int n424;                               // 0x424
    char _unk0x428[0x8];
    void* p430;                             // 0x430
    void* p438;                             // 0x438
    void* p440;                             // 0x440
    char _unk0x448[0x210];
    void* p658;                             // 0x658
    int n660;                               // 0x660
    char _unk0x664[0x4];
    void* p668;                             // 0x668
    int n670;                               // 0x670
    int n674;                               // 0x674
    void* p678;                             // 0x678
    void* p680;                             // 0x680
    void* p688;                             // 0x688
    char _unk0x690[0x58];
    void* p6E8;                             // 0x6E8
    int n6F0;                               // 0x6F0
    char _unk0x6F4[0x2C];
    void* p720;                             // 0x720
    int n728;                               // 0x728
    char _unk0x72C[0x4];
    unsigned char n730;                     // 0x730
};
struct Object_1432402B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x31F];
    Object_1432402B0_2* p320;               // 0x320
    void* p328;                             // 0x328
    void* p330;                             // 0x330
    void* p338;                             // 0x338
    unsigned char n340;                     // 0x340
    char _unk0x341[0x7];
    int n348;                               // 0x348
    int n34C;                               // 0x34C
    int n350;                               // 0x350
    int n354;                               // 0x354
    void* p358;                             // 0x358
    void* p360;                             // 0x360
    void* p368;                             // 0x368
    int n370;                               // 0x370
    int n374;                               // 0x374
    char _unk0x378[0x8];
    void* p380;                             // 0x380
    void* p388;                             // 0x388
    void* p390;                             // 0x390
    int n398;                               // 0x398
    char _unk0x39C[0x4];
    void* p3A0;                             // 0x3A0
    void* p3A8;                             // 0x3A8
    char _unk0x3B0[0x18];
    void* p3C8;                             // 0x3C8
    void* p3D0;                             // 0x3D0
    int n3D8;                               // 0x3D8
};

void sub_000000014323FAD0(void*, void*, unsigned char);   // 0x000000014323FAD0

// 0x00000001432402B0
void sub_00000001432402B0(Object_1432402B0* pArg1, Object_1432402B0_1* pArg2, unsigned char nArg3)
{
    memset(pArg1, 0, 992);
    if (nArg3)
    {
        Object_1432402B0_1* pLocal1 = pArg2;
        sub_000000014323FAD0(&pArg1->n00, &pLocal1->n00, nArg3);
        pArg1->p330 = &pLocal1->n730;
        pArg1->p390 = pLocal1->p658;
        pArg1->n370 = pLocal1->n660;
        pArg1->p368 = pLocal1->p668;
        pArg1->n374 = pLocal1->n6F0;
        pArg1->p3C8 = pLocal1->p6E8;
        pArg1->n348 = pLocal1->n674;
        pArg1->p358 = pLocal1->p678;
        pArg1->p3A0 = pLocal1->p680;
        pArg1->p3A8 = pLocal1->p688;
        pArg1->p3D0 = pLocal1->p720;
        pArg1->n3D8 = pLocal1->n728;
        pArg1->n398 = pLocal1->n670;
        return;
    }
    Object_1432402B0_1* pLocal2 = pArg2;
    sub_000000014323FAD0(&pArg1->n00, &pLocal2->n00, nArg3);
    pArg1->p320 = pLocal2->pB0;
    pArg1->p330 = &pLocal2->pB0->n1108;
    pArg1->p328 = pLocal2->p430;
    pArg1->n34C = pLocal2->n3FC;
    pArg1->p360 = pLocal2->p410;
    pArg1->n354 = pLocal2->n404;
    pArg1->n348 = pLocal2->n3F8;
    pArg1->p358 = pLocal2->p408;
    pArg1->n350 = pLocal2->n400;
    pArg1->p338 = &pLocal2->n368;
    pArg1->n340 = pLocal2->n371;
    pArg1->n374 = pLocal2->n424;
    pArg1->p380 = pLocal2->p438;
    pArg1->p388 = pLocal2->p440;
}
