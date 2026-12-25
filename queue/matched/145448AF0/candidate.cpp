// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143CC2F30;
struct Object_145448AF0;
struct Object_145448AF0_1;
struct Object_145448AF0_2;
struct Object_145448AF0_3;
struct Object_145448AF0_4;
struct Object_145448AF0_5;
struct Object_145448AF0_6;
struct Object_145448AF0_7;
struct Object_145448AF0_8;
struct Object_145448AF0_9;
struct Object_145448AF0_10;
struct Object_145448AF0
{
    unsigned char n00;                  // 0x00
};
struct Object_145448AF0_1
{
    long long _unk0x00[14];
};
struct Object_145448AF0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145448AF0_3
{
    Object_145448AF0_2* p00;            // 0x00
};
struct Object_145448AF0_4
{
    long long _unk0x00[6];
};
struct Object_145448AF0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145448AF0_6
{
    Object_145448AF0_5* p00;            // 0x00
};
struct Object_145448AF0_7
{
    long long _unk0x00[5];
};
struct Object_145448AF0_8
{
    long long _unk0x00[14];
};
struct Object_145448AF0_9
{
    long long _unk0x00[14];
};
struct Object_145448AF0_10
{
    long long _unk0x00[14];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void Trap();   // 0x00000001450398C0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_000000014540D130(void*);   // 0x000000014540D130
void sub_000000014540D1A0(void*);   // 0x000000014540D1A0
bool sub_0000000145444B20(void*);   // 0x0000000145444B20
void sub_000000014544B400(void*, void*, void*);   // 0x000000014544B400

// 0x0000000145448AF0
void sub_0000000145448AF0(Object_145448AF0* pArg1, void* pArg2, Object_145448AF0_6* pArg3)
{
    if (sub_0000000145444B20(&pArg1->n00))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(callback)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 276);
        sub_0000000144FEBC80();
    }
    Object_145448AF0_1 tLocal2;
    Object_145448AF0_3* pLocal1 = (Object_145448AF0_3*)sub_000000014540D130(&tLocal2);
    void* pLocal3 = pLocal1->p00->p08;
    Object_145448AF0_4 tLocal5;
    void* pLocal4 = ((void* (*)(void*, void*))pLocal3)(pLocal1, &tLocal5);
    void* pLocal6 = pArg3->p00->p08;
    Object_145448AF0_7 tLocal8;
    void* pLocal7 = ((void* (*)(void*, void*))pLocal6)(pArg3, &tLocal8);
    unsigned char nLocal9 = (unsigned char)sub_000000014034CF20(pLocal7, pLocal4);
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal5));
    sub_000000014540D1A0(&tLocal2);
    if (nLocal9)
    {
        void* pLocal10 = pArg3;
        if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
        {
            if (!pLocal10)
            {
                void* pLocal11 = pArg1;
                Object_145448AF0_8 tLocal12;
                sub_000000014540D130(&tLocal12);
                sub_000000014544B400(pLocal11, &pArg2, &tLocal12);
                sub_000000014540D1A0(&tLocal12);
            }
        }
        else
        {
            if (!pLocal10)
            {
                if (true)
                {
                    Trap();
                }
                void* pLocal13 = pArg1;
                Object_145448AF0_9 tLocal14;
                sub_000000014540D130(&tLocal14);
                void* pLocal15;
                sub_00000001451B5070(&pLocal15, 0, 2);
                sub_000000014544B400(pLocal13, &pLocal15, &tLocal14);
                sub_000000014540D1A0(&tLocal14);
            }
        }
        if (pLocal10)
        {
            void* pLocal16 = pArg1;
            sub_000000014544B400(pLocal16, &pArg2, pLocal10);
        }
        return;
    }
    void* pLocal17 = pArg1;
    Object_145448AF0_10 tLocal18;
    sub_000000014540D130(&tLocal18);
    void* pLocal19;
    sub_00000001451B5070(&pLocal19, 0, 2);
    sub_000000014544B400(pLocal17, &pLocal19, &tLocal18);
    sub_000000014540D1A0(&tLocal18);
}
