// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct DynArray;
struct IAllocator_415AEB00;
struct Object_1403B7FE0_1;
struct Object_1403C38B0_1;
struct Object_143796A90;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1457E1F20;
struct Object_1457E1F20_1;
struct Object_1457E1F20_2;
struct sub_0000000143797C00_Self;
struct Object_1457E1F20_2
{
    void* _unk0x00[1];
};
struct Object_1457E1F20_1
{
    char _unk0x00[0x28];
};
struct Object_1457E1F20
{
    void* _unk0x00[5];
};
struct Object_143797C50_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_1403B7FE0_1
{
    void* _unk0x00[3];
};
struct Object_1403C38B0_1
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143796A90
{
    char _unk0x00[0x360];
};

extern char g_00000001494AAE8F[];   // 0x00000001494AAE8F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
void* sub_0000000142FE5710(void*, unsigned char, void*);   // 0x0000000142FE5710
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
void sub_0000000143797C00(sub_0000000143797C00_Self*);   // 0x0000000143797C00
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void* sub_00000001457E24F0(void*, void*, void*, unsigned char);   // 0x00000001457E24F0
void* sub_00000001457E4730(void*);   // 0x00000001457E4730
void sub_00000001457E48F0(void*);   // 0x00000001457E48F0
bool sub_00000001457E4970(void*, void*);   // 0x00000001457E4970
void* sub_00000001457E49C0(void*, void*);   // 0x00000001457E49C0
void* sub_00000001457E4AC0(void*, void*);   // 0x00000001457E4AC0
void* sub_00000001457E4BF0(void*);   // 0x00000001457E4BF0
void* sub_00000001457E4C10(void*);   // 0x00000001457E4C10
void* sub_00000001457E5BA0(void*, void*);   // 0x00000001457E5BA0
void* sub_00000001457E5C30(void*, void*);   // 0x00000001457E5C30

// 0x00000001457E1F20
void* sub_00000001457E1F20(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (sub_00000001403975D0(pArg2))
    {
        Array_14107D940(pArg1);
        return pArg1;
    }
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001494AAE8F, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    sub_00000001457E24F0(&tLocal3, pArg2, &tLocal1, 0);
    FreeBuffer(tLocal1);
    Object_1457E1F20 tLocal4;
    sub_00000001457E4730(&tLocal4);
    Object_143796A90 tLocal5;
    sub_0000000143796A90(&tLocal5);
    IAllocator_415AEB00* pLocal6 = FOG_GetAllocator();
    int nLocal7 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal5), sub_000000014033DC20(&tLocal3), pLocal6);
    int nLocal8 = nLocal7;
    if (sub_000000014033AD30(&nLocal8))
    {
        Object_143797C50_1 tLocal9;
        while (sub_0000000143797C50((Object_143797C50*)(&tLocal5), &tLocal9))
        {
            Buffer tLocal10;
            unsigned char nLocal11;
            sub_00000001403353E0(&tLocal10, (void const*)tLocal9.p00, (unsigned long long)sub_0000000140335370(&nLocal11));
            if (tLocal9.n08)
            {
                if (sub_00000001403BD260(&tLocal10, (void*)".") || sub_00000001403BD260(&tLocal10, (void*)".."))
                {
                    FreeBuffer(tLocal10);
                    continue;
                }
                if (nArg4)
                {
                    Buffer tLocal12;
                    Object_1403B7FE0_1 tLocal13;
                    sub_00000001457E1F20(&tLocal13, sub_0000000140695990(&tLocal12, &tLocal3, &tLocal10), pArg3, nArg4);
                    FreeBuffer(tLocal12);
                    for (Object_1457E1F20_1* pLocal14 = (Object_1457E1F20_1*)sub_00000001403B7FC0(&tLocal13); (void*)pLocal14 != (void*)sub_00000001403B7FE0(&tLocal13); ++pLocal14)
                    {
                        *(unsigned char*)sub_00000001457E4AC0(&tLocal4, pLocal14) = 1;
                    }
                    sub_0000000140335530((DynArray*)(&tLocal13));
                }
            }
            else if (sub_00000001403975D0(pArg3))
            {
                Buffer tLocal15;
                *(unsigned char*)sub_00000001457E49C0(&tLocal4, sub_0000000140695990(&tLocal15, &tLocal3, &tLocal10)) = 1;
                FreeBuffer(tLocal15);
            }
            else
            {
                void* pLocal16 = sub_0000000142FE5710(&tLocal10, 46, (void*)-1);
                if (pLocal16 == (void*)-1)
                    pLocal16 = nullptr;
                Buffer tLocal17;
                bool bLocal18 = sub_000000014034CF20(sub_000000014039A230(&tLocal10, &tLocal17, pLocal16, (void*)-1), pArg3);
                FreeBuffer(tLocal17);
                if (bLocal18)
                {
                    Buffer tLocal19;
                    *(unsigned char*)sub_00000001457E49C0(&tLocal4, sub_0000000140695990(&tLocal19, &tLocal3, &tLocal10)) = 1;
                    FreeBuffer(tLocal19);
                }
            }
            FreeBuffer(tLocal10);
        }
        sub_0000000143797C00((sub_0000000143797C00_Self*)(&tLocal5));
    }
    Object_1403C38B0_1 tLocal20;
    Array_14107D940(&tLocal20);
    void* pLocal21;
    sub_00000001457E5BA0(&tLocal4, &pLocal21);
    Object_1457E1F20_2 tLocal22;
    for (; sub_00000001457E4970(&pLocal21, sub_00000001457E5C30(&tLocal4, &tLocal22)); sub_00000001457E4C10(&pLocal21))
    {
        sub_00000001403C38B0(&tLocal20, sub_00000001457E4BF0(&pLocal21));
    }
    sub_00000001403B5EB0(pArg1, &tLocal20);
    sub_0000000140335530((DynArray*)(&tLocal20));
    sub_0000000143796AE0(&tLocal5);
    sub_00000001457E48F0(&tLocal4);
    FreeBuffer(tLocal3);
    return pArg1;
}
