// 0x00000001417A0840  Source/D2Entity/scene.cpp

struct Object_14033A3B0
{
    unsigned char n00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    void* p08;
};
struct Object_1403558F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;
    char _unk0xB9[0x7];
    char _unk0xC0[0x48];
    char t108[0x10];
    char _pad0x118[0x18];
};
struct ArgCopy_1417A0840
{
    void* a[39];
};
struct Object_1417A0840_B
{
    char _unk0x00[0xB8];
};
struct SceneDefinition
{
    static void* Prefetch(void*, void*, int);
};

namespace tracy {
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
long long sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_0000000141065160(void*, void*);   // 0x0000000141065160
void* sub_00000001417A9660(void*, void*);   // 0x00000001417A9660
void sub_00000001417A3CE0(void*, void*);   // 0x00000001417A3CE0
void sub_00000001417AA680(void*);   // 0x00000001417AA680
void* sub_0000000142B1DB10(void*, void*, int);   // 0x0000000142B1DB10
extern char g_0000000145FDFFF8[];   // 0x0000000145FDFFF8

// 0x00000001417A0840
void* SceneDefinition::Prefetch(void* pOut, void* pPath, int nMode)
{
    Object_14033A3B0 tZone;
    tracy::ZoneScoped(&tZone, g_0000000145FDFFF8, 1);
    ArgCopy_1417A0840 tCopy;
    Object_1403558F0 tA;
    sub_00000001403558F0(&tA, (void*)sub_000000014033DC20(pPath));
    Object_1417A0840_B tB;
    sub_00000001417A3CE0((void*)&tA.t108, (void*)sub_00000001417A9660(&tB, pPath));
    sub_00000001417AA680(&tB);
    ArgCopy_1417A0840* pCopy = &tCopy;
    sub_0000000142B1DB10(pOut, sub_0000000141065160(pCopy, &tA), nMode);
    sub_00000001404270D0(&tA);
    sub_000000014033AAB0(&tZone);
    return pOut;
}
