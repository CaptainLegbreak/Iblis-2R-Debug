// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144475180;
struct Object_144475180_1;
struct Object_144475180_2;
struct Object_144475180_3;
struct Object_144475180_4;
struct Object_144475180_5;
struct Object_144475180_5
{
    char _unk0x00[0x7FC];
};
struct Object_144475180_4
{
    char _unk0x00[0x1FFFC];
};
struct Object_144475180_3
{
    char _unk0x00[0x1FFFC];
};
struct Object_144475180_2
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0xD8];
    void* p440;                             // 0x440
    char _unk0x448[0xC86];
    unsigned char n10CE;                    // 0x10CE
    char _unk0x10CF[0x5];
    unsigned char n10D4;                    // 0x10D4
    char _unk0x10D5[0x1F];
    unsigned char n10F4;                    // 0x10F4
    char _unk0x10F5[0x73];
    Object_144475180_5* p1168;              // 0x1168
};
struct Object_144475180_1
{
    char _unk0x00[0x12450];
    unsigned char n12450;                   // 0x12450
    char _unk0x12451[0x169BF];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x87A7];
    unsigned char n315B8;                   // 0x315B8
    char _unk0x315B9[0x80007];
    void* pB15C0;                           // 0xB15C0
    char _unk0xB15C8[0x808];
    void* apB1DD0[1];                       // 0xB1DD0
    char _unk0xB1DD8[0x8];
    void* apB1DE0[1];                       // 0xB1DE0
};
struct Object_144475180
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_144475180_3 at10[1];             // 0x10
    char _unk0x2000C[0x1FFFC];
    Object_144475180_4 at40008[1];          // 0x40008
    char _unk0x60004[0x1FFFC];
    unsigned char n80000;                   // 0x80000
    char _unk0x80001[0xF];
    unsigned char n80010;                   // 0x80010
    char _unk0x80011[0x3];
    unsigned char n80014;                   // 0x80014
    char _unk0x80015[0x3];
    Object_144475180_5 t80018;              // 0x80018
};

// 0x0000000144475180
void sub_0000000144475180(Object_144475180_1* pArg1)
{
    Object_144475180* pLocal1 = (Object_144475180*)(&pArg1->n315B8);
    Object_144475180_2* pLocal2 = (Object_144475180_2*)(&pArg1->n28E10);
    memcpy(&pArg1->n12450, (const void*)(&pLocal1->n00), 16);
    memcpy(pArg1->apB1DD0[0], (const void*)(&pLocal1->at10[0]), 0x1FFFC);
    memcpy(pArg1->apB1DD0[1], (const void*)(&pLocal1->at10[1]), 0x1FFFC);
    memcpy(pArg1->apB1DE0[0], (const void*)(&pLocal1->at40008[0]), 0x1FFFC);
    memcpy(pArg1->apB1DE0[1], (const void*)(&pLocal1->at40008[1]), 0x1FFFC);
    memcpy(&pLocal2->n10F4, (const void*)(&pLocal1->n80000), 3);
    memcpy(pLocal2->p440, pArg1->pB15C0, pLocal2->n35C * pLocal2->n364);
    memcpy(&pLocal2->n10CE, (const void*)(&pLocal1->n80010), 4);
    memcpy(&pLocal2->n10D4, (const void*)(&pLocal1->n80014), 2);
    *pLocal2->p1168 = pLocal1->t80018;
}
