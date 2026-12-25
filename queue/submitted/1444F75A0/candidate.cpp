// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443BC840;
struct Object_1443BC840_1;
struct Object_1443C1670;
struct Object_144493790;
struct Object_144493790_1;
struct Object_1444F75A0;
struct Object_1444F75A0
{
    char _unk0x00[0x12150];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x16CBF];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48D7];
    unsigned char n2D6E8;                   // 0x2D6E8
    char _unk0x2D6E9[0x8F053];
    int nBC73C;                             // 0xBC73C
    void* pBC740;                           // 0xBC740
    char _unk0xBC748[0x8];
    unsigned char nBC750;                   // 0xBC750
};
struct Object_1443C1670
{
    char _unk0x00[0x188];
    Object_144493790_1* p188;               // 0x188
};

void sub_00000001443B21B0(void*, void*);   // 0x00000001443B21B0
void sub_00000001443BC840(void*, Object_1443BC840*, Object_1443BC840_1*, int, int, int);   // 0x00000001443BC840
void sub_00000001443BDBF0(void*, int, int);   // 0x00000001443BDBF0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001443C1670(void*, Object_1443C1670*, void*, int, int, int, void*, int, void*);   // 0x00000001443C1670
void* sub_0000000144493790(Object_144493790*, Object_144493790_1*);   // 0x0000000144493790

// 0x00000001444F75A0
void* sub_00000001444F75A0(Object_144493790* pArg1, Object_1444F75A0* pArg2, int nArg3, int nArg4)
{
    Object_1443C1670* pLocal1 = (Object_1443C1670*)(&pArg2->n28E10);
    sub_00000001443BDBF0(pLocal1, nArg3, nArg4);
    if (pArg2->nBC73C > 1)
        sub_00000001443C1670(pLocal1->p188, pLocal1, &pArg2->n12150, nArg3, 1, nArg4, pArg2->pBC740, pArg2->nBC73C, &pArg2->nBC750);
    else
        sub_00000001443BC840(pLocal1->p188, (Object_1443BC840*)pLocal1, (Object_1443BC840_1*)(&pArg2->n12150), nArg3, 1, nArg4);
    void* pLocal2 = sub_0000000144493790(pArg1, pLocal1->p188);
    sub_00000001443B21B0(&pArg2->n2D6E8, pLocal1->p188);
    return pLocal2;
}
