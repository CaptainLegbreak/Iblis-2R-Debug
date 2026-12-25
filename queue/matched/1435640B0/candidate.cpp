// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435640B0;
struct Object_1435640B0_1;
struct Object_1435640B0_2;
struct Object_1435640B0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1435640B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    bool b09;                               // 0x09
    char _unk0x0A[0x1A];
    unsigned char n24;                      // 0x24
};
struct Object_1435640B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
};

bool sub_0000000143565690(void*, void*);   // 0x0000000143565690
void* sub_0000000143566460(void*);   // 0x0000000143566460
int sub_00000001435664A0(int, int);   // 0x00000001435664A0
bool sub_00000001435A5750(void*, void*, void*);   // 0x00000001435A5750

// 0x00000001435640B0
bool sub_00000001435640B0(Object_1435640B0_2* pArg1, Object_1435640B0* pArg2, Object_1435640B0_1* pArg3)
{
    unsigned char nLocal1 = sub_00000001435664A0(pArg2->n10, 8) == 8 ? true : false;
    bool bLocal2 = sub_00000001435A5750(sub_0000000143566460(&pArg2->n08), pArg2, pArg3);
    if (bLocal2 && !pArg3->n08 && nLocal1)
        pArg3->b09 = sub_0000000143565690(&pArg1->n48, &pArg3->n24);
    else
        pArg3->b09 = false;
    return bLocal2;
}
