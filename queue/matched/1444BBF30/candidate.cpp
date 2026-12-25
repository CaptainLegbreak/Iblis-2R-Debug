// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444BBF30;
struct Object_1444BBF30_1;
struct Object_1444BBF30_2;
struct Object_1444BBF30_3;
struct Object_1444BBF30_3
{
    char _unk0x00[0x200];
    void* ap200[1];                         // 0x200
    char _unk0x208[0x40];
    void* p248;                             // 0x248
};
struct Object_1444BBF30_2
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x1DC];
    int n364;                               // 0x364
};
struct Object_1444BBF30_1
{
    char _unk0x00[0xC000];
    unsigned char nC000;                    // 0xC000
    char _unk0xC001[0x1CE0F];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x473F];
    void* p2D550;                           // 0x2D550
};
struct Object_1444BBF30
{
    char _unk0x00[0x6150];
    unsigned char n6150;                    // 0x6150
};

void sub_00000001443B9B30(void*, int, int);   // 0x00000001443B9B30
int sub_00000001444AD250(int);   // 0x00000001444AD250
void sub_00000001444AE180(void*, void*, int, int);   // 0x00000001444AE180

// 0x00000001444BBF30
void* sub_00000001444BBF30(Object_1444BBF30_1* pArg1)
{
    Object_1444BBF30* pLocal1 = (Object_1444BBF30*)(&pArg1->nC000);
    Object_1444BBF30_2* pLocal2 = (Object_1444BBF30_2*)(&pArg1->n28E10);
    Object_1444BBF30_3* pLocal3 = (Object_1444BBF30_3*)(&pLocal1->n6150);
    int nLocal4 = sub_00000001444AD250(pLocal2->n364);
    sub_00000001444AE180(pLocal1, pArg1->p2D550, 0, 0);
    sub_00000001443B9B30(&pLocal1->n6150, pLocal2->n180, pLocal2->n184);
    memset(pLocal3->ap200[0], 0, ((long long)nLocal4 << 1) * 3);
    return memset(pLocal3->p248, 0, nLocal4);
}
