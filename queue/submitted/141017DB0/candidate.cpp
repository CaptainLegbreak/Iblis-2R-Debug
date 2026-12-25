// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141017DB0;
struct Object_141017DB0_1;
struct Object_141017DB0_2;
struct Object_141017DB0_3;
struct Object_141017DB0_4;
struct Object_141017DB0_5;
struct Object_141017DB0_6;
struct Object_141017DB0_6
{
    char _unk0x00[0x10];
};
struct Object_141017DB0_5
{
    void* _unk0x00[5];
};
struct Object_141017DB0_4
{
    void* _unk0x00[3];
};
struct Object_141017DB0_3
{
    void* _unk0x00[2];
};
struct Object_141017DB0_2
{
    void* _unk0x00[2];
};
struct Object_141017DB0_1
{
    void* _unk0x00[2];
};
struct Object_141017DB0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141012900(void*, void*);   // 0x0000000141012900
void* sub_0000000141018270(void*);   // 0x0000000141018270
void* sub_00000001410185E0(void*, void*);   // 0x00000001410185E0
void* sub_0000000141019B50(void*, void*, void*, void*);   // 0x0000000141019B50
void* sub_000000014101B570(void*, void*);   // 0x000000014101B570
void sub_000000014101E0A0(void*);   // 0x000000014101E0A0
void* sub_0000000141029830(void*, void*);   // 0x0000000141029830
void* sub_000000014102A5E0(void*, void*, void*, void*);   // 0x000000014102A5E0
void* sub_000000014102B480(void*);   // 0x000000014102B480

// 0x0000000141017DB0
void* sub_0000000141017DB0(void* pArg1, void* pArg2)
{
    Object_141017DB0 tLocal1;
    sub_0000000141029830(pArg1, &tLocal1);
    Object_141017DB0_1 tLocal2;
    Object_141017DB0_1* pLocal3 = &tLocal2;
    Object_141017DB0_2 tLocal4;
    tLocal4 = *(Object_141017DB0_2*)sub_0000000141012900(pLocal3, &tLocal1);
    Object_141017DB0_3 tLocal5;
    sub_000000014102A5E0(pArg1, &tLocal5, &tLocal4, (void*)1);
    Object_141017DB0_4 tLocal6;
    Object_141017DB0_5 tLocal7;
    sub_00000001410185E0(&tLocal7, sub_0000000141019B50(&tLocal6, pArg1, &tLocal1, &tLocal5));
    void* pLocal8 = sub_0000000140335550((void*)16, &((Object_141017DB0_6*)sub_000000014102B480(pArg1))[(long long)tLocal1.p08]);
    void* pLocal9 = sub_0000000141018270(pArg2);
    void* pLocal10 = sub_000000014101B570(pLocal8, pLocal9);
    sub_000000014101E0A0(&tLocal7);
    return pLocal10;
}
