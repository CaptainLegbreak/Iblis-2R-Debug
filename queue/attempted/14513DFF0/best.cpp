// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14513DFF0)(void*, void*, int, void*);
struct Buffer;
struct Object_14503C8B0;
struct Object_145127AE0;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14513DFF0;
struct Object_14513DFF0_1;
struct Object_14513DFF0_2;
struct Object_14513DFF0_3;
struct Object_14513DFF0_4;
struct Object_14513DFF0_4
{
    char _unk0x00[0x30];
};
struct Object_14513DFF0_3
{
    void* _unk0x00[4];
};
struct Object_14513DFF0_2
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_14513DFF0_1
{
    char _unk0x00[0x18];
    Fn_14513DFF0 p18;                       // 0x18
};
struct Object_14513DFF0
{
    void* p00;                              // 0x00
    Object_14513DFF0_1** p08;               // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_0000000149390F00[];   // 0x0000000149390F00
extern void* g_000000014B89BD78;   // 0x000000014B89BD78
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000143665130(int);   // 0x0000000143665130
// iblis: differs the result is used here
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143670EF0();   // 0x0000000143670EF0
int sub_0000000143672090(void*, int, ...);   // 0x0000000143672090
// iblis: differs this caller does not show the class behind the pointer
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
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145142AB0(void*, void*);   // 0x0000000145142AB0
void* sub_0000000145145CA0(void*, void*);   // 0x0000000145145CA0
void* sub_0000000145146D10(void*);   // 0x0000000145146D10
void* sub_0000000145146D60(void*);   // 0x0000000145146D60
void* sub_0000000145147060(void*);   // 0x0000000145147060

// 0x000000014513DFF0
void* sub_000000014513DFF0(void* pArg1, Object_14513DFF0_1** pArg2, Object_14513DFF0_2* pArg3)
{
    sub_0000000145147060(pArg1);
    ((Object_14513DFF0*)pArg1)->p00 = g_0000000149390F00;
    ((Object_14513DFF0*)pArg1)->p08 = pArg2;
    Object_145127AE0* pLocal1 = (Object_145127AE0*)(&((Object_14513DFF0*)pArg1)->n10);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"CurlManager", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000145127AE0(pLocal1, &tLocal2, 2);
    FreeBuffer(tLocal2);
    pArg3->Slot1(&((Object_14513DFF0*)pArg1)->n20);
    void* pLocal4 = &((Object_14513DFF0*)pArg1)->n48;
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)"Total seconds to wait for connecting to server", (unsigned long long)sub_0000000140335370(&nLocal6));
    Buffer tLocal7;
    unsigned char nLocal8;
    sub_00000001403353E0(&tLocal7, (void const*)"CurlManager.CurlConnectTimeoutSeconds", (unsigned long long)sub_0000000140335370(&nLocal8));
    sub_00000001450ABC20(pLocal4, &tLocal7, 15, &tLocal5);
    FreeBuffer(tLocal7);
    FreeBuffer(tLocal5);
    void* pLocal9 = &((Object_14513DFF0*)pArg1)->n58;
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Total seconds to wait for receiving all data", (unsigned long long)sub_0000000140335370(&nLocal11));
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)"CurlManager.CurlTimeoutSeconds", (unsigned long long)sub_0000000140335370(&nLocal13));
    sub_00000001450ABC20(pLocal9, &tLocal12, 60, &tLocal10);
    FreeBuffer(tLocal12);
    FreeBuffer(tLocal10);
    void* pLocal14 = &((Object_14513DFF0*)pArg1)->n68;
    Buffer tLocal15;
    unsigned char nLocal16;
    sub_00000001403353E0(&tLocal15, (void const*)"Enable http2 support", (unsigned long long)sub_0000000140335370(&nLocal16));
    Buffer tLocal17;
    unsigned char nLocal18;
    sub_00000001403353E0(&tLocal17, (void const*)"CurlManager.Http2.Enabled", (unsigned long long)sub_0000000140335370(&nLocal18));
    sub_00000001450C2CE0(pLocal14, &tLocal17, 1, &tLocal15);
    FreeBuffer(tLocal17);
    FreeBuffer(tLocal15);
    ((Object_14513DFF0*)pArg1)->p78 = nullptr;
    ((Object_14513DFF0*)pArg1)->p80 = nullptr;
    ((Object_14513DFF0*)pArg1)->n88 = 5;
    sub_0000000145146D10(&((Object_14513DFF0*)pArg1)->n90);
    sub_0000000145146D60(&((Object_14513DFF0*)pArg1)->nB0);
    g_000000014B89BD78 = pArg1;
    if (sub_0000000145127720() && sub_0000000145127B20(&((Object_14513DFF0*)pArg1)->n10) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal19;
        sub_0000000145127D70(&tLocal19, &((Object_14513DFF0*)pArg1)->n10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 146);
        sub_0000000145039AC0(&tLocal19.n68, (void*)"Initialize");
        sub_0000000145127F90((Object_145127F90*)(&tLocal19));
    }
    int nLocal20 = sub_0000000143665130(3);
    if (nLocal20 != 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(&((Object_14513DFF0*)pArg1)->n10) <= 5 && sub_00000001451276A0(5))
        {
            Object_145127D70 tLocal21;
            sub_0000000145127D70(&tLocal21, &((Object_14513DFF0*)pArg1)->n10, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 153);
            void* pLocal22 = sub_0000000145039AC0(&tLocal21.n68, (void*)"CURL was unable to initialize; error is ");
            int nLocal23 = nLocal20;
            Object_14513DFF0_3 tLocal24;
            Object_14503C8B0* pLocal25 = (Object_14503C8B0*)sub_000000014503D3D0(&tLocal24, &nLocal23, 0, nullptr, 32);
            sub_000000014503C8B0(pLocal22, pLocal25);
            sub_0000000145127F90((Object_145127F90*)(&tLocal21));
        }
        sub_0000000145039870((void*)"CURL could not initialize", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 154);
        sub_0000000144FEBC80();
    }
    ((Object_14513DFF0*)pArg1)->p78 = sub_0000000143670EF0();
    if (*(unsigned char*)sub_000000014511DF30(&((Object_14513DFF0*)pArg1)->n68))
        sub_0000000143672090(((Object_14513DFF0*)pArg1)->p78, 3, 2);
    Object_14513DFF0_1** pLocal26 = ((Object_14513DFF0*)pArg1)->p08;
    Object_14513DFF0_4 tLocal27;
    Buffer tLocal28;
    void* pLocal29;
    unsigned char nLocal30;
    ((Object_14513DFF0*)pArg1)->p80 = (*((Object_14513DFF0*)pArg1)->p08)->p18(pLocal26, (sub_00000001403353E0(&tLocal28, (void const*)"CurlModule::Update", (unsigned long long)sub_0000000140335370(&nLocal30)), &tLocal28), 10, (sub_0000000145142AB0(&tLocal27, *(void**)sub_0000000145145CA0(&pLocal29, pArg1)), &tLocal27));
    FreeBuffer(tLocal28);
    sub_00000001404461E0(&tLocal27);
    return pArg1;
}
