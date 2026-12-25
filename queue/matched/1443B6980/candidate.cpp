// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B5DB0;
struct Object_1443B6980;
struct Object_1443B7620;
struct Object_1443B6980
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x6];
    unsigned char n16;                      // 0x16
    char _unk0x17[0x5];
    unsigned char n1C;                      // 0x1C
};
struct Object_1443B5DB0
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x14];
    int n350;                               // 0x350
    char _unk0x354[0x8];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x6C];
    void* p3D8;                             // 0x3D8
    char _unk0x3E0[0x60];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    char _unk0x450[0xC54];
    unsigned char n10A4;                    // 0x10A4
    char _unk0x10A5[0x13];
    unsigned char n10B8;                    // 0x10B8
    char _unk0x10B9[0x2F];
    unsigned char n10E8;                    // 0x10E8
    char _unk0x10E9[0x2];
    unsigned char n10EB;                    // 0x10EB
    char _unk0x10EC[0x70];
    int n115C;                              // 0x115C
    char _unk0x1160[0x8];
    Object_1443B7620* p1168;                // 0x1168
    Object_1443B7620* p1170;                // 0x1170
    unsigned int n1178;                     // 0x1178
    char _unk0x117C[0x33B8];
    int n4534;                              // 0x4534
};
struct Object_1443B7620
{
    char _unk0x00[0x7F8];
    int n7F8;                               // 0x7F8
};

void* sub_00000001443B52E0(void*);   // 0x00000001443B52E0
void sub_00000001443B5DB0(Object_1443B5DB0*);   // 0x00000001443B5DB0
int sub_00000001443B75D0(void*);   // 0x00000001443B75D0
void* sub_00000001443B7620(Object_1443B7620*);   // 0x00000001443B7620
void sub_00000001443B7790(void*);   // 0x00000001443B7790
void sub_00000001443B93A0(void*);   // 0x00000001443B93A0

// 0x00000001443B6980
void sub_00000001443B6980(Object_1443B5DB0* pArg1)
{
    Object_1443B6980* pLocal1 = (Object_1443B6980*)(&pArg1->n10B8);
    sub_00000001443B93A0(&pArg1->n10E8);
    pArg1->n10EB = 0;
    if (pArg1->p440 && pArg1->n115C == 0)
        memset(pArg1->p440, 0, pArg1->n35C * pArg1->n364);
    if (pArg1->p448)
        memset(pArg1->p448, 0, pArg1->n35C * pArg1->n364);
    memset(&pLocal1->n16, 0, 4);
    memset(&pLocal1->n1C, 0, 2);
    sub_00000001443B7790(pLocal1);
    pLocal1->n0C = -1;
    sub_00000001443B52E0(pArg1);
    sub_00000001443B7620(pArg1->p1168);
    sub_00000001443B5DB0(pArg1);
    pArg1->p1168->n7F8 = 1;
    if (pArg1->n338 == 0 || pArg1->n4534 != 0 || pArg1->n350 == 3)
    {
        for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
        {
            pArg1->p1170[nLocal2] = *pArg1->p1168;
        }
    }
    else if (pArg1->n350 == 2)
        pArg1->p1170[(unsigned long long)pArg1->n1178] = *pArg1->p1168;
    if (sub_00000001443B75D0(pArg1) && pArg1->p3D8 && pArg1->n115C == 0)
        memset(pArg1->p3D8, 0, (long long)(pArg1->n368 * (pArg1->n35C + 1)) * 68);
    memset(&pArg1->n10A4, 0, 16);
    pArg1->n1178 = 0;
}
