// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall CoInitializeEx(int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall CoInitializeSecurity(int, int, int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) void __stdcall CoUninitialize();
extern "C" __declspec(dllimport) int __stdcall CoSetProxyBlanket(void*, int, int, int, int, int, void*, int);
struct Buffer;
struct Object_1451FB6F0;
struct Object_1457EA250_5;
struct Object_1457F2200;
struct Object_1457E7070;
struct Object_1457E7070_1;
struct Object_1457E7070_2;
struct Object_1457E7070_3;
struct Object_1457E7070_4;
struct Object_1457E7070_5;
struct Object_1457E7070_6;
struct Object_1457E7070_7;
struct Object_1457E7070_8;
struct Object_1457E7070_9;
struct Object_1457E7070_10;
struct Object_1457E7070
{
    Object_1457E7070();
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    unsigned char n2A;                  // 0x2A
    unsigned char n2B;                  // 0x2B
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};
struct Object_1457E7070_1
{
    void* _unk0x00[5];
};
struct Object_1457E7070_2
{
    void* _unk0x00[5];
};
struct Object_1457E7070_3
{
    void* _unk0x00[5];
};
struct Object_1457E7070_4
{
    void* _unk0x00[5];
};
struct Object_1457E7070_5
{
    void* _unk0x00[5];
};
struct Object_1457E7070_6
{
    void* _unk0x00[5];
};
struct Object_1457E7070_7
{
    void* _unk0x00[5];
};
struct Object_1457E7070_8
{
    void* _unk0x00[5];
};
struct Object_1457E7070_9
{
    long long _unk0x00[5];
};
struct Object_1457E7070_10
{
    void* _unk0x00[5];
};
struct Interface_1457E7070
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, int, int, void*, int, void*, void*, void*);
};

extern char g_00000001494ABD16[];   // 0x00000001494ABD16
extern char g_00000001494AC9C8[];   // 0x00000001494AC9C8
extern char g_0000000149554280[];   // 0x0000000149554280
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
struct Text_1403FEA90
{
    void* operator+=(void*);   // 0x00000001403FEA90
};
void* sub_00000001451FB6F0(Object_1451FB6F0*, void*);   // 0x00000001451FB6F0
void sub_00000001451FC1A0(void*);   // 0x00000001451FC1A0
void* sub_00000001451FC700(void*);   // 0x00000001451FC700
void sub_00000001457EA250(Object_1457EA250_5*, void*, int, int, void*);   // 0x00000001457EA250
void sub_00000001457F02B0(void*, void*);   // 0x00000001457F02B0
void sub_00000001457F0320(void*, void*);   // 0x00000001457F0320
void sub_00000001457F0500(void*);   // 0x00000001457F0500
void sub_00000001457F0D30(void*);   // 0x00000001457F0D30
bool sub_00000001457F1310(void*, void*);   // 0x00000001457F1310
bool sub_00000001457F1360(void*, void*);   // 0x00000001457F1360
void* sub_00000001457F15C0(void*);   // 0x00000001457F15C0
void* sub_00000001457F16E0(void*);   // 0x00000001457F16E0
void* sub_00000001457F1AB0(void*);   // 0x00000001457F1AB0
int sub_00000001457F1E40(void*, void*, void*, int);   // 0x00000001457F1E40
void sub_00000001457F2200(Object_1457F2200**);   // 0x00000001457F2200

// 0x00000001457E7070
Object_1457E7070::Object_1457E7070()
{
    sub_00000001457F0D30(this);
    sub_00000001457F0500(&this->n08);
    this->p00 = g_00000001494AC9C8;
    void* pLocal1 = &this->n18;
    sub_00000001457F02B0(pLocal1, 0);
    void* pLocal2 = &this->n20;
    sub_00000001457F0320(pLocal2, 0);
    this->n28 = 0;
    this->n29 = 0;
    this->n2A = 0;
    this->n2B = 0;
    this->n2C = 0;
    void* pLocal3 = &this->n30;
    unsigned char nLocal4;
    String_143E5C680(pLocal3, g_00000001494ABD16, (unsigned long long)Allocator_143E5C680(&nLocal4));
    Second_1403AACE0(&this->n58);
    InlineString16(&this->n60);
    Array_14107D940(&this->n88);
    int nLocal5 = CoInitializeEx(0, 0);
    Object_1457E7070_1 tLocal6;
    unsigned char nLocal7;
    String_143E5C680(&tLocal6, (void const*)"CoInitializeEx", (unsigned long long)Allocator_143E5C680(&nLocal7));
    int nLocal8 = GetLastError();
    Object_1457E7070_2 tLocal9;
    unsigned char nLocal10;
    String_143E5C680(&tLocal9, (void const*)"ctor", (unsigned long long)Allocator_143E5C680(&nLocal10));
    sub_00000001457EA250((Object_1457EA250_5*)this, &tLocal9, nLocal5, nLocal8, &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal6));
    switch (nLocal5)
    {
    case 0:
        this->n28 = 1;
        this->n29 = 1;
        break;
    case 1:
        this->n28 = 1;
        this->n29 = 1;
        break;
    case -2147417850:
        this->n28 = 1;
        this->n29 = 0;
        break;
    default:
        this->n28 = 0;
        this->n29 = 0;
        *(Text_1403FEA90*)&this->n30 += (void*)"Failed to initialize COM.\r\n";
        return;
    }
    nLocal5 = CoInitializeSecurity(0, -1, 0, 0, 0, 3, 0, 0, 0);
    if (nLocal5 < 0 && nLocal5 != -0x7FFEFEE7)
    {
        unsigned char nLocal12;
        Object_1457E7070_3 tLocal11;
        String_143E5C680(&tLocal11, (void const*)"CoInitializeSecurity", (unsigned long long)Allocator_143E5C680(&nLocal12));
        int nLocal13 = GetLastError();
        Object_1457E7070_4 tLocal14;
        unsigned char nLocal15;
        String_143E5C680(&tLocal14, (void const*)"ctor", (unsigned long long)Allocator_143E5C680(&nLocal15));
        sub_00000001457EA250((Object_1457EA250_5*)this, &tLocal14, nLocal5, nLocal13, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal14));
        FreeBuffer(*(Buffer*)(&tLocal11));
        *(Text_1403FEA90*)&this->n30 += (void*)"Failed to initialize COM Security.\r\n";
        if (*(volatile bool*)&this->n29)
        {
            CoUninitialize();
            this->n29 = 0;
        }
    }
    else
    {
        void* pLocal16 = &this->n18;
        nLocal5 = sub_00000001457F1E40(pLocal16, g_0000000149554280, 0, 23);
        unsigned char nLocal18;
        Object_1457E7070_5 tLocal17;
        String_143E5C680(&tLocal17, (void const*)"CLSID_WbemLocator", (unsigned long long)Allocator_143E5C680(&nLocal18));
        int nLocal19 = GetLastError();
        Object_1457E7070_6 tLocal20;
        unsigned char nLocal21;
        String_143E5C680(&tLocal20, (void const*)"ctor", (unsigned long long)Allocator_143E5C680(&nLocal21));
        sub_00000001457EA250((Object_1457EA250_5*)this, &tLocal20, nLocal5, nLocal19, &tLocal17);
        FreeBuffer(*(Buffer*)(&tLocal20));
        FreeBuffer(*(Buffer*)(&tLocal17));
        void* pLocal22;
        if (nLocal5 < 0 || (pLocal22 = &this->n18, sub_00000001457F1310(pLocal22, 0)))
        {
            *(Text_1403FEA90*)&this->n30 += (void*)"Failed to initialize WBEM Locator.\r\n";
        }
        else
        {
            this->n2B = 1;
            void* pLocal23 = sub_00000001457F16E0(&this->n18);
            void* pLocal24;
            nLocal5 = ((Interface_1457E7070*)pLocal23)->vf3(sub_00000001451FC700(sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal24), (void*)L"root\\cimv2")), 0, 0, 0, 0, 0, 0, sub_00000001457F1AB0(&this->n20));
            sub_00000001451FC1A0(&pLocal24);
            unsigned char nLocal26;
            Object_1457E7070_7 tLocal25;
            String_143E5C680(&tLocal25, (void const*)"ConnectServer", (unsigned long long)Allocator_143E5C680(&nLocal26));
            int nLocal27 = GetLastError();
            unsigned char nLocal29;
            Object_1457E7070_8 tLocal28;
            String_143E5C680(&tLocal28, (void const*)"ctor", (unsigned long long)Allocator_143E5C680(&nLocal29));
            sub_00000001457EA250((Object_1457EA250_5*)this, &tLocal28, nLocal5, nLocal27, &tLocal25);
            FreeBuffer(*(Buffer*)(&tLocal28));
            FreeBuffer(*(Buffer*)(&tLocal25));
            void* pLocal30;
            if (nLocal5 < 0 || (pLocal30 = &this->n20, sub_00000001457F1360(pLocal30, 0)))
            {
                *(Text_1403FEA90*)&this->n30 += (void*)"Failed to connect WBEM Locator.\r\n";
                sub_00000001457F2200((Object_1457F2200**)(&this->n18));
                this->n2B = 0;
                return;
            }
            else
            {
                this->n2A = 1;
                nLocal5 = CoSetProxyBlanket(sub_00000001457F15C0(&this->n20), 10, 0, 0, 3, 3, 0, 0);
                unsigned char nLocal32;
                Object_1457E7070_9 tLocal31;
                String_143E5C680(&tLocal31, (void const*)"CoSetProxyBlanket", (unsigned long long)Allocator_143E5C680(&nLocal32));
                int nLocal33 = GetLastError();
                Object_1457E7070_10 tLocal34;
                unsigned char nLocal35;
                String_143E5C680(&tLocal34, (void const*)"ctor", (unsigned long long)Allocator_143E5C680(&nLocal35));
                sub_00000001457EA250((Object_1457EA250_5*)this, &tLocal34, nLocal5, nLocal33, &tLocal31);
                FreeBuffer(*(Buffer*)(&tLocal34));
                FreeBuffer(*(Buffer*)(&tLocal31));
                if (nLocal5 < 0)
                {
                    *(Text_1403FEA90*)&this->n30 += (void*)"Failure in setting proxy blanket.\r\n";
                    return;
                }
            }
            this->n2C = 1;
        }
    }
}
