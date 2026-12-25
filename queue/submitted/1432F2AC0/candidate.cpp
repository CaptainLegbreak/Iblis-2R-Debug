// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432F2AC0;
struct Object_1432F2AC0_1;
struct Object_1432F2AC0_2;
struct Object_1432F2AC0_3;
struct Object_1432F2AC0_4;
struct Object_1432F2AC0_4
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432F2AC0_3
{
    void* _unk0x00[2];
};
struct Object_1432F2AC0_2
{
    void* _unk0x00[3];
};
struct Object_1432F2AC0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    Object_1432F2AC0_4* p20;                // 0x20
    char _unk0x28[0x30];
    void* p58;                              // 0x58
    char _unk0x60[0x254];
    int n2B4;                               // 0x2B4
};
struct Object_1432F2AC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001432CEE00(void*, void*, void*, void*, void*, int);   // 0x00000001432CEE00
void* sub_00000001432F75A0(void*, void*, void*, void*);   // 0x00000001432F75A0
void* sub_0000000143303770(void*);   // 0x0000000143303770
void* sub_000000014331B420(void*, void*);   // 0x000000014331B420
void* sub_000000014331D4E0(void*, void*, void*);   // 0x000000014331D4E0
void sub_0000000143322290(void*);   // 0x0000000143322290
void sub_000000014332CF20(void*);   // 0x000000014332CF20

// 0x00000001432F2AC0
void* sub_00000001432F2AC0(Object_1432F2AC0_1* pArg1, Object_14101D360* pArg2, void* pArg3, Object_1432F2AC0** pArg4)
{
    Object_1432F2AC0* pLocal1 = (Object_1432F2AC0*)sub_0000000143303770(pArg1->p10);
    Object_1432F2AC0_2 tLocal2;
    Object_1432F2AC0_3 tLocal3;
    sub_000000014331B420(&tLocal2, sub_000000014331D4E0(&tLocal3, pArg1, &pLocal1));
    void* pLocal4;
    sub_00000001432CEE00(pArg1->p20->p28, &pLocal4, &pLocal1->n10, pArg3, pArg1->p58, pArg1->n2B4);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal4)))
    {
        pArg2->p00 = pLocal4;
        sub_0000000143322290(&tLocal2);
        return pArg2;
    }
    void* pLocal5;
    pLocal4 = *(void**)sub_00000001432F75A0(pArg1, &pLocal5, pLocal1, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal4)))
    {
        pArg2->p00 = pLocal4;
        sub_0000000143322290(&tLocal2);
        return pArg2;
    }
    *pArg4 = pLocal1;
    sub_000000014332CF20(&tLocal2);
    sub_000000014101D360(pArg2, 0);
    sub_0000000143322290(&tLocal2);
    return pArg2;
}
