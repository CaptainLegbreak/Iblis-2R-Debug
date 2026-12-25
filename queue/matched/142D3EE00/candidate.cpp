// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403558F0;
struct Object_141065160;
struct Object_142D3EE00;
struct Object_142D3EE00_1;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[39];
};
struct Object_142D3EE00
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
};
struct Object_142D3EE00_1
{
    long long _unk0x00[24];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void* sub_000000014104BBB0(void*, Object_141065160, int, int);   // 0x000000014104BBB0
// iblis: differs an object is passed by value
void sub_0000000142D169E0(void*, void*);   // 0x0000000142D169E0
void* sub_0000000142D350E0(void*, void*);   // 0x0000000142D350E0
void sub_0000000142D39AC0(void*);   // 0x0000000142D39AC0

// 0x0000000142D3EE00
void* sub_0000000142D3EE00(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142D3EE00 tLocal1;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1), c_str(pArg3));
    Object_142D3EE00_1 tLocal2;
    sub_0000000142D169E0(&tLocal1.n108, sub_0000000142D350E0(&tLocal2, pArg3));
    sub_0000000142D39AC0(&tLocal2);
    sub_000000014104BBB0(pArg2, Object_141065160(&tLocal1), 0, 0);
    ((Object_141321170_1404270D0*)(&tLocal1))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    return pArg2;
}
