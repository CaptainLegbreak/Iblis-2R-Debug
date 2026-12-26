

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Made_140FE5DD0;
struct Object_140885AA0_1;
struct Object_140886B70;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451DED40;
struct Object_1451E1640;
struct Object_1451DE440;
struct Object_1451DE440_1;
struct Object_1451DE440_2;
struct Object_1451DE440_3;
struct Object_1451DE440_4;
struct Object_1451DE440_5;
struct Object_1451DE440_6;
struct Object_1451DE440_7;
struct Object_1451DE440_8;
struct Object_1451DE440_9;
struct Object_1451DE440_10;
struct Object_1451DE440_11;
struct Made_140FE5DD0
{
    Made_140FE5DD0(const int&);   // 0x0000000140FE5DD0
    // iblis: differs a constructor
    int nValue;
};
struct Object_1451DE440
{
    long long _unk0x00[5];
};
struct Object_1451DE440_1
{
    long long _unk0x00[10];
};
struct Object_1451DE440_2
{
    long long _unk0x00[5];
};
struct Object_1451DE440_3
{
    long long _unk0x00[5];
};
struct Object_1451DE440_4
{
    long long _unk0x00[5];
};
struct Object_1451DE440_5
{
    long long _unk0x00[5];
};
struct Object_1451DE440_6
{
    long long _unk0x00[5];
};
struct Object_1451DE440_7
{
    void* _unk0x00[4];
};
struct Object_1451DE440_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451DE440_9
{
    void* _unk0x00[5];
};
struct Object_1451DE440_10
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                          // 0x18
};
struct Object_1451DE440_11
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Interface_1451DE440
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
};
struct Interface_1451DE440_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

extern char g_000000014939B1E7[];   // 0x000000014939B1E7
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
bool FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs the result is used here
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140885AA0_String_00000001407529B0(Object_140885AA0_1*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
int sub_0000000140FE3A60(const Made_140FE5DD0&);   // 0x0000000140FE3A60
// iblis: differs an object made on the spot is handed on
void* sub_0000000144AF4DF0(void*, int);   // 0x0000000144AF4DF0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
bool sub_00000001451DED40(Object_1451DED40*, int, void*);   // 0x00000001451DED40
void sub_00000001451DF680(void*);   // 0x00000001451DF680
void sub_00000001451DF6C0(void*);   // 0x00000001451DF6C0
void sub_00000001451E0DC0(void*, void*, void*, void*, void*, void*);   // 0x00000001451E0DC0
bool sub_00000001451E13F0(void*, void*);   // 0x00000001451E13F0
void* sub_00000001451E1570(void*);   // 0x00000001451E1570
void* sub_00000001451E1590(void*);   // 0x00000001451E1590
void* sub_00000001451E15E0(void*);   // 0x00000001451E15E0
int sub_00000001451E1640(Object_1451E1640*, void*);   // 0x00000001451E1640
void* sub_00000001451E2540(void*, void*);   // 0x00000001451E2540
void* sub_00000001451E25F0(void*);   // 0x00000001451E25F0
void* sub_00000001451E2720(void*, void*);   // 0x00000001451E2720
int sub_00000001451E2CB0(void*);   // 0x00000001451E2CB0
void* sub_00000001453E28B0(void*);   // 0x00000001453E28B0
void sub_00000001453E2910(void*);   // 0x00000001453E2910
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
void sub_000000014587BCA0(void*, void*, void*, int, void*);   // 0x000000014587BCA0
void sub_000000014587BE60(void*);   // 0x000000014587BE60

// 0x00000001451DE440
unsigned char sub_00000001451DE440(Object_1451DE440_8* pArg1, int nArg2, void* pArg3)
{
    Object_1451DE440 tLocal1;
    InlineString16(&tLocal1);
    if (!sub_00000001451DED40((Object_1451DED40*)pArg1, nArg2, &tLocal1))
    {
        unsigned char nLocal2 = sub_0000000140FE3A60(Made_140FE5DD0(0)) ? true : false;
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal2;
    }
    Object_1451DE440_1 tLocal3;
    sub_00000001453E28B0(&tLocal3);
    if (!sub_0000000145691300(&tLocal3, &tLocal1))
    {
        unsigned char nLocal4 = sub_0000000140FE3A60(Made_140FE5DD0(0)) ? true : false;
        sub_00000001453E2910(&tLocal3);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal4;
    }
    Object_1451DE440_2 tLocal5;
    sub_00000001451DF680(&tLocal5);
    Object_1451DE440_3 tLocal6;
    D2Value1414FAA90Strc(&tLocal6, ((Interface_1451DE440*)pArg1)->vf4());
    Object_1451DE440_4 tLocal7;
    sub_00000001451DF6C0(&tLocal7);
    Object_1451DE440_5 tLocal8;
    sub_0000000140885AA0_String_00000001407529B0((Object_140885AA0_1*)(&tLocal8), g_000000014939B1E7);
    Object_1451DE440_6 tLocal9;
    sub_0000000140885AA0_String_00000001407529B0((Object_140885AA0_1*)(&tLocal9), (void*)"EMSA1(SHA-224)");
    Object_1451DE440_7 tLocal10;
    sub_000000014587BCA0(&tLocal10, sub_00000001451E1590(&pArg1->n08), &tLocal9, 0, &tLocal8);
    sub_0000000140886B70((Object_140886B70*)(&tLocal9));
    sub_0000000140886B70((Object_140886B70*)(&tLocal8));
    Object_1451DE440_9 tLocal11;
    sub_00000001451E0DC0(&tLocal11, pArg3, &tLocal10, &tLocal5, &tLocal7, &tLocal6);
    void* pLocal12 = sub_00000001451E25F0(&tLocal3);
    void* pLocal13;
    sub_00000001451E2540(pLocal12, &pLocal13);
    Object_1451DE440_10 tLocal14;
    sub_00000001451E2720(pLocal12, &tLocal14.n08);
    for (; sub_00000001451E13F0(&pLocal13, &tLocal14.n08); sub_00000001451E15E0(&pLocal13))
    {
        void* pLocal15 = sub_00000001451E1570(&pLocal13);
        if (sub_00000001451E2CB0(pLocal15) == nArg2 && sub_00000001451E1640((Object_1451E1640*)(&tLocal11), pLocal15))
        {
            unsigned char nLocal16 = 1;
            sub_000000014587BE60(&tLocal10);
            FreeBuffer(*(Buffer*)(&tLocal7));
            FreeBuffer(*(Buffer*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal5));
            sub_00000001453E2910(&tLocal3);
            FreeBuffer(*(Buffer*)(&tLocal1));
            return (unsigned char)nLocal16;
        }
    }
    ((Interface_1451DE440_1*)pArg3)->vf3();
    unsigned char nLocal17 = 0;
    sub_000000014587BE60(&tLocal10);
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal5));
    sub_00000001453E2910(&tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal17;
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_1451DE440_11 tLocal19;
        sub_0000000145127D70((Object_145127D70*)(&tLocal19), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\shared_sdk\\src\\client_helper.cpp", 451);
        tLocal14.p18 = sub_00000001403BD1A0(&tLocal19.n68, (void*)"Failed to get offline cookie: ");
        sub_0000000144AF4DF0(tLocal14.p18, nLocal17);
        sub_0000000145127F90((Object_145127F90*)(&tLocal19));
    }
    unsigned char nLocal20 = 0;
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal20;
    return (unsigned char)FreeBuffer(*(Buffer*)(&tLocal1));
}
