// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444028E0;
struct Object_1444028E0_1;
struct Object_1444028E0_2;
struct Object_1444028E0_3;
struct Object_1444028E0_4;
struct Object_1444028E0_5;
struct Object_1444028E0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x267];
    void* p63B8;                        // 0x63B8
    char _unk0x63C0[0x510];
    int n68D0;                          // 0x68D0
};
struct Object_1444028E0_1
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x273];
    int n2B8;                           // 0x2B8
    char _unk0x2BC[0x4];
    int n2C0;                           // 0x2C0
    char _unk0x2C4[0xC];
    int n2D0;                           // 0x2D0
    int n2D4;                           // 0x2D4
    int n2D8;                           // 0x2D8
    int n2DC;                           // 0x2DC
    unsigned char n2E0;                 // 0x2E0
};
struct Object_1444028E0_2
{
    int _unk0x00[17];
};
struct Object_1444028E0_3
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444028E0_4
{
    int _unk0x00[9];
};
struct Object_1444028E0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001444028E0
void* sub_00000001444028E0(Object_1444028E0* pArg1, Object_1444028E0_1* pArg2, int nArg3, void* pArg4, void* pArg5, int nArg6)
{
    Object_1444028E0_3* pLocal1 = (Object_1444028E0_3*)(&pArg1->n6150);
    pArg2->n2B8 = pArg1->n68D0;
    pArg2->n2C0 = nArg6;
    pArg2->n2D0 = nArg3;
    *(Object_1444028E0_2*)pArg2 = *(Object_1444028E0_2*)(void*)((long long*)pLocal1->p1A8)[0];
    *(Object_1444028E0_4*)(&pArg2->n44) = *(Object_1444028E0_4*)pArg1->p63B8;
    pArg2->n2DC = ((Object_1444028E0_5*)pArg4)[0].n00;
    pArg2->n2D8 = ((Object_1444028E0_5*)pArg4)[1].n00;
    pArg2->n2D4 = ((Object_1444028E0_5*)pArg4)[2].n00;
    return memcpy(&pArg2->n2E0, pArg5, 32);
}
