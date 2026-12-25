// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443E9340;
struct Object_1443E9340_1;
struct Object_1443E9340_2;
struct Object_1443EA920;
struct Object_1443E9340_2
{
    char _unk0x00[0x1B360];
    int n1B360;                             // 0x1B360
};
struct Object_1443E9340_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8];
    unsigned char n09;                      // 0x09
};
struct Object_1443E9340
{
    char _unk0x00[0x1080];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x13A7];
    int n2428;                              // 0x2428
};
struct Object_1443EA920
{
    char _unk0x00[0xF00];
    Object_1443E9340_1* pF00;               // 0xF00
};

void sub_00000001443E9470(void*, void*, void*);   // 0x00000001443E9470
void* sub_00000001443E9650(void*);   // 0x00000001443E9650
void sub_00000001443E9700(void*, void*, void*);   // 0x00000001443E9700
void sub_00000001443E9C80(void*, void*, int, void*);   // 0x00000001443E9C80
int sub_00000001443EA920(Object_1443EA920*, int);   // 0x00000001443EA920

// 0x00000001443E9340
void sub_00000001443E9340(Object_1443E9340_2* pArg1, Object_1443E9340* pArg2, void* pArg3)
{
    Object_1443EA920* pLocal1 = (Object_1443EA920*)(&pArg2->n1080);
    int nLocal2 = pLocal1->pF00->n00 != 4 && pLocal1->pF00->n00 != 9 ? 1 : 0;
    pLocal1->pF00->n09 = sub_00000001443EA920(pLocal1, nLocal2);
    if (pLocal1->pF00->n09)
    {
        if (pArg1->n1B360 == 0)
            sub_00000001443E9470(pArg1, pArg2, pArg3);
        else
        {
            sub_00000001443E9650(pLocal1);
            ++pArg2->n2428;
        }
        return;
    }
    int nLocal3 = 3;
    if (nLocal2 != 0)
    {
        sub_00000001443E9700(pArg2, pArg3, pArg1);
        nLocal3 = 0;
    }
    sub_00000001443E9C80(pArg2, pArg3, nLocal3, pArg1);
}
