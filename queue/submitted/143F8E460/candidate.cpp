// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_140384160;
struct Object_14038C1A0;
struct UNIT;
struct Object_143F8E460;
struct Object_143F8E460_1;
struct Object_143F8E460_2;
struct Object_143F8E460_3;
struct Object_143F8E460_4;
struct Object_143F8E460_5;
struct Object_143F8E460_6;
struct Object_143F8E460_7;
struct Object_143F8E460_8;
struct Object_143F8E460_9;
struct Object_143F8E460_10;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F8E460
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
};
struct Object_143F8E460_1
{
    long long _unk0x00[5];
};
struct Object_143F8E460_2
{
    long long _unk0x00[5];
};
struct Object_143F8E460_3
{
    long long _unk0x00[5];
};
struct Object_143F8E460_4
{
    unsigned short n00;                 // 0x00
};
struct Object_143F8E460_5
{
    char _unk0x00[0x168];
    Object_143F8E460_4* p168;           // 0x168
};
struct Object_143F8E460_6
{
    long long _unk0x00[5];
};
struct Object_143F8E460_7
{
    long long _unk0x00[5];
};
struct Object_143F8E460_8
{
    long long _unk0x00[5];
};
struct Object_143F8E460_9
{
    long long _unk0x00[5];
};
struct Object_143F8E460_10
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Name_143507760(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_0000000140ADADD0(void*, void*, ...);   // 0x0000000140ADADD0
void* sub_0000000140B005B0(unsigned char, int, int, int);   // 0x0000000140B005B0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_0000000143F8F770(void*, void*);   // 0x0000000143F8F770

// 0x0000000143F8E460
void* sub_0000000143F8E460(Object_143F8E460_5* pArg1, void* pArg2, Object_143F8E460* pArg3)
{
    int nLocal1 = pArg3->n04;
    int nLocal2 = pArg3->n08;
    int nLocal3 = pArg3->n1C;
    int nLocal4 = pArg3->n14;
    Object_143F8E460_1 tLocal5;
    InlineString16(&tLocal5);
    unsigned char nLocal7;
    void* pLocal6 = Allocator_143E5C680(&nLocal7);
    void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"colon"));
    Object_143F8E460_2 tLocal9;
    String_143E5C680(&tLocal9, pLocal8, (unsigned long long)pLocal6);
    sub_00000001403FEA90(&tLocal9, StrGetStringByKey(Object_140384160((void*)"space")));
    unsigned char nLocal11;
    void* pLocal10 = Allocator_143E5C680(&nLocal11);
    void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"space"));
    Object_143F8E460_3 tLocal13;
    String_143E5C680(&tLocal13, pLocal12, (unsigned long long)pLocal10);
    sub_00000001403FEA90(&tLocal13, StrGetStringByKey(Object_140384160((void*)"space")));
    sub_0000000140387B90((LootFilterString*)(&tLocal5), sub_0000000140F44550(pArg1->p168->n00));
    sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"space")));
    sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"dash")));
    sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"space")));
    sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"Level")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_6 tLocal14;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal14, nLocal1));
    FreeBuffer(*(Buffer*)(&tLocal14));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal13));
    sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"HP")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_7 tLocal15;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal15, nLocal2));
    FreeBuffer(*(Buffer*)(&tLocal15));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal13));
    sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"AC")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_8 tLocal16;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal16, nLocal3));
    FreeBuffer(*(Buffer*)(&tLocal16));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal13));
    sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"Cost")));
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal9));
    Object_143F8E460_9 tLocal17;
    sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal17, nLocal4));
    FreeBuffer(*(Buffer*)(&tLocal17));
    char aLocal19[150] = "";
    unsigned char nLocal18 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_143F8E460_10*)GetGlobalInitParams())->n9CF;
    sub_0000000143F8F770(aLocal19, c_str(&tLocal13));
    if (sub_0000000140B005B0(nLocal18, !sub_000000014036B040(), pArg3->n00, nLocal1))
    {
        char aLocal21[6] = "a0:%0";
        char aLocal20[1024];
        sub_0000000140ADADD0(aLocal20, aLocal21, sub_0000000140B005B0(nLocal18, !sub_000000014036B040(), pArg3->n00, nLocal1), 0);
        sub_0000000143F8F770(aLocal19, aLocal20);
        sub_00000001403FEA90(&tLocal5, StrGetStringByKey(Object_140384160((void*)"newline")));
        sub_00000001403FEA90(&tLocal5, aLocal20);
    }
    Name_143507760(pArg2, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal13));
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal5));
    return pArg2;
}
