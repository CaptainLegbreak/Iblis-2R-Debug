// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CE0390;
struct Object_142C2B140;
struct Object_142C2B140_1;
struct Object_142C2B140_2;
struct Object_142C2B140
{
    long long _unk0x00[4];
};
struct Object_142C2B140_1
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[18];
};
struct Object_142C2B140_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_142BEBA80
{
    ~Element_142BEBA80();   // 0x0000000142CA0F60
    void* _unk0x00[1];
};
void* sub_0000000140339760(void*);   // 0x0000000140339760
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000142CE0390(Object_142CE0390*);   // 0x0000000142CE0390
void sub_0000000142CF4B00(void*, void*);   // 0x0000000142CF4B00

// 0x0000000142C2B140
void* sub_0000000142C2B140(Object_142C2B140_2* pArg1, int nArg2)
{
    Object_142C2B140 tLocal3 = {};
    Object_142C2B140_1 tLocal1;
    Class_1435009C0_0(&tLocal1);
    sub_0000000140339760(&tLocal1.nB8);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4B00(pLocal2, &tLocal1);
    ((Element_142BEBA80*)(&tLocal1))->Element_142BEBA80::~Element_142BEBA80();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000142CE0390((Object_142CE0390*)(&pArg1->n48));
}
