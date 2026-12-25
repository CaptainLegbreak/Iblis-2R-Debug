// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B7620;
struct Object_1443B7620_1;
struct Object_1443B7620_1
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1443B7620
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x59];
    unsigned char n7E;                      // 0x7E
    char _unk0x7F[0x6EF];
    unsigned char n76E;                     // 0x76E
    char _unk0x76F[0x7];
    unsigned char n776;                     // 0x776
    char _unk0x777[0x14];
    unsigned char n78B;                     // 0x78B
    char _unk0x78C[0x3];
    unsigned char n78F;                     // 0x78F
    char _unk0x790[0x4];
    unsigned char n794;                     // 0x794
    char _unk0x795[0x9];
    unsigned char n79E;                     // 0x79E
    char _unk0x79F[0x4];
    Object_1443B7620_1 t7A3;                // 0x7A3
    unsigned char n7AF;                     // 0x7AF
};
#pragma pack(pop)

extern char g_0000000148A30CA4[];   // 0x0000000148A30CA4
extern char g_0000000148A30CA8[];   // 0x0000000148A30CA8
extern char g_0000000148A30CD0[];   // 0x0000000148A30CD0
extern char g_0000000148A30D2C[];   // 0x0000000148A30D2C
extern char g_0000000148A30D30[];   // 0x0000000148A30D30
extern char g_0000000148A30D60[];   // 0x0000000148A30D60
extern char g_0000000148A30D78[];   // 0x0000000148A30D78
extern char g_0000000148A30D80[];   // 0x0000000148A30D80
extern char g_0000000148A30D88[];   // 0x0000000148A30D88
extern Object_1443B7620_1 g_0000000148A30D98;   // 0x0000000148A30D98
extern char g_0000000148A30DA8[];   // 0x0000000148A30DA8

// 0x00000001443B7620
void* sub_00000001443B7620(Object_1443B7620* pArg1)
{
    memcpy(&pArg1->n24, (const void*)g_0000000148A30CD0, 90);
    memcpy(&pArg1->n00, (const void*)g_0000000148A30CA8, 36);
    memcpy(&pArg1->n76E, (const void*)g_0000000148A30DA8, 8);
    memcpy(&pArg1->n7E, (const void*)g_0000000148A30D30, 48);
    memcpy(&pArg1->n78B, (const void*)g_0000000148A30CA4, 4);
    memcpy(&pArg1->n78F, (const void*)g_0000000148A30D78, 5);
    memcpy(&pArg1->n79E, (const void*)g_0000000148A30D80, 5);
    memcpy(&pArg1->n794, (const void*)g_0000000148A30D88, 10);
    pArg1->t7A3 = g_0000000148A30D98;
    memcpy(&pArg1->n7AF, (const void*)g_0000000148A30D2C, 3);
    return memcpy(&pArg1->n776, (const void*)g_0000000148A30D60, 21);
}
