// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A8500;
struct Object_1436B7020;
struct Object_1436B7020_1;
struct Object_1436B7020_1
{
    void* _unk0x00[2];
};
struct Object_1436B7020
{
    char _unk0x00[0xB50];
    void* pB50;                             // 0xB50
    void* pB58;                             // 0xB58
    char _unk0xB60[0xC];
    int nB6C;                               // 0xB6C
    char _unk0xB70[0x48];
    Object_1436B7020_1 tBB8;                // 0xBB8
    char _unk0xBC8[0x30];
    Object_1436B7020_1 tBF8;                // 0xBF8
    char _unk0xC08[0x8];
    Object_1436B7020_1 tC10;                // 0xC10
    char _unk0xC20[0x98];
    int nCB8;                               // 0xCB8
    char _unk0xCBC[0x1];
    unsigned char nCBD;                     // 0xCBD
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void sub_00000001436B7260(void*, void*);   // 0x00000001436B7260

// 0x00000001436B7020
void sub_00000001436B7020(Object_1436B7020* pArg1)
{
    pArg1->nCB8 = 0;
    Object_1436A8500 tLocal1;
    pArg1->tBB8 = *(Object_1436B7020_1*)sub_00000001436A8500(&tLocal1);
    pArg1->nCBD = 0;
    pArg1->tBF8 = pArg1->tBB8;
    pArg1->tC10 = pArg1->tBB8;
    pArg1->pB50 = nullptr;
    pArg1->pB58 = nullptr;
    pArg1->nB6C &= 144;
    Object_1436B7020_1 tLocal2;
    tLocal2 = pArg1->tBB8;
    sub_00000001436B7260(pArg1, &tLocal2);
}
