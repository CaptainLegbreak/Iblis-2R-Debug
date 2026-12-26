// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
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
struct Object_1451DE440
{
    long long _unk0x00[5];
};
struct Object_1451DE440_1
{
    long long _unk0x00[5];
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
    long long _unk0x00[6];
};
struct Object_1451DE440_5
{
    long long _unk0x00[5];
};
struct Object_1451DE440_6
{
    void* _unk0x00[4];
};
struct Object_1451DE440_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451DE440_8
{
    void* _unk0x00[5];
};
struct Object_1451DE440_9
{
    void* p00;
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
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* Made_140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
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

union Buf_pLocal17
{
    void* v;
    char a[16];
};

struct LogMessage_1451DE440 { char a00[0x68]; char a68[0x98]; };
struct Ck_tpLocal17 { void* v; };

extern "C" unsigned long _exception_code(void);
int sub_00000001451DF700(unsigned int);   // 0x00000001451DF700
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
// 0x00000001451DE440
unsigned char sub_00000001451DE440(Object_1451DE440_7* pArg1, int nArg2, void* pArg3)
{
    Object_1451DE440 tLocal1;
    InlineString16(&tLocal1);
    if (!sub_00000001451DED40((Object_1451DED40*)pArg1, nArg2, &tLocal1))
    {
        int nLocal2 = 0;
        int nLocal4;
        unsigned char nLocal3 = sub_0000000140FE3A60(Made_140FE5DD0(&nLocal4, &nLocal2)) ? true : false;
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal3;
    }
    __try
    {
    void* aLocal5[10];
    sub_00000001453E28B0(aLocal5);
    if (!sub_0000000145691300(aLocal5, &tLocal1))
    {
        int nLocal6 = 0;
        int nLocal8;
        unsigned char nLocal7 = sub_0000000140FE3A60(Made_140FE5DD0(&nLocal8, &nLocal6)) ? true : false;
        sub_00000001453E2910(aLocal5);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal7;
    }
    Object_1451DE440_1 tLocal9;
    sub_00000001451DF680(&tLocal9);
    Object_1451DE440_2 tLocal10;
    D2Value1414FAA90Strc(&tLocal10, ((Interface_1451DE440*)pArg1)->vf4());
    Object_1451DE440_3 tLocal11;
    sub_00000001451DF6C0(&tLocal11);
    Object_1451DE440_4 tLocal12;
    String_00000001407529B0(&tLocal12, g_000000014939B1E7);
    Object_1451DE440_5 tLocal13;
    String_00000001407529B0(&tLocal13, (void*)"EMSA1(SHA-224)");
    Object_1451DE440_6 tLocal14;
    sub_000000014587BCA0(&tLocal14, sub_00000001451E1590(&pArg1->n08), &tLocal13, 0, &tLocal12);
    sub_0000000140886B70((Object_140886B70*)(&tLocal13));
    sub_0000000140886B70((Object_140886B70*)(&tLocal12));
    Object_1451DE440_8 tLocal15;
    sub_00000001451E0DC0(&tLocal15, pArg3, &tLocal14, &tLocal9, &tLocal11, &tLocal10);
    void* pLocal16 = sub_00000001451E25F0(aLocal5);
    Ck_tpLocal17 tpLocal17;
    sub_00000001451E2540(pLocal16, &(*(Buf_pLocal17*)&tpLocal17).v);
    Object_1451DE440_9 tLocal18;
    sub_00000001451E2720(pLocal16, &tLocal18);
    for (; sub_00000001451E13F0(&(*(Buf_pLocal17*)&tpLocal17).v, &tLocal18); sub_00000001451E15E0(&(*(Buf_pLocal17*)&tpLocal17).v))
    {
        void* pLocal19 = sub_00000001451E1570(&(*(Buf_pLocal17*)&tpLocal17).v);
        if (sub_00000001451E2CB0(pLocal19) == nArg2 && sub_00000001451E1640((Object_1451E1640*)(&tLocal15), pLocal19))
        {
            unsigned char nLocal20 = 1;
            sub_000000014587BE60(&tLocal14);
            FreeBuffer(*(Buffer*)(&tLocal11));
            FreeBuffer(*(Buffer*)(&tLocal10));
            FreeBuffer(*(Buffer*)(&tLocal9));
            sub_00000001453E2910(aLocal5);
            FreeBuffer(*(Buffer*)(&tLocal1));
            return (unsigned char)nLocal20;
        }
    }
    ((Interface_1451DE440_1*)pArg3)->vf3();
    unsigned char nLocal21 = 0;
    sub_000000014587BE60(&tLocal14);
    FreeBuffer(*(Buffer*)(&tLocal11));
    FreeBuffer(*(Buffer*)(&tLocal10));
    FreeBuffer(*(Buffer*)(&tLocal9));
    sub_00000001453E2910(aLocal5);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal21;
    }
    __except (sub_00000001451DF700(_exception_code()))
    {
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        LogMessage_1451DE440 aMessage[1];
        sub_0000000145127D70((Object_145127D70*)(aMessage), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\shared_sdk\\src\\client_helper.cpp", 451);
        void* pLog = sub_00000001403BD1A0(aMessage->a68, (void*)"Failed to get offline cookie: ");
        sub_0000000144AF4DF0(pLog, (int)_exception_code());
        sub_0000000145127F90((Object_145127F90*)(aMessage));
    }
    unsigned char nLocal25 = 0;
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal25;
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
