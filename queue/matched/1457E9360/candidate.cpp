// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Buffer;
struct Object_14038C1A0;
struct Object_1403C38B0_1;
struct Object_1451FB6F0;
struct Object_1457E9360;
struct Object_1457E9360_1;
struct Object_1457E9360_2;
struct Object_1457E9360_3;
struct Object_1457E9360_4;
struct Object_1457E9360_5;
struct Object_1457E9360_6;
struct Object_1457E9360_7;
struct Object_1457E9360_8;
struct Object_1457E9360_9;
struct Object_1457E9360
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x57];
    unsigned char n88;                  // 0x88
};
struct Object_1457E9360_1
{
    long long _unk0x00[7];
};
struct Object_1457E9360_2
{
    void* _unk0x00[5];
};
struct Object_1457E9360_3
{
    void* _unk0x00[7];
};
struct Object_1457E9360_4
{
    void* _unk0x00[5];
};
struct Object_1457E9360_5
{
    void* _unk0x00[5];
};
struct Object_1457E9360_6
{
    void* _unk0x00[5];
};
struct Object_1457E9360_7
{
    void* _unk0x00[10];
};
struct Object_1457E9360_8
{
    void* _unk0x00[5];
};
struct Object_1457E9360_9
{
    void* _unk0x00[5];
};
struct Interface_1457E9360
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual int vf20(void*, void*, int, void*, void*);
};
struct Interface_1457E9360_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(int, int, void*, void*);
};
struct Interface_1457E9360_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct sub_00000001403C2B10_Vector
{
    void sub_00000001403C2B10();   // 0x00000001403C2B10
    void* _unk0x00[1];
};
struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
extern void* g_00000001494ABDB0;   // 0x00000001494ABDB0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376F790(void*, int);   // 0x000000014376F790
void* sub_00000001451FB6F0(Object_1451FB6F0*, void*);   // 0x00000001451FB6F0
void sub_00000001451FC1A0(void*);   // 0x00000001451FC1A0
void* sub_00000001451FC700(void*);   // 0x00000001451FC700
void* sub_00000001457E2E20(void*, void*);   // 0x00000001457E2E20
void sub_00000001457EA250(void*, void*, int, int, void*);   // 0x00000001457EA250
// iblis: differs the records it takes are written out in this unit
void* sub_00000001457EB2C0(void*, void*, void*);   // 0x00000001457EB2C0
void* sub_00000001457EFD60(void*);   // 0x00000001457EFD60
void* sub_00000001457EFD90(void*);   // 0x00000001457EFD90
void sub_00000001457F0250(void*);   // 0x00000001457F0250
void sub_00000001457F0E00(void*);   // 0x00000001457F0E00
void sub_00000001457F0FD0(void*);   // 0x00000001457F0FD0
void* sub_00000001457F1560(void*);   // 0x00000001457F1560
void* sub_00000001457F15E0(void*);   // 0x00000001457F15E0
void* sub_00000001457F1760(void*);   // 0x00000001457F1760
void* sub_00000001457F19D0(void*);   // 0x00000001457F19D0

// 0x00000001457E9360
void* sub_00000001457E9360(Object_1457E9360* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!*(volatile bool*)&pArg1->n2C)
    {
        sub_00000001405D8E20(pArg2, &pArg1->n88);
        return pArg2;
    }
    if (nArg3)
    {
        ((sub_00000001403C2B10_Vector*)(&pArg1->n88))->sub_00000001403C2B10();
    }
    if (sub_00000001403C2DA0(&pArg1->n88))
    {
        void* pLocal1;
        Object_1457E9360_1 tLocal2;
        unsigned char nLocal3;
        sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal1), sub_00000001433B29D0(Part_14337E900(&tLocal2, (void*)"S", sub_000000014337AD30(&nLocal3))));
        ((Held_14337E900*)(&tLocal2))->Held_14337E900::~Held_14337E900();
        void* pLocal4;
        sub_00000001457F0250(&pLocal4);
        void* pLocal5 = sub_00000001457F1760(&pArg1->n20);
        void* pLocal7;
        int nLocal6 = ((Interface_1457E9360*)pLocal5)->vf20(sub_00000001451FC700(sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal7), (void*)"W")), sub_00000001451FC700(&pLocal1), 16, 0, sub_00000001457F19D0(&pLocal4));
        sub_00000001451FC1A0(&pLocal7);
        if (nLocal6 < 0)
        {
            void* pLocal8 = g_00000001494ABDB0;
            Object_1457E9360_2 tLocal10;
            void* pLocal9 = sub_000000014376F790(&tLocal10, nLocal6);
            unsigned char nLocal12;
            void* pLocal11 = sub_000000014337AD30(&nLocal12);
            void* pLocal13 = sub_00000001451FC700(&pLocal1);
            Object_1457E9360_3 tLocal14;
            Part_14337E900(&tLocal14, pLocal13, pLocal11);
            Object_1457E9360_4 tLocal16;
            void* pLocal15 = sub_0000000140583050(sub_000000014037A820((void*)"error: MacAddresses: ExecQuery('", sub_00000001457E2E20(&tLocal16, &tLocal14)), (void*)"') returned ");
            void* pLocal17 = sub_0000000140583010(pLocal15, pLocal9);
            sub_000000014038C1A0(&pArg1->n30, (Object_14038C1A0*)sub_0000000140583050(pLocal17, pLocal8));
            FreeBuffer(*(Buffer*)(&tLocal16));
            ((Held_14337E900*)(&tLocal14))->Held_14337E900::~Held_14337E900();
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
        if (nLocal6 >= 0)
        {
            void* pLocal18 = 0;
            while (sub_00000001457F1560(&pLocal4))
            {
                void* pLocal19 = sub_00000001457F15E0(&pLocal4);
                int nLocal20;
                nLocal6 = ((Interface_1457E9360_1*)pLocal19)->vf4(-1, 1, &pLocal18, &nLocal20);
                unsigned char nLocal22;
                Object_1457E9360_5 tLocal21;
                String_143E5C680(&tLocal21, (void const*)"Next", (unsigned long long)Allocator_143E5C680(&nLocal22));
                int nLocal23 = GetLastError();
                Object_1457E9360_6 tLocal24;
                unsigned char nLocal25;
                String_143E5C680(&tLocal24, (void const*)"MacAddresses", (unsigned long long)Allocator_143E5C680(&nLocal25));
                sub_00000001457EA250(pArg1, &tLocal24, nLocal6, nLocal23, &tLocal21);
                FreeBuffer(*(Buffer*)(&tLocal24));
                FreeBuffer(*(Buffer*)(&tLocal21));
                if (!nLocal20)
                {
                    break;
                }
                Object_1457E9360_7 tLocal26;
                sub_00000001457EB2C0(pArg1, &tLocal26, pLocal18);
                Object_1457E9360_8 tLocal27;
                D2Value1414FAA90Strc(&tLocal27, sub_00000001457EFD90(&tLocal26));
                Object_1457E9360_9 tLocal28;
                D2Value1414FAA90Strc(&tLocal28, sub_00000001457EFD60(&tLocal26));
                if (!sub_00000001403975D0(&tLocal27) && !sub_00000001403975D0(&tLocal28))
                {
                    void* pLocal29 = &pArg1->n88;
                    sub_00000001403C38B0((Object_1403C38B0_1*)pLocal29, &tLocal28);
                }
                ((Interface_1457E9360_2*)pLocal18)->vf2();
                FreeBuffer(*(Buffer*)(&tLocal28));
                FreeBuffer(*(Buffer*)(&tLocal27));
                sub_00000001457F0FD0(&tLocal26);
            }
        }
        sub_00000001457F0E00(&pLocal4);
        sub_00000001451FC1A0(&pLocal1);
    }
    sub_00000001405D8E20(pArg2, &pArg1->n88);
    return pArg2;
}
