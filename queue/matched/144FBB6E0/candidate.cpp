// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Object_144FBB6E0;
struct Object_144FBB6E0_1;
struct Object_144FBB6E0_2;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};
struct Object_144FBB6E0
{
    void* _unk0x00[3];
};
struct Object_144FBB6E0_1
{
    void* _unk0x00[3];
};
struct Object_144FBB6E0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_144FBB6E0
{
    virtual void* vf0(int);
};

extern char g_000000014B89BBD8[];   // 0x000000014B89BBD8
extern unsigned char g_000000014B89BC10;   // 0x000000014B89BC10
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
bool sub_00000001450137F0(void*, void*);   // 0x00000001450137F0
void* sub_0000000145015230(void*);   // 0x0000000145015230
void sub_00000001450154C0(void*);   // 0x00000001450154C0
void sub_000000014502B7F0(void*, void*);   // 0x000000014502B7F0
void sub_000000014502BB30(void*);   // 0x000000014502BB30
void* sub_00000001450322D0(void*, void*);   // 0x00000001450322D0
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560

// 0x0000000144FBB6E0
void sub_0000000144FBB6E0()
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 470);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = g_000000014B89BBD8;
    Object_144FBB6E0 tLocal2;
    sub_000000014502B7F0(pLocal1, &tLocal2);
    Object_144FBB6E0_1 tLocal3;
    sub_00000001450322D0(pLocal1, &tLocal3);
    for (; sub_00000001450137F0(&tLocal2, &tLocal3); sub_00000001450154C0(&tLocal2))
    {
        Object_144FBB6E0_2* pLocal4 = (Object_144FBB6E0_2*)sub_0000000145015230(&tLocal2);
        void* pLocal5 = pLocal4->p08;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = ((Interface_144FBB6E0*)pLocal5)->vf0(1);
        }
        else
        {
            pLocal6 = 0;
        }
    }
    sub_000000014502BB30(g_000000014B89BBD8);
    g_000000014B89BC10 = sub_0000000140FE3A60(Made_140FE5DD0(481)) * 0 == sub_0000000140FE3A60(Made_140FE5DD0(481)) ? 1 : 0;
}
