// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AF46C0;
struct Object_140AF4720;
struct Object_140AF4810;
struct UNIT;
struct Object_140605DF0;
struct Object_140605DF0_1;
struct Object_140605DF0;
struct Object_140605DF0_3;
struct Object_140605DF0_4;
struct Object_140605DF0_5;
struct Object_140605DF0_6;
struct Object_140605DF0
{
    Object_140605DF0() = default; Object_140605DF0(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_140605DF0_1
{
    void* _unk0x00[2];
};
struct Object_140605DF0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_140605DF0_4
{
    long long _unk0x00[66];
};
struct Object_140605DF0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140605DF0_6
{
    void* p00;                          // 0x00
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_0000000140608100(void*, void*);   // 0x0000000140608100
void sub_000000014060BF30(void*);   // 0x000000014060BF30
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
void* sub_0000000140AF44B0(void*, void*, unsigned char);   // 0x0000000140AF44B0
void* sub_0000000140AF4620(void*, void*);   // 0x0000000140AF4620
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000140AF46C0(Object_140AF46C0*, void*);   // 0x0000000140AF46C0
bool sub_0000000140AF4720(Object_140AF4720*, void*);   // 0x0000000140AF4720
bool MissileLinkIsValid(Object_140AF4810*);   // 0x0000000140AF4810
void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140605DF0
void sub_0000000140605DF0(void* pArg1, Object_140605DF0_6* pArg2)
{
    Object_140605DF0_5* pLocal1 = (Object_140605DF0_5*)sub_0000000140AF4980((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    MissileLinkIsValid((Object_140AF4810*)pLocal1) || (_wassert(L"MissileLinkIsValid(*pLink)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 384), 0);
    Object_140605DF0 tLocal3;
    Object_140605DF0_1 tLocal2;
    tLocal3 = *(Object_140605DF0*)sub_0000000140AF44B0(&tLocal2, pArg1, 0);
    Object_140605DF0_3 tLocal4;
    tLocal4.p10 = pArg1;
    tLocal4.p20 = pLocal1;
    Object_140605DF0_4 tLocal5;
    sub_0000000140608100(&tLocal5, (void*)sub_000000014039C750);
    tLocal4.p18 = sub_0000000140AF46C0((Object_140AF46C0*)(&pLocal1->n00), &tLocal5);
    sub_000000014060BF30(&tLocal5);
    if (sub_0000000140AF4720((Object_140AF4720*)(&tLocal3), tLocal4.p10) || sub_0000000140AF4720((Object_140AF4720*)tLocal4.p20, tLocal4.p18))
    {
        return;
    }
    tLocal4.p30 = sub_0000000140AF4620(&tLocal3, tLocal4.p10);
    tLocal4.p28 = sub_0000000140AF4620(tLocal4.p20, tLocal4.p18);
    tLocal4.n08 = (unsigned int)(*(int*)((char*)&tLocal4 + 48) + *(int*)((char*)&tLocal4 + 40)) / 2;
    tLocal4.n0C = (unsigned int)(*(int*)((char*)&tLocal4 + 52) + *(int*)((char*)&tLocal4 + 44)) / 2;
    tLocal4.n00 = tLocal4.n08;
    tLocal4.n04 = tLocal4.n0C;
    sub_00000001409D1500((int*)(&tLocal4), &tLocal4.n04);
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal4 + 0));
}
