// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1403FCDB0;
struct Object_1403FCDB0_2;
struct Object_1403FCDB0_3;
struct Object_1403FCDB0_4;
struct Callback_1403FBF30
{
    Callback_1403FBF30(Callback_1403FBF30 const&);   // 0x00000001403FBF30
    ~Callback_1403FBF30();
    void* _unk0x00[5];
};
struct Function_140356920
{
    template <class Work>
    Function_140356920(Work tWork);   // 0x00000001403F7BA0
    ~Function_140356920();   // 0x0000000140356920
    void* _unk0x00[6];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1403FCDB0
{
    bool n00;                           // 0x00
    char _unk0x01[0x7];
    Object_1403FCDB0_4* p08;            // 0x08
    Callback_1403FBF30 t10;             // 0x10
};
struct Object_1403FCDB0_2
{
    long long _unk0x00[36];
};
struct Object_1403FCDB0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    void* p08;                          // 0x08
};
struct Object_1403FCDB0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_0000000141979FB0(unsigned char, Function_140356920 const&);   // 0x0000000141979FB0

// 0x00000001403FCDB0
void sub_00000001403FCDB0(Object_1403FCDB0* pArg1)
{
    bool bLocal1 = false;
    if (pArg1->n00)
    {
        sub_0000000141979FB0(0, [pOwner = static_cast<Object_1403FCDB0_4*&&>(pArg1->p08), bFirst = static_cast<bool&&>(pArg1->n00), bLocal1, tCallback = pArg1->t10]() {});
        return;
    }
    Object_1403FCDB0_2 tLocal3;
    sub_0000000140385CB0((Object_140385CB0*)(&tLocal3));
    void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"strOk"));
    void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"strcantconnectserver"));
    sub_0000000141590370(pLocal5, pLocal4, &tLocal3, 0);
    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    bLocal1 = true;
    Object_1403FCDB0_3 tLocal6;
    tLocal6.n00 = pArg1->p08->n08;
    tLocal6.n04 = pArg1->n00;
    tLocal6.n05 = 0;
    tLocal6.n06 = bLocal1;
    tLocal6.p08 = 0;
    void* pLocal7 = &pArg1->t10;
    sub_00000001403FE9E0(pLocal7, &tLocal6);
}
