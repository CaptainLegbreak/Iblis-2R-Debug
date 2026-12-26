// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
struct Buffer;
struct Object_140347C40;
struct Object_143CC3240;
struct Object_1451CC930;
struct Object_1451C3640;
struct Object_1451C3640_1;
struct Object_1451C3640_2;
struct Object_1451C3640_3;
struct Object_1451C3640_4;
struct Object_1451C3640_5;
struct Object_1451C3640_6;
struct Object_1451C3640_7;
struct Object_1451C3640_8;
struct Object_1451C3640_9;
struct Object_1451C3640_10;
struct Object_1451C3640_11;
struct alignas(8) Object_1451C3640
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1451C3640_1
{
    void* _unk0x00[12];
};
struct Object_1451C3640_2
{
    char _unk0x00[0x10];
    Object_1451C3640_4* p10;            // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_1451C3640_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1451C3640_4
{
    Object_1451C3640_3* p00;            // 0x00
};
struct alignas(8) Object_1451C3640_5
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1451C3640_6
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1451C3640_7
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1451C3640_8
{
    long long _unk0x00[5];
};
struct alignas(8) Object_1451C3640_9
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1451C3640_10
{
    void* _unk0x00[3];
};
struct Object_1451C3640_11
{
    unsigned short n00;                 // 0x00
};
struct Interface_1451C3640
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
    virtual void vf18(void*, void*);
};

struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140345050(void*);   // 0x0000000140345050
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014331C470(void*, void*, void*, void*);   // 0x000000014331C470
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void Trap();   // 0x00000001450398C0
void sub_00000001451CC680(void*, void*);   // 0x00000001451CC680
void sub_00000001451CC930(Object_1451CC930*, unsigned char);   // 0x00000001451CC930
void sub_00000001451CC970(void*, int);   // 0x00000001451CC970
void sub_00000001451CC9B0(void*, int);   // 0x00000001451CC9B0
void sub_00000001451CC9F0(void*, int);   // 0x00000001451CC9F0
void sub_00000001451CCA30(void*, void*);   // 0x00000001451CCA30
void sub_00000001451CCA70(void*, int);   // 0x00000001451CCA70
void sub_00000001451CCAB0(void*, int);   // 0x00000001451CCAB0
void sub_00000001453C7880(void*);   // 0x00000001453C7880
void sub_00000001453C78D0(void*);   // 0x00000001453C78D0
bool sub_00000001453C7F70(void*);   // 0x00000001453C7F70
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60
void sub_0000000145691AE0(void*, void*);   // 0x0000000145691AE0

struct Virt2_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*, void*, void*, void*, void*);
};

struct Virt2_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*, void*, void*, void*);
};

struct Frame_1451C3640_1
{
    void* pLocal1;
    char _unk1[8];
    Object_1451C3640_1 tLocal3;
    Object_1451C3640_9 tLocal15;
    Object_1451C3640 tLocal2;
    Object_1451C3640_5 tLocal6;
    Object_1451C3640_7 tLocal12;
    Object_1451C3640_6 tLocal8;
    Object_1451C3640_8 tLocal14;
};

// 0x00000001451C3640
void* sub_00000001451C3640(Object_1451C3640_2* pArg1, unsigned int nArg2, unsigned int nArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7)
{
    Frame_1451C3640_1 tFrame1;
    sub_0000000145691AE0(pArg6, &tFrame1.tLocal2);
    sub_00000001453C7880(&tFrame1.tLocal3);
    sub_00000001451CC9B0(&tFrame1.tLocal3, nArg2);
    sub_00000001451CC970(&tFrame1.tLocal3, nArg3);
    sub_00000001451CCA70(&tFrame1.tLocal3, *(int*)&pArg5);
    sub_00000001451CC9F0(&tFrame1.tLocal3, (int)(long long)sub_000000014033EFC0(&tFrame1.tLocal2));
    sub_00000001451CCA30(&tFrame1.tLocal3, sub_0000000143CC3240((Object_143CC3240*)(&pArg4)));
    sub_00000001451CC930((Object_1451CC930*)(&tFrame1.tLocal3), !nArg7 ? true : false);
    sub_00000001451CCAB0(&tFrame1.tLocal3, pArg1->n24);
    if (nArg7)
    {
        unsigned char nLocal7;
        sub_00000001451CC680(&tFrame1.tLocal3, ((Virt2_1*)(pArg1->p10))->vf5(&tFrame1.tLocal8, &tFrame1.tLocal6, pArg5, (void*)(unsigned long long)nArg2, (String_143E5C680(&tFrame1.tLocal6, (void const*)"ws", (unsigned long long)Allocator_143E5C680(&nLocal7)), (void*)(unsigned long long)nArg3)));
        FreeBuffer(*(Buffer*)(&tFrame1.tLocal8));
        FreeBuffer(*(Buffer*)(&tFrame1.tLocal6));
    }
    else
    {
        void* pLocal11;
        unsigned char nLocal13;
        sub_00000001451CC680(&tFrame1.tLocal3, ((Virt2_2*)(pArg1->p10))->vf6(&tFrame1.tLocal14, &tFrame1.tLocal12, pArg5, (pLocal11 = sub_0000000143CC3240((Object_143CC3240*)(&pArg4)), String_143E5C680(&tFrame1.tLocal12, (void const*)"ws", (unsigned long long)Allocator_143E5C680(&nLocal13)), pLocal11)));
        FreeBuffer(*(Buffer*)(&tFrame1.tLocal14));
        FreeBuffer(*(Buffer*)(&tFrame1.tLocal12));
    }
    if (!sub_00000001453C7F70(&tFrame1.tLocal3))
    {
        Trap();
    }
    sub_0000000145691A60(&tFrame1.tLocal3, &tFrame1.tLocal15);
    Object_1451C3640_10 tLocal16;
    sub_0000000140345050(&tLocal16);
    sub_00000001403E5490(&tLocal16, (void*)2);
    unsigned short nLocal17 = htons((unsigned short)sub_000000014033EFC0(&tFrame1.tLocal15));
    ((Object_1451C3640_11*)((Object_1403880B0*)(&tLocal16))->sub_00000001403880B0(0))->n00 = nLocal17;
    void* pLocal18 = sub_0000000140397710(&tFrame1.tLocal15);
    void* pLocal19 = sub_0000000140396240(&tFrame1.tLocal15);
    void* pLocal20 = sub_0000000140347C40((Object_140347C40*)(&tLocal16));
    sub_000000014331C470(&tLocal16, pLocal20, pLocal19, pLocal18);
    void* pLocal21 = sub_0000000140397710(&tFrame1.tLocal2);
    void* pLocal22 = sub_0000000140396240(&tFrame1.tLocal2);
    void* pLocal23 = sub_0000000140347C40((Object_140347C40*)(&tLocal16));
    sub_000000014331C470(&tLocal16, pLocal23, pLocal22, pLocal21);
    ((Interface_1451C3640*)pArg1)->vf18(sub_0000000140347B60(&tLocal16), sub_0000000140348280(&tLocal16));
    tFrame1.pLocal1 = sub_0000000140348280(&tLocal16);
    sub_0000000140345710(&tLocal16);
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal15));
    sub_00000001453C78D0(&tFrame1.tLocal3);
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal2));
    return tFrame1.pLocal1;
}
