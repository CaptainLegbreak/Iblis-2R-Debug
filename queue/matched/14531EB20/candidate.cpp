// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145167E40;
struct Object_145321E00;
struct Object_14531EB20;
struct Object_14531EB20_1;
struct Object_14531EB20_2;
struct Object_14531EB20_3;
struct Object_14531EB20_4;
struct Object_14531EB20_5;
struct Object_14531EB20_6;
struct Object_14531EB20_7;
struct Object_14531EB20_8;
struct Object_14531EB20_9;
struct Object_14531EB20_10;
struct Object_14531EB20_11;
struct Object_14531EB20_12;
struct Object_14531EB20
{
    void* _unk0x00[2];
};
struct Object_14531EB20_1
{
    long long _unk0x00[10];
};
struct Object_14531EB20_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};
struct Object_14531EB20_3
{
    long long _unk0x00[10];
};
struct Object_14531EB20_4
{
    long long _unk0x00[10];
};
struct alignas(8) Object_14531EB20_5
{
    void* _unk0x00[7];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[7];
};
struct Object_14531EB20_6
{
    long long _unk0x00[7];
};
struct Object_14531EB20_7
{
    char _unk0x00[0xA8];
    Object_14531EB20_9* pA8;            // 0xA8
    unsigned short nB0;                 // 0xB0
    char _unk0xB2[0x6];
    unsigned char nB8;                  // 0xB8
};
struct Object_14531EB20_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14531EB20_9
{
    Object_14531EB20_8* p00;            // 0x00
};
struct Object_14531EB20_10
{
    void* _unk0x00[2];
};
struct Object_14531EB20_11
{
    long long _unk0x00[5];
};
struct Object_14531EB20_12
{
    void* _unk0x00[2];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014515E8D0(void*, void*, unsigned short);   // 0x000000014515E8D0
void* sub_0000000145161B30(void*, void*, void*);   // 0x0000000145161B30
void* sub_0000000145167E40(Object_145167E40*);   // 0x0000000145167E40
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
void* sub_00000001453204B0(void*, void*);   // 0x00000001453204B0
void sub_00000001453205C0(void*, void*);   // 0x00000001453205C0
void sub_0000000145320770(void*, void*);   // 0x0000000145320770
void sub_0000000145320830(void*, void*);   // 0x0000000145320830
void* sub_0000000145321AF0(void*);   // 0x0000000145321AF0
void* sub_0000000145321E00(Object_145321E00*, void*, void*);   // 0x0000000145321E00
void* sub_0000000145321F20(void*, void*, void*);   // 0x0000000145321F20
void* sub_0000000145322280(void*, void*, void*);   // 0x0000000145322280
void* sub_0000000145322A70(void*);   // 0x0000000145322A70
void sub_0000000145322C30(void*);   // 0x0000000145322C30
void sub_0000000145322C60(void*);   // 0x0000000145322C60
void sub_0000000145322CC0(void*);   // 0x0000000145322CC0
void sub_0000000145323080(void*);   // 0x0000000145323080
void sub_0000000145323160(void*);   // 0x0000000145323160
void sub_0000000145323310(void*, void*);   // 0x0000000145323310
void* sub_00000001453233E0(void*, void*);   // 0x00000001453233E0
void* sub_0000000145323580(void*);   // 0x0000000145323580
void* sub_00000001453251C0(void*);   // 0x00000001453251C0

struct Frame_14531EB20_1
{
    unsigned char nLocal18;
    unsigned short nLocal16;
    Object_14531EB20 tLocal1;
    void* pLocal2;
    void* pLocal4;
    void* pLocal6;
    void* pLocal12;
    void* pLocal15;
    void* pLocal14;
    void* pLocal19;
    void* pLocal10;
    void* pLocal11;
    void* pLocal21;
    Object_14531EB20_12 tLocal20;
    Object_14531EB20_10 tLocal13;
    Object_14531EB20_5 tLocal8;
};

// 0x000000014531EB20
void sub_000000014531EB20(Object_14531EB20_7* pArg1, void* pArg2, void* pArg3)
{
    Frame_14531EB20_1 tFrame1;
    sub_0000000145321AF0(&tFrame1.tLocal1);
    Object_14531EB20_1 tLocal3;
    tFrame1.pLocal2 = sub_0000000145321E00((Object_145321E00*)(&tLocal3), pArg2, pArg1);
    sub_00000001453204B0(&((Object_14531EB20_2*)sub_0000000145323580(&tFrame1.tLocal1))->n58, tFrame1.pLocal2);
    sub_0000000145322C30(&tLocal3);
    Object_14531EB20_3 tLocal5;
    tFrame1.pLocal4 = sub_0000000145322280(&tLocal5, pArg1, pArg2);
    sub_0000000145320770(&((Object_14531EB20_2*)sub_0000000145323580(&tFrame1.tLocal1))->n30, tFrame1.pLocal4);
    sub_0000000145322CC0(&tLocal5);
    Object_14531EB20_4 tLocal7;
    tFrame1.pLocal6 = sub_0000000145321F20(&tLocal7, pArg1, pArg2);
    sub_00000001453205C0(&((Object_14531EB20_2*)sub_0000000145323580(&tFrame1.tLocal1))->n08, tFrame1.pLocal6);
    sub_0000000145322C60(&tLocal7);
    sub_0000000145322A70(&tFrame1.tLocal8.n38);
    sub_0000000145320830(&tFrame1.tLocal8.n38, &tFrame1.tLocal1);
    Object_14531EB20_6 tLocal9 = {};
    sub_0000000145167E40((Object_145167E40*)(&tLocal9));
    tFrame1.pLocal10 = pArg1->pA8;
    tFrame1.pLocal11 = pArg1->pA8->p00->p08;
    tFrame1.pLocal12 = &tFrame1.tLocal13;
    tFrame1.pLocal14 = sub_0000000145161B30(tFrame1.pLocal12, &tFrame1.tLocal8.n38, 0);
    tFrame1.pLocal15 = &tFrame1.tLocal8;
    tFrame1.nLocal16 = pArg1->nB0;
    Object_14531EB20_11 tLocal17;
    String_143E5C680(&tLocal17, (void const*)"127.0.0.1", (unsigned long long)Allocator_143E5C680(&tFrame1.nLocal18));
    tFrame1.pLocal19 = sub_000000014515E8D0(tFrame1.pLocal15, &tLocal17, tFrame1.nLocal16);
    sub_00000001451941D0(&tFrame1.tLocal8.n48, ((void* (*)(void*, void*, void*, void*, void*))tFrame1.pLocal11)(tFrame1.pLocal10, &tFrame1.tLocal20, tFrame1.pLocal19, tFrame1.pLocal14, &tLocal9));
    sub_000000014517B5E0(&tFrame1.tLocal20);
    FreeBuffer(*(Buffer*)(&tLocal17));
    ((Inner_141321170*)(&tLocal9))->Inner_141321170::~Inner_141321170();
    tFrame1.pLocal21 = &pArg1->nB8;
    sub_0000000145323310(sub_00000001453233E0(tFrame1.pLocal21, sub_00000001453251C0(pArg2)), &tFrame1.tLocal8.n38);
    sub_0000000145323160(&tFrame1.tLocal8.n38);
    sub_0000000145323080(&tFrame1.tLocal1);
}
