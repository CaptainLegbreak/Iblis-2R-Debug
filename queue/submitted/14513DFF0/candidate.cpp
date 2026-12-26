// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143672090;
struct Object_14503C8B0;
struct Object_145127AE0;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14513DFF0;
struct Object_14513DFF0_1;
struct Object_14513DFF0_2;
struct Object_14513DFF0_3;
struct Object_14513DFF0_4;
struct Object_14513DFF0_5;
struct Object_14513DFF0_6;
struct Object_14513DFF0_7;
struct Object_14513DFF0_8;
struct Object_14513DFF0_9;
struct Object_14513DFF0_10;
struct Object_14513DFF0_11;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_145142AB0
{
    Value_145142AB0(void*);   // 0x0000000145142AB0
    ~Value_145142AB0();   // 0x00000001404461E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_14513DFF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                  // 0xB0
};
struct Object_14513DFF0_1
{
    long long _unk0x00[5];
};
struct Object_14513DFF0_2
{
    long long _unk0x00[5];
};
struct Object_14513DFF0_3
{
    long long _unk0x00[5];
};
struct Object_14513DFF0_4
{
    long long _unk0x00[5];
};
struct Object_14513DFF0_5
{
    long long _unk0x00[5];
};
struct Object_14513DFF0_6
{
    long long _unk0x00[5];
};
struct Object_14513DFF0_7
{
    long long _unk0x00[5];
};
struct Object_14513DFF0_8
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x67];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x97];
};
struct Object_14513DFF0_9
{
    void* _unk0x00[4];
};
struct Object_14513DFF0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_14513DFF0_11
{
    void* p00;                          // 0x00
};
struct Interface_14513DFF0
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Interface_14513DFF0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(const Value_1403353E0&, int, const Value_145142AB0&);
};

extern char g_0000000149390F00[];   // 0x0000000149390F00
extern void* g_000000014B89BD78;   // 0x000000014B89BD78
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000143665130(int);   // 0x0000000143665130
// iblis: differs the result is used here
void* sub_0000000143670EF0();   // 0x0000000143670EF0
int sub_0000000143672090(Object_143672090*, int, ...);   // 0x0000000143672090
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void sub_00000001450ABC20(void*, void*, int, void*);   // 0x00000001450ABC20
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
void* sub_0000000145127AE0(Object_145127AE0*, void*, int);   // 0x0000000145127AE0
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145145CA0(void*, void*);   // 0x0000000145145CA0
void* sub_0000000145146D10(void*);   // 0x0000000145146D10
void sub_0000000145146D60(void*);   // 0x0000000145146D60
void sub_0000000145147060(void*);   // 0x0000000145147060

// 0x000000014513DFF0
void* sub_000000014513DFF0(Object_14513DFF0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145147060(pArg1);
    pArg1->p00 = g_0000000149390F00;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    Object_14513DFF0_1 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"CurlManager", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_0000000145127AE0((Object_145127AE0*)pLocal1, &tLocal2, 2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    ((Interface_14513DFF0*)pArg3)->vf1(&pArg1->n20);
    void* pLocal4 = &pArg1->n48;
    unsigned char nLocal6;
    Object_14513DFF0_2 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"Total seconds to wait for connecting to server", (unsigned long long)Allocator_143E5C680(&nLocal6));
    unsigned char nLocal8;
    Object_14513DFF0_3 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"CurlManager.CurlConnectTimeoutSeconds", (unsigned long long)Allocator_143E5C680(&nLocal8));
    sub_00000001450ABC20(pLocal4, &tLocal7, 15, &tLocal5);
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal5));
    void* pLocal9 = &pArg1->n58;
    unsigned char nLocal11;
    Object_14513DFF0_4 tLocal10;
    String_143E5C680(&tLocal10, (void const*)"Total seconds to wait for receiving all data", (unsigned long long)Allocator_143E5C680(&nLocal11));
    Object_14513DFF0_5 tLocal12;
    unsigned char nLocal13;
    String_143E5C680(&tLocal12, (void const*)"CurlManager.CurlTimeoutSeconds", (unsigned long long)Allocator_143E5C680(&nLocal13));
    sub_00000001450ABC20(pLocal9, &tLocal12, 60, &tLocal10);
    FreeBuffer(*(Buffer*)(&tLocal12));
    FreeBuffer(*(Buffer*)(&tLocal10));
    void* pLocal14 = &pArg1->n68;
    Object_14513DFF0_6 tLocal15;
    unsigned char nLocal16;
    String_143E5C680(&tLocal15, (void const*)"Enable http2 support", (unsigned long long)Allocator_143E5C680(&nLocal16));
    unsigned char nLocal18;
    Object_14513DFF0_7 tLocal17;
    String_143E5C680(&tLocal17, (void const*)"CurlManager.Http2.Enabled", (unsigned long long)Allocator_143E5C680(&nLocal18));
    sub_00000001450C2CE0(pLocal14, &tLocal17, 1, &tLocal15);
    FreeBuffer(*(Buffer*)(&tLocal17));
    FreeBuffer(*(Buffer*)(&tLocal15));
    pArg1->p78 = 0;
    pArg1->p80 = 0;
    pArg1->n88 = 5;
    sub_0000000145146D10(&pArg1->n90);
    sub_0000000145146D60(&pArg1->nB0);
    g_000000014B89BD78 = pArg1;
    Object_14513DFF0_8 tLocal19;
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)(&pArg1->n10)) <= 1 && sub_00000001451276A0(1))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal19), &pArg1->n10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 146);
        sub_0000000145039AC0(&tLocal19.n68, (void*)"Initialize");
        sub_0000000145127F90((Object_145127F90*)(&tLocal19));
    }
    int nLocal20 = sub_0000000143665130(3);
    if (nLocal20)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)(&pArg1->n10)) <= 5 && sub_00000001451276A0(5))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal19.n100), &pArg1->n10, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 153);
            void* pLocal21 = sub_0000000145039AC0(&tLocal19.n168, (void*)"CURL was unable to initialize; error is ");
            int nLocal22 = nLocal20;
            Object_14513DFF0_9 tLocal24;
            void* pLocal23 = sub_000000014503D3D0(&tLocal24, &nLocal22, 0, 0, 32);
            sub_000000014503C8B0(pLocal21, (Object_14503C8B0*)pLocal23);
            sub_0000000145127F90((Object_145127F90*)(&tLocal19.n100));
        }
        sub_0000000145039870((void*)"CURL could not initialize", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 154);
        sub_0000000144FEBC80();
    }
    pArg1->p78 = sub_0000000143670EF0();
    if (((Object_14513DFF0_10*)sub_000000014511DF30(&pArg1->n68))->n00)
    {
        sub_0000000143672090((Object_143672090*)pArg1->p78, 3, 2);
    }
    unsigned char nLocal25;
    void* pLocal26;
    pArg1->p80 = ((Interface_14513DFF0_1*)pArg1->p08)->vf3({ (void const*)"CurlModule::Update", (unsigned long long)Allocator_143E5C680(&nLocal25) }, 10, { ((Object_14513DFF0_11*)sub_0000000145145CA0(&pLocal26, pArg1))->p00 });
    return pArg1;
}
