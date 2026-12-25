// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC2F30;
struct Object_14538E2E0;
struct Object_14538E2E0_1;
struct Object_14538E2E0_2;
struct Object_14538E2E0_3;
struct Object_14538E2E0_4;
struct Object_14538E2E0_5;
struct Object_14538E2E0_6;
struct Object_14538E2E0
{
    unsigned char n00;                  // 0x00
};
struct Object_14538E2E0_1
{
    long long _unk0x00[10];
};
struct Object_14538E2E0_2
{
    void* _unk0x00[6];
};
struct Object_14538E2E0_3
{
    void* _unk0x00[5];
};
struct Object_14538E2E0_4
{
    void* _unk0x00[10];
};
struct Object_14538E2E0_5
{
    void* _unk0x00[10];
};
struct Object_14538E2E0_6
{
    void* _unk0x00[10];
};
struct Interface_14538E2E0
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_14538E2E0_1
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
bool sub_000000014538D680(void*);   // 0x000000014538D680
void sub_000000014538F380(void*, void*, void*);   // 0x000000014538F380
void* sub_00000001453CC900(void*);   // 0x00000001453CC900
void sub_00000001453CC960(void*);   // 0x00000001453CC960

// 0x000000014538E2E0
void sub_000000014538E2E0(Object_14538E2E0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014538D680(&pArg1->n00))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(callback)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 276);
        sub_0000000144FEBC80();
    }
    Object_14538E2E0_1 tLocal2;
    void* pLocal1 = sub_00000001453CC900(&tLocal2);
    Object_14538E2E0_2 tLocal4;
    void* pLocal3 = ((Interface_14538E2E0*)pLocal1)->vf1(&tLocal4);
    Object_14538E2E0_3 tLocal6;
    void* pLocal5 = ((Interface_14538E2E0_1*)pArg3)->vf1(&tLocal6);
    unsigned char nLocal7 = (unsigned char)sub_000000014034CF20(pLocal5, pLocal3);
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal4));
    sub_00000001453CC960(&tLocal2);
    if (nLocal7)
    {
        void* pLocal8 = pArg3;
        if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
        {
            if (!pLocal8)
            {
                void* pLocal9 = pArg1;
                Object_14538E2E0_4 tLocal10;
                sub_00000001453CC900(&tLocal10);
                sub_000000014538F380(pLocal9, &pArg2, &tLocal10);
                sub_00000001453CC960(&tLocal10);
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
                Object_14538E2E0_5 tLocal12;
                sub_00000001453CC900(&tLocal12);
                void* pLocal13;
                sub_00000001451B5070(&pLocal13, 0, 2);
                sub_000000014538F380(pLocal11, &pLocal13, &tLocal12);
                sub_00000001453CC960(&tLocal12);
            }
        }
        if (pLocal8)
        {
            void* pLocal14 = pArg1;
            sub_000000014538F380(pLocal14, &pArg2, pLocal8);
        }
        return;
    }
    void* pLocal15 = pArg1;
    Object_14538E2E0_6 tLocal16;
    sub_00000001453CC900(&tLocal16);
    void* pLocal17;
    sub_00000001451B5070(&pLocal17, 0, 2);
    sub_000000014538F380(pLocal15, &pLocal17, &tLocal16);
    sub_00000001453CC960(&tLocal16);
}
