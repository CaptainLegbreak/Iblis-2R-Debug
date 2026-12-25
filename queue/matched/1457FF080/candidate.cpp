// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1457FF080;
struct Object_1457FF080_1;
struct Object_1457FF080_2;
struct Object_1457FF080_3;
struct Object_1457FF080_4;
struct Object_1457FF080_5;
struct Object_1457FF080_6;
struct Object_1457FF080_7;
struct Object_1457FF080_8;
struct Object_1457FF080_8
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1457FF080_7
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_1457FF080_6
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1457FF080_5
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_1457FF080_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1457FF080_3
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_1457FF080_2
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x10F];
    unsigned char n218;                     // 0x218
};
struct Object_1457FF080_1
{
    void* _unk0x00[3];
};
struct Object_1457FF080
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char n110;                     // 0x110
    unsigned char n111;                     // 0x111
};

extern char g_00000001494B04E8[];   // 0x00000001494B04E8
void* InlineString16(void*);   // 0x0000000140339830
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014577E140(void*, void*);   // 0x000000014577E140
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145800DF0(void*, void*, void*);   // 0x0000000145800DF0
void* sub_0000000145801AE0(void*, void*);   // 0x0000000145801AE0
void* sub_0000000145801BD0(void*, void*);   // 0x0000000145801BD0
void* sub_0000000145801CC0(void*, void*);   // 0x0000000145801CC0
void* sub_0000000145801E50(void*, void*);   // 0x0000000145801E50
void* sub_0000000145801E80(void*, void*);   // 0x0000000145801E80
void* sub_0000000145802080(void*);   // 0x0000000145802080
void* sub_0000000145802230(void*, void*);   // 0x0000000145802230
void* sub_00000001458022C0(void*, void*);   // 0x00000001458022C0
void* sub_0000000145802350(void*, void*);   // 0x0000000145802350
void* sub_0000000145802600(void*);   // 0x0000000145802600
void sub_0000000145802830(void*);   // 0x0000000145802830
void* sub_0000000145802B80(void*);   // 0x0000000145802B80
int sub_0000000145812540(void*);   // 0x0000000145812540

// 0x00000001457FF080
void* sub_00000001457FF080(Object_1457FF080* pArg1, Object_1457FF080_2* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000145802600(pArg1);
    pArg1->p00 = g_00000001494B04E8;
    void* pLocal1 = &pArg1->n08;
    Object_1457FF080_1 tLocal2;
    sub_0000000145800DF0(pLocal1, sub_0000000145801AE0(&tLocal2, &pArg2->n108), nullptr);
    sub_0000000145802830(&tLocal2);
    pArg1->n18 = sub_0000000145812540(pArg3);
    void* pLocal3 = &pArg1->n20;
    sub_000000014577E140(pLocal3, &pArg2->n218);
    void* pLocal4 = &pArg1->n30;
    sub_0000000145802350(pLocal4, pArg4);
    void* pLocal5 = &pArg1->n40;
    sub_00000001458022C0(pLocal5, pArg5);
    void* pLocal6 = &pArg1->n50;
    sub_0000000145802230(pLocal6, pArg6);
    void* pLocal7;
    sub_0000000145801BD0(&pArg1->n60, sub_0000000145801E50(&pLocal7, pArg1));
    void* pLocal8;
    sub_0000000145801CC0(&pArg1->n70, sub_0000000145801E80(&pLocal8, pArg1));
    InlineString16(&pArg1->n80);
    InlineString16(&pArg1->nA8);
    __stosb((unsigned char*)(&pArg1->nD0), 0, 8);
    sub_0000000145802080(&pArg1->nD8);
    pArg1->n100 = 0;
    __stosb((unsigned char*)(&pArg1->n108), 0, 8);
    pArg1->n110 = 0;
    pArg1->n111 = 0;
    if (*(unsigned int*)sub_0000000145802B80(&pArg1->n08) < 0xEA60 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 66, (char const*)"FlowControl: fetchInterval option too small: %d", *(int*)sub_0000000145802B80(&pArg1->n08));
    if (((Object_1457FF080_3*)sub_0000000145802B80(&pArg1->n08))->n04 < 1 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 70, (char const*)"FlowControl: maxRetry option too small: %d", ((Object_1457FF080_4*)sub_0000000145802B80(&pArg1->n08))->n04);
    if (((Object_1457FF080_5*)sub_0000000145802B80(&pArg1->n08))->n08 < 0x1388 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 74, (char const*)"FlowControl: retryInterval option too small: %d", ((Object_1457FF080_6*)sub_0000000145802B80(&pArg1->n08))->n08);
    if (((Object_1457FF080_7*)sub_0000000145802B80(&pArg1->n08))->n0C < 0xEA60 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 78, (char const*)"FlowControl: retryAgainAfter option too small: %d", ((Object_1457FF080_8*)sub_0000000145802B80(&pArg1->n08))->n0C);
    return pArg1;
}
