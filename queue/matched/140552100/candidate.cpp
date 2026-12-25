// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14055ACD0;
struct Object_1409F4B40;
struct UNIT;
struct Object_140552100;
struct Object_140552100_1;
struct Object_140552100_2;
struct Object_140552100_3;
struct Object_140552100_3;
struct Object_140552100_3;
struct Object_140552100_6;
struct Object_140552100_7;
struct Object_140552100_8;
struct Object_140552100_9;
struct Object_140552100_10;
struct Object_140552100
{
    long long _unk0x00[128];
};
struct Object_140552100_1
{
    long long _unk0x00[128];
};
struct Object_140552100_2
{
    long long _unk0x00[128];
};
struct Object_140552100_3
{
    Object_140552100_3() = default;
    Object_140552100_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_140552100_6
{
    int n00;                            // 0x00
};
struct Object_140552100_7
{
    void* p00;                          // 0x00
};
struct Object_140552100_8
{
    void* _unk0x00[256];
};
struct Object_140552100_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140552100_10
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

struct D2Array_14055DCB0
{
    int& operator[](unsigned long long);   // 0x000000014055DCB0
    void* _unk0x00[1];
};
struct D2Array_14055DD10
{
    void*& operator[](unsigned long long);   // 0x000000014055DD10
    void* _unk0x00[1];
};
void* sub_000000014039C750(int, int);   // 0x000000014039C750
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140482EE0(int, unsigned char, void*, void*, void*, void*);   // 0x0000000140482EE0
void sub_0000000140552C60(void*, unsigned char, void*);   // 0x0000000140552C60
void sub_0000000140554550(void*, long long*, D2InventoryStrc*, unsigned char);   // 0x0000000140554550
bool sub_00000001405546A0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001405546A0
bool sub_000000014055ACD0(Object_14055ACD0*, void*, Object_140552100_3);   // 0x000000014055ACD0
// iblis: differs a struct is passed by value
void* sub_000000014055C030(void*, void*);   // 0x000000014055C030
Object_140552100_3 sub_000000014055C3B0(void*, void*);   // 0x000000014055C3B0
// iblis: differs it hands back a struct
void* sub_000000014055DD70(void*, void*);   // 0x000000014055DD70
void* sub_0000000140560FB0(void*);   // 0x0000000140560FB0
void* sub_0000000140560FC0(void*);   // 0x0000000140560FC0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520

// 0x0000000140552100
void sub_0000000140552100(int nArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014039C750(nArg1, 0);
    if (pLocal1)
    {
        void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x648);
        Object_140552100 tLocal3;
        long long nLocal4;
        sub_0000000140554550(&tLocal3, &nLocal4, (D2InventoryStrc*)pLocal2, nArg2);
        Object_140552100_1 tLocal5;
        Object_140552100_3 tLocal7;
        void* pLocal9;
        void* pLocal11;
        Object_140552100_2 tLocal6;
        Object_140552100_3 tLocal8;
        void* pLocal12;
        void* pLocal10;
        int nLocal13;
        if (sub_00000001405546A0(&tLocal5, &tLocal6, &tLocal3, (void*)nLocal4, pLocal1, nArg2) && (tLocal7 = sub_000000014055C3B0(&tLocal6, &tLocal5), tLocal8 = tLocal7, pLocal9 = (void*)nLocal4, pLocal10 = sub_0000000140560FC0(&tLocal5), pLocal11 = sub_000000014055C030(pLocal10, pLocal9), pLocal12 = sub_0000000140560FC0(&tLocal5), sub_000000014055ACD0((Object_14055ACD0*)pLocal12, pLocal11, tLocal8)))
        {
            nLocal13 = 1;
        }
        else
        {
            nLocal13 = 0;
        }
        unsigned char nLocal14 = *(unsigned char*)((char*)&nLocal13 + 0);
        if (nLocal14)
        {
            if (sub_00000001404032B0(22))
            {
                int nLocal15 = 0;
                Object_140552100_8 tLocal17;
                for (; (unsigned long long)(long long)nLocal15 < (unsigned long long)nLocal4; ++nLocal15)
                {
                    void* pLocal16 = sub_000000014039C750(((Object_140552100_6*)&((D2Array_14055DCB0*)(&tLocal3))->operator[]((long long)nLocal15))->n00, 4);
                    ((Object_140552100_7*)&((D2Array_14055DD10*)(&tLocal17))->operator[]((long long)nLocal15))->p00 = pLocal16;
                    sub_0000000140A6B520(pLocal2, (UNIT*)((Object_140552100_7*)&((D2Array_14055DD10*)(&tLocal17))->operator[]((long long)nLocal15))->p00);
                }
                int nLocal18 = 0;
                for (; (unsigned long long)(long long)nLocal18 < (unsigned long long)nLocal4; ++nLocal18)
                {
                    Object_140552100_9 tLocal19;
                    tLocal19.n00 = ((Object_140552100_10*)sub_000000014055DD70(&tLocal6, (void*)(long long)nLocal18))->n00;
                    tLocal19.n04 = ((Object_140552100_10*)sub_000000014055DD70(&tLocal6, (void*)(long long)nLocal18))->n02;
                    sub_0000000140552C60(((Object_140552100_7*)&((D2Array_14055DD10*)(&tLocal17))->operator[]((long long)nLocal18))->p00, nArg2, &tLocal19);
                }
                return;
            }
            void* pLocal20 = (void*)nLocal4;
            void* pLocal21 = sub_0000000140560FC0(&tLocal6);
            void* pLocal22 = sub_0000000140560FC0(&tLocal5);
            void* pLocal23 = sub_0000000140560FB0(&tLocal3);
            sub_0000000140482EE0(nArg1, nArg2, pLocal23, pLocal22, pLocal21, pLocal20);
        }
    }
}
