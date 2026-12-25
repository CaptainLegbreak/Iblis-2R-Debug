// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_140FE5DD0;
struct Object_1453273F0;
struct Object_1453273F0_1;
struct Object_1453273F0_2;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};
struct Object_1453273F0
{
    void* _unk0x00[3];
};
struct Object_1453273F0_1
{
    void* _unk0x00[3];
};
struct Object_1453273F0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1453273F0
{
    virtual void* vf0(int);
};

extern char g_000000014B89C030[];   // 0x000000014B89C030
extern unsigned char g_000000014B89C050;   // 0x000000014B89C050
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560
bool sub_000000014532BFB0(void*, void*);   // 0x000000014532BFB0
void* sub_000000014532C390(void*);   // 0x000000014532C390
void sub_000000014532C3B0(void*);   // 0x000000014532C3B0
void sub_000000014532D790(void*, void*);   // 0x000000014532D790
void sub_000000014532D890(void*);   // 0x000000014532D890
void* sub_000000014532DD60(void*, void*);   // 0x000000014532DD60

// 0x00000001453273F0
void sub_00000001453273F0()
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 319);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = g_000000014B89C030;
    Object_1453273F0 tLocal2;
    sub_000000014532D790(pLocal1, &tLocal2);
    Object_1453273F0_1 tLocal3;
    sub_000000014532DD60(pLocal1, &tLocal3);
    for (; sub_000000014532BFB0(&tLocal2, &tLocal3); sub_000000014532C3B0(&tLocal2))
    {
        Object_1453273F0_2* pLocal4 = (Object_1453273F0_2*)sub_000000014532C390(&tLocal2);
        void* pLocal5 = pLocal4->p08;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = ((Interface_1453273F0*)pLocal5)->vf0(1);
        }
        else
        {
            pLocal6 = 0;
        }
    }
    sub_000000014532D890(g_000000014B89C030);
    g_000000014B89C050 = sub_0000000140FE3A60(Made_140FE5DD0(327)) * 0 == sub_0000000140FE3A60(Made_140FE5DD0(327)) ? 1 : 0;
}
