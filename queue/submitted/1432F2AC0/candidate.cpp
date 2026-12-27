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
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001432F75A0(void*, void*, void*, void*);   // 0x00000001432F75A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143303770(void*);   // 0x0000000143303770
void* sub_000000014331B420(void*, void*);   // 0x000000014331B420
void* sub_000000014331D4E0(void*, void*, void*);   // 0x000000014331D4E0
void sub_0000000143322290(void*);   // 0x0000000143322290
void sub_000000014332CF20(void*);   // 0x000000014332CF20

// 0x00000001432F2AC0
void* sub_00000001432F2AC0(Object_1432F2AC0_1* pArg1, Object_14101D360* pArg2, void* desc, Object_1432F2AC0** outSwapChain)
{
    Object_1432F2AC0* swapChain = (Object_1432F2AC0*)sub_0000000143303770(pArg1->p10);
    Object_1432F2AC0_2 guard;
    Object_1432F2AC0_3 tLocal3;
    sub_000000014331B420(&guard, sub_000000014331D4E0(&tLocal3, pArg1, &swapChain));
    void* r;
    sub_00000001432CEE00(pArg1->p20->p28, &r, &swapChain->n10, desc, pArg1->p58, pArg1->n2B4);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_0000000143322290(&guard);
        return pArg2;
    }
    void* pLocal5;
    r = *(void**)sub_00000001432F75A0(pArg1, &pLocal5, swapChain, desc);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_0000000143322290(&guard);
        return pArg2;
    }
    *outSwapChain = swapChain;
    sub_000000014332CF20(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_0000000143322290(&guard);
    return pArg2;
}
