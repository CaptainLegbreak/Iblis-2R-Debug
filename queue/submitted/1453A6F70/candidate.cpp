// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC2F30;
struct Object_1453A6F70;
struct Object_1453A6F70_1;
struct Object_1453A6F70_2;
struct Object_1453A6F70_3;
struct Object_1453A6F70_4;
struct Object_1453A6F70_5;
struct Object_1453A6F70_6;
struct Object_1453A6F70
{
    unsigned char n00;                  // 0x00
};
struct Object_1453A6F70_1
{
    long long _unk0x00[8];
};
struct Object_1453A6F70_2
{
    void* _unk0x00[5];
    unsigned short _unk0x28;
};
struct Object_1453A6F70_3
{
    void* _unk0x00[5];
};
struct Object_1453A6F70_4
{
    char _unk0x00[0x40];
};
struct Object_1453A6F70_5
{
    char _unk0x00[0x40];
};
struct Object_1453A6F70_6
{
    char _unk0x00[0x40];
};
struct Interface_1453A6F70
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1453A6F70_1
{
    virtual void vf0();
    virtual void* vf1(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void Trap();   // 0x00000001450398C0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
bool sub_00000001453A5100(void*);   // 0x00000001453A5100
void sub_00000001453A7D00(void*, void*, void*);   // 0x00000001453A7D00
void* sub_00000001453D5D60(void*);   // 0x00000001453D5D60
void sub_00000001453D5DB0(void*);   // 0x00000001453D5DB0

// 0x00000001453A6F70
void sub_00000001453A6F70(Object_1453A6F70* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001453A5100(&pArg1->n00))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(callback)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 276);
        sub_0000000144FEBC80();
    }
    Object_1453A6F70_1 tLocal2;
    void* pLocal1 = sub_00000001453D5D60(&tLocal2);
    Object_1453A6F70_2 tLocal4;
    void* pLocal3 = ((Interface_1453A6F70*)pLocal1)->vf1(&tLocal4);
    Object_1453A6F70_3 tLocal6;
    void* pLocal5 = ((Interface_1453A6F70_1*)pArg3)->vf1(&tLocal6);
    unsigned char nLocal7 = (unsigned char)sub_000000014034CF20(pLocal5, pLocal3);
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal4));
    sub_00000001453D5DB0(&tLocal2);
    if (nLocal7)
    {
        void* pLocal8 = pArg3;
        if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
        {
            if (!pLocal8)
            {
                void* pLocal9 = pArg1;
                Object_1453A6F70_4 tLocal10;
                sub_00000001453D5D60(&tLocal10);
                sub_00000001453A7D00(pLocal9, &pArg2, &tLocal10);
                sub_00000001453D5DB0(&tLocal10);
            }
        }
        else
        {
            if (!pLocal8)
            {
                if (true)
                {
                    Trap();
                }
                void* pLocal11 = pArg1;
                Object_1453A6F70_5 tLocal12;
                sub_00000001453D5D60(&tLocal12);
                void* pLocal13;
                sub_00000001451B5070(&pLocal13, 0, 2);
                sub_00000001453A7D00(pLocal11, &pLocal13, &tLocal12);
                sub_00000001453D5DB0(&tLocal12);
            }
        }
        if (pLocal8)
        {
            void* pLocal14 = pArg1;
            sub_00000001453A7D00(pLocal14, &pArg2, pLocal8);
        }
        return;
    }
    void* pLocal15 = pArg1;
    Object_1453A6F70_6 tLocal16;
    sub_00000001453D5D60(&tLocal16);
    void* pLocal17;
    sub_00000001451B5070(&pLocal17, 0, 2);
    sub_00000001453A7D00(pLocal15, &pLocal17, &tLocal16);
    sub_00000001453D5DB0(&tLocal16);
}
