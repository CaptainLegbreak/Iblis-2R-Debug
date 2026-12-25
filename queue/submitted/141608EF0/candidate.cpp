// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_14069E330;
struct Object_1415B4800;
struct Object_1416054C0_1;
struct Object_14160EA50;
struct Object_141608EF0;
struct Object_141608EF0_1;
struct Object_141608EF0_2;
struct Object_141608EF0_3;
struct Object_141608EF0_4;
struct Object_141608EF0_5;
struct Object_141608EF0_6;
struct Object_141608EF0_7;
struct Object_141608EF0_8;
struct Object_141608EF0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
};
struct Object_141608EF0_1
{
    void* _unk0x00[2];
};
struct Object_141608EF0_2
{
    long long _unk0x00[5];
};
struct Object_141608EF0_3
{
    char _unk0x00[0x658];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x9F];
    int n6F8;                           // 0x6F8
};
struct Object_141608EF0_4
{
    void* _unk0x00[2];
};
struct Object_141608EF0_5
{
};
struct Object_141608EF0_6
{
    long long _unk0x00[5];
};
struct Object_141608EF0_7
{
    void* _unk0x00[2];
};
struct Object_141608EF0_8
{
    void* _unk0x00[3];
};
struct Interface_141608EF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void sub_00000001415B4800(Object_1415B4800*, void*);   // 0x00000001415B4800
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void* sub_00000001416054C0(Object_1416054C0_1*, void*);   // 0x00000001416054C0
void sub_000000014160EA50(void*, Object_14160EA50*, void*);   // 0x000000014160EA50
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00
void* sub_00000001416D2CF0(void*, void*, void*, void*, float, int);   // 0x00000001416D2CF0

// one object in the frame
struct Group_141608EF0_1
{
    Object_141608EF0 tLocal1;
    float fLocal2;
    float fLocal3;
    float fLocal4;
};

// 0x0000000141608EF0
void sub_0000000141608EF0(Object_141608EF0_3* pArg1)
{
    Object_141608EF0_5 tLocal15 = {};
    Group_141608EF0_1 tGroup1;

    tGroup1.tLocal1.f00 = 0.0f;
    tGroup1.tLocal1.f04 = 1.0f;
    tGroup1.tLocal1.f08 = 1.0f;
    tGroup1.tLocal1.f0C = 0.5f;
    tGroup1.tLocal1.f30 = 0.0f;
    tGroup1.fLocal2 = 1.0f;
    tGroup1.fLocal3 = 0.0f;
    tGroup1.fLocal4 = 1.0f;
    tGroup1.tLocal1.f20 = 1.0f;
    tGroup1.tLocal1.f24 = 0.0f;
    tGroup1.tLocal1.f28 = 0.0f;
    tGroup1.tLocal1.f2C = 1.0f;
    tGroup1.tLocal1.f10 = 1.0f;
    tGroup1.tLocal1.f14 = 1.0f;
    tGroup1.tLocal1.f18 = 0.0f;
    tGroup1.tLocal1.f1C = 1.0f;
    int nLocal5 = sub_00000001416D0C20(13);
    Object_141608EF0_1 tLocal7;
    void* pLocal6 = sub_000000014069E3F0(pArg1, &tLocal7);
    void* pLocal9;
    void* pLocal8 = sub_000000014041E630((Object_14041E630_1*)pLocal6, (Object_14041E630*)(&pLocal9));
    float fLocal10 = sub_000000014069E380((Object_14069E330*)pArg1);
    Object_141608EF0_2 tLocal12;
    void* pLocal11 = c_str(((Interface_141608EF0*)pArg1)->vf25(&tLocal12));
    void* pLocal13 = sub_00000001416D2A00(pLocal11, &pArg1->n658, fLocal10, pLocal8);
    FreeBuffer(*(Buffer*)(&tLocal12));
    sub_00000001416D0C20(nLocal5);
    Object_141608EF0_4 tLocal14;
    sub_000000014069E3F0(pArg1, &tLocal14);
    sub_00000001415B4800((Object_1415B4800*)(&tLocal14), pLocal13);
    sub_000000014160EA50(&tLocal15, (Object_14160EA50*)(&tLocal14), &tGroup1.tLocal1.f10);
    Object_141608EF0_6 tLocal16;
    ((Interface_141608EF0*)pArg1)->vf25(&tLocal16);
    void* pLocal17 = &tLocal16;
    int nLocal18 = pArg1->n6F8;
    float fLocal19 = sub_000000014069E380((Object_14069E330*)pArg1);
    Object_141608EF0_7 tLocal21;
    void* pLocal20 = sub_00000001416054C0((Object_1416054C0_1*)pArg1, &tLocal21);
    void* pLocal22 = c_str(pLocal17);
    Object_141608EF0_8 tLocal23;
    sub_00000001416D2CF0(&tLocal23, pLocal22, pLocal20, &pArg1->n658, fLocal19, nLocal18);
    void* pLocal24 = c_str(pLocal17);
    void* pLocal25 = sub_0000000140363840(pLocal17);
    unsigned long long nLocal26 = 0;
    while (pLocal25 > (void*)0 && (void*)nLocal26 < sub_00000001415A5880(&tLocal23))
    {
        int nLocal27 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal24), (Object_1405E4370_2*)(&pLocal25));
        if (nLocal27 == 10)
        {
            sub_000000014160EA50(&tLocal15, (Object_14160EA50*)sub_00000001415F5240(&tLocal23, (void*)nLocal26), &tGroup1.tLocal1.f20);
        }
        else
        {
            if (nLocal27 == 32)
            {
                sub_000000014160EA50(&tLocal15, (Object_14160EA50*)sub_00000001415F5240(&tLocal23, (void*)nLocal26), &tGroup1.tLocal1.f30);
            }
            else
            {
                sub_000000014160EA50(&tLocal15, (Object_14160EA50*)sub_00000001415F5240(&tLocal23, (void*)nLocal26), &tGroup1.tLocal1);
            }
        }
        ++nLocal26;
    }
    while ((void*)nLocal26 < sub_00000001415A5880(&tLocal23))
    {
        sub_000000014160EA50(&tLocal15, (Object_14160EA50*)sub_00000001415F5240(&tLocal23, (void*)nLocal26), &tGroup1.tLocal1);
        ++nLocal26;
    }
    sub_00000001415A07D0(&tLocal23);
    FreeBuffer(*(Buffer*)(&tLocal16));
}
