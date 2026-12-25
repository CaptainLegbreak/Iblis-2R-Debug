// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_141065160;
struct Object_1417A0840;
struct Object_1417A0840_1;
struct Object_1417A0840_2;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[39];
};
struct Object_1417A0840
{
    void* _unk0x00[2];
};
struct Object_1417A0840_1
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x27];
};
struct Object_1417A0840_2
{
    long long _unk0x00[24];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000145FDFFF8[];   // 0x0000000145FDFFF8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_00000001417A3CE0(void*, void*);   // 0x00000001417A3CE0
void* sub_00000001417A9660(void*, void*);   // 0x00000001417A9660
void sub_00000001417AA680(void*);   // 0x00000001417AA680
void* sub_0000000142B1DB10(void*, Object_141065160, int);   // 0x0000000142B1DB10
// iblis: differs an object is passed by value

namespace SceneDefinition {
// 0x00000001417A0840
void* Prefetch(void* pArg1, void* pArg2, int nArg3)
{
    Object_1417A0840 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145FDFFF8, 1);
    Object_1417A0840_1 tLocal2;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal2), c_str(pArg2));
    Object_1417A0840_2 tLocal3;
    sub_00000001417A3CE0(&tLocal2.n108, sub_00000001417A9660(&tLocal3, pArg2));
    sub_00000001417AA680(&tLocal3);
    sub_0000000142B1DB10(pArg1, Object_141065160(&tLocal2), nArg3);
    ((Object_141321170_1404270D0*)(&tLocal2))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_000000014033AAB0(&tLocal1);
    return pArg1;
}
}
