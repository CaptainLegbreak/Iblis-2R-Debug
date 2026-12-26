// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1403FB030;
struct Object_1403FCDB0;
struct Object_1403FCDB0_1;
struct Object_1403FCDB0_2;
struct Object_1403FCDB0_3;
struct Object_1403FCDB0_4;
struct Object_1403FB030
{
    Object_1403FB030(void**, unsigned char*, unsigned char*, void*);   // 0x00000001403FB030
    Object_1403FB030(const Object_1403FB030&);
    void* _unk0x00[7];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1403FCDB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_1403FCDB0_4* p08;            // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1403FCDB0_1
{
    long long _unk0x00[6];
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

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void sub_00000001403F7BA0(void*, Object_1403FB030);   // 0x00000001403F7BA0
// iblis: differs an object is passed by value
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_0000000141979FB0(unsigned char, void*);   // 0x0000000141979FB0

// 0x00000001403FCDB0
void sub_00000001403FCDB0(Object_1403FCDB0* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1->n00)
    {
        Object_1403FCDB0_1 tLocal2;
        sub_00000001403F7BA0(&tLocal2, Object_1403FB030{ (void**)(&pArg1->p08), &pArg1->n00, &nLocal1, &pArg1->n10 });
        sub_0000000141979FB0(0, &tLocal2);
        ((sub_0000000140064930_Slot*)(&tLocal2))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        return;
    }
    Object_1403FCDB0_2 tLocal3;
    sub_0000000140385CB0((Object_140385CB0*)(&tLocal3));
    void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"strOk"));
    void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"strcantconnectserver"));
    sub_0000000141590370(pLocal5, pLocal4, &tLocal3, 0);
    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    nLocal1 = 1;
    Object_1403FCDB0_3 tLocal6;
    tLocal6.n00 = pArg1->p08->n08;
    tLocal6.n04 = pArg1->n00;
    tLocal6.n05 = 0;
    tLocal6.n06 = nLocal1;
    tLocal6.p08 = 0;
    void* pLocal7 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal7, &tLocal6);
}
