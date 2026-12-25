// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141993950_Arg3;
struct Object_1419962A0;
struct Object_1419962A0_1;
struct Object_1419962A0_2;
struct Object_1419962A0_3;
struct Object_1419962A0_4;
struct Object_141993950_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1419962A0_4
{
    void* _unk0x00[3];
};
struct Object_1419962A0_3
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_1419962A0_2
{
    void* _unk0x00[3];
};
struct Object_1419962A0_1
{
    void* _unk0x00[3];
};
struct Object_1419962A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_000000014198D380(void*, void*);   // 0x000000014198D380
void sub_000000014198E100(void*);   // 0x000000014198E100
bool sub_000000014198E6F0(void*, void*);   // 0x000000014198E6F0
void* sub_000000014198EC00(void*);   // 0x000000014198EC00
void* sub_0000000141993460(void*, void*);   // 0x0000000141993460
void* sub_0000000141993950(void*, void*, Object_141993950_Arg3);   // 0x0000000141993950
void* sub_0000000141994400(void*, void*, void*);   // 0x0000000141994400
void* sub_0000000141994460(void*, void*, void*);   // 0x0000000141994460

// 0x00000001419962A0
bool sub_00000001419962A0(Object_1419962A0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014198D380(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_1419962A0_1 tLocal3;
    sub_0000000141994460(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n10;
    Object_1419962A0_2 tLocal5;
    if (sub_000000014198E6F0(&tLocal3, sub_0000000141993460(pLocal4, &tLocal5)))
    {
        bool bLocal6 = false;
        sub_000000014198E100(&pLocal1);
        return bLocal6;
    }
    void* pLocal7 = &pArg1->n30;
    void* pLocal8 = ((Object_1419962A0_3*)sub_000000014198EC00(&tLocal3))->p88;
    void* pLocal9;
    sub_0000000141994400(pLocal7, &pLocal9, pLocal8);
    void* pLocal10 = &pArg1->n10;
    Object_1419962A0_1 tLocal11;
    tLocal11 = tLocal3;
    Object_1419962A0_4 tLocal12;
    sub_0000000141993950(pLocal10, &tLocal12, *(Object_141993950_Arg3*)(&tLocal11));
    bool bLocal13 = true;
    sub_000000014198E100(&pLocal1);
    return bLocal13;
}
