// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EFBB20;
struct Object_144EFBB20_1;
struct Object_144EFBB20_2;
struct Object_144EFBB20_3;
struct Object_144EFBB20
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[5];
};
struct Object_144EFBB20_1
{
    Object_144EFBB20_1() = default; Object_144EFBB20_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18;
};
struct Object_144EFBB20_2
{
    void* _unk0x00[7];
};
struct Object_144EFBB20_3
{
    long long _unk0x00[7];
};
struct Interface_144EFBB20
{
    virtual void vf0(int, int, void*);
};

extern void* g_0000000149CE7B18;   // 0x0000000149CE7B18
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000144AD2720(void*);   // 0x0000000144AD2720
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0
void sub_0000000144E51AC0(void*);   // 0x0000000144E51AC0

// 0x0000000144EFBB20
void sub_0000000144EFBB20(int nArg1)
{
    Object_144EFBB20 tLocal1;
    sub_0000000144E51AC0(&tLocal1);
    tLocal1.n00 = -0x4425E8E1;
    sub_0000000140387B90((LootFilterString*)((char*)&tLocal1 + 8), g_0000000149CE7B18);
    Object_144EFBB20_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000144E513E0(pLocal2, (void*)2);
    Object_144EFBB20_2 tLocal5;
    void* pLocal4 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal5), (void*)"OnExternalChallenge", (void*)0xBBDA171F80000003ULL, 1);
    int nLocal6 = 3;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal6), (Object_144E51200_1*)pLocal4);
    sub_0000000144AD2780(&tLocal5);
    Object_144EFBB20_3 tLocal8;
    void* pLocal7 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal8), (void*)"OnExternalChallengeResult", (void*)0xBBDA171F80000004ULL, 1);
    int nLocal9 = 4;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal9), (Object_144E51200_1*)pLocal7);
    sub_0000000144AD2780(&tLocal8);
    void* pLocal10 = sub_0000000144B0C690();
    ((Interface_144EFBB20*)pLocal10)->vf0(nArg1, -0x4425E8E1, &tLocal1);
    sub_0000000144AD2720(&tLocal1);
}
