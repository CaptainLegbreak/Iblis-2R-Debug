// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1406A3DF0;
struct Object_140744820;
struct Object_140892770;
struct Object_1415FD020;
struct Object_1415FF140;
struct Object_141616580;
struct Object_141617690;
struct Object_1416184B0;
struct Object_141618500;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_00000001415F2B80_Object;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_141616580
{
    void* _unk0x00[5];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x450];
    unsigned char n459;                     // 0x459
    char _unk0x45A[0x10A];
    int n564;                               // 0x564
    char _unk0x568[0x38];
    unsigned char n5A0;                     // 0x5A0
    char _unk0x5A1[0x67];
    unsigned char n608;                     // 0x608
    char _unk0x609[0x27];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x27];
    Object_140744820* p658;                 // 0x658
    Object_140744820* p660;                 // 0x660
    unsigned char n668;                     // 0x668
    char _unk0x669[0x27];
    Object_1416184B0* p690;                 // 0x690
};
struct Object_140744820
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1416184B0
{
    virtual void Slot0();
    virtual void Slot1();
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* operator new(unsigned long long);   // 0x0000000140367000
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A35C0(void*, void*);   // 0x00000001406A35C0
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* sub_0000000140744820(Object_140744820*, void*);   // 0x0000000140744820
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void* sub_00000001415FD020(Object_1415FD020*, void*);   // 0x00000001415FD020
void* Object_141698E60(void*, void*, void*);   // 0x00000001415FF0C0
void* sub_00000001415FF140(Object_1415FF140*, void*, void*);   // 0x00000001415FF140
void sub_0000000141617690(Object_141617690*);   // 0x0000000141617690
void sub_00000001416184B0(Object_1416184B0*, Buffer*);   // 0x00000001416184B0
void sub_0000000141618500(Object_141618500*, int);   // 0x0000000141618500

// 0x0000000141616580
void sub_0000000141616580(sub_00000001415F2B80_Object* pArg1)
{
    sub_00000001415B01F0(pArg1);
    void* pLocal1 = operator new(0xB90);
    pArg1->p658 = pLocal1 ? (Object_140744820*)Object_141698E60(pLocal1, (void*)"UpArrow", pArg1) : nullptr;
    Object_140744820* pLocal2 = pArg1->p658;
    sub_0000000140744820(pLocal2, &pArg1->n630);
    Object_140744820* pLocal3 = pArg1->p658;
    sub_00000001415FD020((Object_1415FD020*)pLocal3, &pArg1->n5A0);
    Object_140744820* pLocal4 = pArg1->p658;
    sub_0000000140892770((Object_140892770*)pLocal4, pArg1->n459);
    pArg1->p658->Slot1();
    sub_00000001415B1300(pArg1, pArg1->p658);
    void* pLocal5 = operator new(0xB90);
    pArg1->p660 = pLocal5 ? (Object_140744820*)Object_141698E60(pLocal5, (void*)"DownArrow", pArg1) : nullptr;
    Object_140744820* pLocal6 = pArg1->p660;
    sub_0000000140744820(pLocal6, &pArg1->n608);
    Object_140744820* pLocal7 = pArg1->p660;
    sub_00000001415FD020((Object_1415FD020*)pLocal7, &pArg1->n5A0);
    Object_140744820* pLocal8 = pArg1->p660;
    sub_0000000140892770((Object_140892770*)pLocal8, pArg1->n459);
    pArg1->p660->Slot1();
    sub_00000001415B1300(pArg1, pArg1->p660);
    if (pArg1->n564 >= 0)
    {
        Object_140744820* pLocal9 = pArg1->p658;
        sub_0000000141618500((Object_141618500*)pLocal9, pArg1->n564);
        Object_140744820* pLocal10 = pArg1->p660;
        sub_0000000141618500((Object_141618500*)pLocal10, pArg1->n564);
    }
    Object_140356B90 tLocal11;
    sub_0000000140355A80(&tLocal11, sub_000000014035B680_Arg((void*)"ScrollController", (void*)16), sub_000000014035B680_Arg((void*)"UpDelta", (void*)7));
    sub_0000000140390D80(&tLocal11, sub_000000014033DC20(&pArg1->n08));
    Object_140744820* pLocal12 = pArg1->p658;
    void* pLocal13 = sub_00000001406A3090(&tLocal11);
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal12, pLocal13);
    Object_140356B90 tLocal14;
    sub_00000001406A35C0(&tLocal11, sub_0000000140355A80(&tLocal14, sub_000000014035B680_Arg((void*)"ScrollController", (void*)16), sub_000000014035B680_Arg((void*)"DownDelta", (void*)9)));
    sub_0000000140356B90(&tLocal14);
    sub_0000000140390D80(&tLocal11, sub_000000014033DC20(&pArg1->n08));
    Object_140744820* pLocal15 = pArg1->p660;
    void* pLocal16 = sub_00000001406A3090(&tLocal11);
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal15, pLocal16);
    Object_1415FF140* pLocal17 = (Object_1415FF140*)operator new(0x6C8);
    pArg1->p690 = pLocal17 ? (Object_1416184B0*)sub_00000001415FF140(pLocal17, (void*)"Bar", pArg1) : nullptr;
    Object_1416184B0* pLocal18 = pArg1->p690;
    Object_141616580 tLocal19;
    Object_141616580* pLocal20 = &tLocal19;
    Buffer* pLocal21 = (Buffer*)D2Value1414FAA90Strc(pLocal20, &pArg1->n668);
    sub_00000001416184B0(pLocal18, pLocal21);
    Object_1416184B0* pLocal22 = pArg1->p690;
    void* pLocal23;
    void* pLocal24 = sub_000000014069E4D0(pArg1, &pLocal23);
    sub_00000001415B0B50(pLocal22, pLocal24);
    pArg1->p690->Slot1();
    sub_00000001415B1300(pArg1, pArg1->p690);
    sub_0000000141617690((Object_141617690*)pArg1);
    sub_0000000140356B90(&tLocal11);
}
