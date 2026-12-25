// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443CF860;
struct Object_1444A1CA0;
struct Object_1444A1CA0_1;
struct Object_1444A1CA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1003];
    int n1004;                              // 0x1004
    char _unk0x1008[0x18];
    void* p1020;                            // 0x1020
    void* p1028;                            // 0x1028
    char _unk0x1030[0x50];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x137F];
    int n2400;                              // 0x2400
};
struct Object_1444A1CA0
{
    char _unk0x00[0xE94];
    int nE94;                               // 0xE94
    char _unk0xE98[0x18];
    long long nEB0;                         // 0xEB0
    long long nEB8;                         // 0xEB8
};

void sub_00000001442F0630(void*);   // 0x00000001442F0630
void sub_00000001443B1730(void*, void*, void*, void*, void*, int, void*, void*, int);   // 0x00000001443B1730
void sub_00000001443CF860(Object_1443CF860*, void*, void*, int, void*, void*, int);   // 0x00000001443CF860
void sub_00000001443CF9B0(void*);   // 0x00000001443CF9B0
void sub_00000001443CFD90(void*);   // 0x00000001443CFD90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444A1CA0
void sub_00000001444A1CA0(Object_1444A1CA0_1* pArg1)
{
    Object_1444A1CA0* pLocal1 = (Object_1444A1CA0*)(&pArg1->n1080);
    sub_00000001443B1730(pLocal1, (void*)(pLocal1->nEB0 - (long long)pLocal1->nE94), (void*)(pLocal1->nEB8 - (long long)pLocal1->nE94), (void*)(pLocal1->nEB0 - 1), (void*)(pLocal1->nEB8 - 1), pLocal1->nE94, (void*)pLocal1->nEB0, (void*)pLocal1->nEB8, pLocal1->nE94);
    sub_00000001443CF860((Object_1443CF860*)(&pArg1->n00), pArg1->p1020, pArg1->p1028, pArg1->n1004, (void*)pLocal1->nEB0, (void*)pLocal1->nEB8, pLocal1->nE94);
    sub_00000001443CF9B0(pArg1);
    sub_00000001442F0630(pArg1);
    if (pArg1->n2400 != 0)
        sub_00000001443CFD90(pArg1);
}
