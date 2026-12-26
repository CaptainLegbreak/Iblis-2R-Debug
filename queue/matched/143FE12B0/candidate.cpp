// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384160;
struct Object_14069E520;
struct Object_1415D8460_1;
struct Object_1415EF2B0;
struct Object_141614940;
struct Object_143FE9790;
struct Object_143FE12B0;
struct Object_143FE12B0_1;
struct Object_143FE12B0_2;
struct Object_143FE12B0_3;
struct Object_143FE12B0_4;
struct Object_143FE12B0_5;
struct Object_143FE12B0_6;
struct Object_143FE12B0_7;
struct Object_143FE12B0_8;
struct Object_143FE12B0_9;
struct Object_143FE12B0_10;
struct Object_143FE12B0_11;
struct Object_143FE12B0_12;
struct Object_143FE12B0
{
    Object_143FE12B0() = default; Object_143FE12B0(int);
    int _unk0x00[35];
};
struct Object_143FE12B0_1
{
    void* _unk0x00[5];
};
struct Object_143FE12B0_2
{
    void* _unk0x00[2];
};
struct Object_143FE12B0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x2];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    char _unk0x74[0x4];
    void* p78;                          // 0x78
};
struct Object_143FE12B0_4
{
    void* _unk0x00[2];
};
struct Object_143FE12B0_5
{
    long long _unk0x00[2];
};
struct Object_143FE12B0_6
{
    char _unk0x00[0x3C0];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0xF];
    unsigned char n3D0;                 // 0x3D0
};
struct Object_143FE12B0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143FE12B0_8
{
    void* _unk0x00[2];
};
struct Object_143FE12B0_9
{
    void* _unk0x00[5];
};
struct Object_143FE12B0_10
{
    void* _unk0x00[2];
};
struct Object_143FE12B0_11
{
    long long _unk0x00[16];
};
struct Object_143FE12B0_12
{
    void* _unk0x00[2];
};
struct Interface_143FE12B0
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_0000000140F45250(void*, void*, int, int);   // 0x0000000140F45250
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000143FE3B20(int);   // 0x0000000143FE3B20
void sub_0000000143FE7680(void*);   // 0x0000000143FE7680
void sub_0000000143FE8360(void*);   // 0x0000000143FE8360
void sub_0000000143FE8690(void*, void*);   // 0x0000000143FE8690
bool sub_0000000143FE9790(Object_143FE9790*);   // 0x0000000143FE9790

struct Frame_143FE12B0_1
{
    Object_143FE12B0_8 tLocal10;
    Object_143FE12B0_10 tLocal14;
    Object_143FE12B0_12 tLocal17;
    Object_143FE12B0 tLocal1;
    Object_143FE12B0_1 tLocal4;
    Object_143FE12B0_9 tLocal13;
    Object_143FE12B0_11 tLocal16;
};

// 0x0000000143FE12B0
void sub_0000000143FE12B0(Object_143FE12B0_6* pArg1, Object_143FE12B0_3* pArg2, void* pArg3, void* pArg4)
{
    Frame_143FE12B0_1 tFrame1;
    if (pArg3 && sub_0000000143FE9790((Object_143FE9790*)pArg2))
    {
        sub_0000000143FE7680(&tFrame1.tLocal1);
        void* pLocal2 = sub_00000001406994F0(pArg3, (void*)"Rank");
        if (pLocal2)
        {
            void* pLocal3 = sub_000000014376FAD0(&tFrame1.tLocal4, pArg4);
            Object_143FE12B0_2 tLocal5;
            ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal5);
            FreeBuffer(*(Buffer*)(&tFrame1.tLocal4));
        }
        void* pLocal6 = sub_00000001406994F0(pArg3, (void*)"Name");
        if (pLocal6)
        {
            void* pLocal7 = &pArg2->n28;
            Object_143FE12B0_4 tLocal8;
            ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal8);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
            if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal6))
            {
                sub_0000000143FE8690(&tFrame1.tLocal1, &pArg2->n28);
            }
            if (pArg2->n68 & 8)
            {
                *(Object_143FE12B0_5*)(&((Object_143FE12B0_7*)sub_000000014069E520((Object_14069E520*)pLocal6))->n08) = *(Object_143FE12B0_5*)(&pArg1->n3D0);
            }
            else
            {
                *(Object_143FE12B0_5*)(&((Object_143FE12B0_7*)sub_000000014069E520((Object_14069E520*)pLocal6))->n08) = *(Object_143FE12B0_5*)(&pArg1->n3C0);
            }
        }
        void* pLocal9 = sub_00000001406994F0(pArg3, (void*)"Class");
        if (pLocal9)
        {
            from_c_str((Object_140384160*)(&tFrame1.tLocal10), sub_0000000143FE3B20(pArg2->n6C));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tFrame1.tLocal10);
        }
        void* pLocal11 = sub_00000001406994F0(pArg3, (void*)"Level");
        if (pLocal11)
        {
            void* pLocal12 = sub_000000014376F6D0(&tFrame1.tLocal13, pArg2->n70);
            ((sub_00000001403C03E0_Pair*)pLocal12)->Make(&tFrame1.tLocal14);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tFrame1.tLocal14);
            FreeBuffer(*(Buffer*)(&tFrame1.tLocal13));
        }
        void* pLocal15 = sub_00000001406994F0(pArg3, (void*)"Experience");
        if (pLocal15)
        {
            sub_0000000140F45250(&tFrame1.tLocal16, pArg2->p78, 128, 4);
            from_c_str((Object_140384160*)(&tFrame1.tLocal17), &tFrame1.tLocal16);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tFrame1.tLocal17);
        }
        if (!sub_0000000140336690())
        {
            if (!sub_00000001403975D0(&tFrame1.tLocal1))
            {
                sub_000000014033D8E0(&tFrame1.tLocal1, (void*)"@");
            }
            sub_00000001403C2910(&tFrame1.tLocal1, &pArg2->n00);
        }
        sub_0000000141614940((Object_141614940*)pArg3, &tFrame1.tLocal1);
        ((Interface_143FE12B0*)pArg3)->vf9(1);
        ((Interface_143FE12B0*)pArg3)->vf10(1);
        sub_0000000143FE8360(&tFrame1.tLocal1);
    }
}
