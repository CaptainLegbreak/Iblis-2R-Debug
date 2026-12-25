// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144ECCB00;
struct Object_144ECCB00_1;
struct Object_144ECCB00_2;
struct Object_144ECCB00_3;
struct Object_144ECCB00
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[5];
};
struct Object_144ECCB00_1
{
    Object_144ECCB00_1() = default; Object_144ECCB00_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18;
};
struct Object_144ECCB00_2
{
    void* _unk0x00[7];
};
struct Object_144ECCB00_3
{
    long long _unk0x00[7];
};
struct Interface_144ECCB00
{
    virtual void vf0(int, int, void*);
};

extern void* g_0000000149CE7988;   // 0x0000000149CE7988
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000144AD2720(void*);   // 0x0000000144AD2720
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0
void sub_0000000144E51AC0(void*);   // 0x0000000144E51AC0

// 0x0000000144ECCB00
void sub_0000000144ECCB00(int nArg1)
{
    Object_144ECCB00 tLocal1;
    sub_0000000144E51AC0(&tLocal1);
    tLocal1.n00 = -0x4A22758B;
    sub_0000000140387B90((LootFilterString*)((char*)&tLocal1 + 8), g_0000000149CE7988);
    Object_144ECCB00_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000144E513E0(pLocal2, (void*)2);
    Object_144ECCB00_2 tLocal5;
    void* pLocal4 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal5), (void*)"OnBlockedPlayerAdded", (void*)0xB5DD8A75C0000001ULL, 1);
    int nLocal6 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal6), (Object_144E51200_1*)pLocal4);
    sub_0000000144AD2780(&tLocal5);
    Object_144ECCB00_3 tLocal8;
    void* pLocal7 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal8), (void*)"OnBlockedPlayerRemoved", (void*)0xB5DD8A75C0000002ULL, 1);
    int nLocal9 = 2;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal9), (Object_144E51200_1*)pLocal7);
    sub_0000000144AD2780(&tLocal8);
    void* pLocal10 = sub_0000000144B0C690();
    ((Interface_144ECCB00*)pLocal10)->vf0(nArg1, -0x4A22758B, &tLocal1);
    sub_0000000144AD2720(&tLocal1);
}
