// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_14537EC50;
struct Object_14537EC50_1;
struct Object_14537EC50_2;
struct Object_14537EC50_3;
struct Object_14537EC50_4;
struct Object_14537EC50_5;
struct Object_14537EC50_6;
struct Object_14537EC50_6
{
    void* _unk0x00[7];
};
struct Object_14537EC50_5
{
    void* _unk0x00[7];
};
struct Object_14537EC50_4
{
    void* _unk0x00[7];
};
struct Object_14537EC50_3
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_14537EC50_2
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_14537EC50_1
{
    char _unk0x00[0x38];
};
struct Object_14537EC50
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void Trap();   // 0x00000001450398C0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
bool sub_000000014537E560(void*);   // 0x000000014537E560
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x000000014537EC50
void sub_000000014537EC50(Object_14537EC50* pArg1, void* pArg2, Object_14537EC50_3* pArg3)
{
    if (sub_000000014537E560(&pArg1->n00))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(callback)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 276);
        sub_0000000144FEBC80();
    }
    Object_14537EC50_1 tLocal1;
    Object_14537EC50_2* pLocal2 = (Object_14537EC50_2*)sub_00000001453C7260(&tLocal1);
    Buffer tLocal3;
    void* pLocal4 = pLocal2->Slot1(&tLocal3);
    Buffer tLocal5;
    void* pLocal6 = pArg3->Slot1(&tLocal5);
    bool bLocal7 = sub_000000014034CF20(pLocal6, pLocal4);
    FreeBuffer(tLocal5);
    FreeBuffer(tLocal3);
    sub_00000001453C72B0(&tLocal1);
    if (bLocal7)
    {
        Object_14537EC50_3* pLocal8 = pArg3;
        if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
        {
            if (!pLocal8)
            {
                Object_14537EC50* pLocal9 = pArg1;
                Object_14537EC50_4 tLocal10;
                sub_00000001453C7260(&tLocal10);
                sub_0000000143CB8AE0(pLocal9, &pArg2, &tLocal10);
                sub_00000001453C72B0(&tLocal10);
            }
        }
        else if (!pLocal8)
        {
            if (0 != 1)
                Trap();
            Object_14537EC50* pLocal11 = pArg1;
            Object_14537EC50_5 tLocal12;
            sub_00000001453C7260(&tLocal12);
            void* pLocal13;
            sub_00000001451B5070(&pLocal13, 0, 2);
            sub_0000000143CB8AE0(pLocal11, &pLocal13, &tLocal12);
            sub_00000001453C72B0(&tLocal12);
        }
        if (pLocal8)
        {
            Object_14537EC50* pLocal14 = pArg1;
            sub_0000000143CB8AE0(pLocal14, &pArg2, pLocal8);
        }
        return;
    }
    Object_14537EC50* pLocal15 = pArg1;
    Object_14537EC50_6 tLocal16;
    sub_00000001453C7260(&tLocal16);
    void* pLocal17;
    sub_00000001451B5070(&pLocal17, 0, 2);
    sub_0000000143CB8AE0(pLocal15, &pLocal17, &tLocal16);
    sub_00000001453C72B0(&tLocal16);
}
