// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14488DC60;
struct Object_14488F100;
struct Object_14488F100_1;
struct Object_14488E890;
struct Object_14488E890_1;
struct Object_14488E890_2;
struct Object_14488E890_3;
struct Object_14488E890_4;
struct Object_14488E890_5;
struct Object_14488E890_6;
struct Object_14488E890
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
};
struct Object_14488E890_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};
struct Object_14488E890_2
{
    void* _unk0x00[3];
};
struct Object_14488E890_3
{
    long long _unk0x00[5];
};
struct Object_14488E890_4
{
    void* _unk0x00[3];
};
struct Object_14488E890_5
{
    long long _unk0x00[5];
};
struct Object_14488E890_6
{
    long long _unk0x00[5];
};

extern char g_0000000148FE1753[];   // 0x0000000148FE1753
extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014488C1B0(void*);   // 0x000000014488C1B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014488C210(void*);   // 0x000000014488C210
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014488ED00(void*, unsigned char, void*);   // 0x000000014488ED00
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014488F100(Object_14488F100_1*, Object_14488F100*);   // 0x000000014488F100
void* sub_0000000144895C70(void*, void*);   // 0x0000000144895C70
void sub_0000000144896960(void*, void*);   // 0x0000000144896960
void* sub_00000001448A0050(void*, void*, void*, void*);   // 0x00000001448A0050
void* sub_00000001448A0800(void*, void*, void*, void*, void*);   // 0x00000001448A0800
void sub_00000001448A8CE0(void*);   // 0x00000001448A8CE0
void sub_00000001448A8D70(void*);   // 0x00000001448A8D70
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void* sub_00000001448B0700(void*);   // 0x00000001448B0700
void sub_0000000144A87590(void*, void*, unsigned char, void*);   // 0x0000000144A87590
void sub_0000000144A87D40(void*, void*, void*, void*, void*, void*);   // 0x0000000144A87D40

// 0x000000014488E890
void sub_000000014488E890(Object_14488E890_1* pArg1, Object_14488E890* pArg2)
{
    void* pLocal1 = c_str(&pArg2->n38);
    int nLocal2 = pArg2->n30;
    void* pLocal3 = c_str(&pArg2->n08);
    int nLocal4 = pArg2->n00;
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 477, "-- CAuthHandler::OnGetLogonFormResult(%u, \"%s\", %u, %s)", nLocal4, pLocal3, nLocal2, pLocal1);
    if (!sub_00000001448A9570(&pArg1->n48))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 480, "-- CAuthHandler::OnGetLogonFormResult loginCb not set.");
        sub_000000014488DC60((Object_14488DC60*)pArg1, pArg2->n00);
        return;
    }
    if (pArg2->n00)
    {
        void* pLocal5 = c_str(&pArg2->n38);
        int nLocal6 = pArg2->n30;
        void* pLocal7 = c_str(&pArg2->n08);
        int nLocal8 = pArg2->n00;
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 488, "-- CAuthHandler::OnGetLogonFormResult(%u, \"%s\", %u, %s)", nLocal8, pLocal7, nLocal6, pLocal5);
        sub_000000014488DC60((Object_14488DC60*)pArg1, pArg2->n00);
        return;
    }
    if (pArg2->n30)
    {
        sub_000000014488DD60(pArg1, 2);
        unsigned char nLocal9 = 0;
        void* pLocal10 = sub_00000001448A9740(&pArg1->n30);
        Object_14488E890_2 tLocal12;
        void* pLocal11 = &tLocal12;
        void* pLocal13 = pArg1;
        void* pLocal14 = (void*)sub_000000014488ED00;
        Object_14488E890_3 tLocal15;
        sub_0000000144896960(&tLocal15, sub_00000001448A0800(pLocal11, &pLocal14, &pLocal13, &nLocal9, g_0000000148FE176B));
        sub_0000000144A87590(pLocal10, &pArg2->n38, 0, &tLocal15);
        sub_00000001448A8CE0(&tLocal15);
        return;
    }
    sub_000000014488DD60(pArg1, 1);
    void* pLocal16 = sub_00000001448A9740(&pArg1->n30);
    Object_14488E890_4 tLocal18;
    void* pLocal17 = &tLocal18;
    void* pLocal19 = pArg1;
    void* pLocal20 = (void*)sub_000000014488F100;
    Object_14488E890_5 tLocal21;
    sub_0000000144895C70(&tLocal21, sub_00000001448A0050(pLocal17, &pLocal20, &pLocal19, g_0000000148FE176B));
    bool nLocal23;
    Object_14488E890_6 tLocal22;
    String_143E5C680(&tLocal22, g_0000000148FE1753, (unsigned long long)Allocator_143E5C680(&nLocal23));
    void* pLocal24 = sub_000000014488C210(sub_00000001448B0700(sub_00000001448A96E0(&pArg1->n48)));
    void* pLocal25 = sub_000000014488C1B0(sub_00000001448B0700(sub_00000001448A96E0(&pArg1->n48)));
    sub_0000000144A87D40(pLocal16, &pArg1->n58, pLocal25, pLocal24, &tLocal22, &tLocal21);
    FreeBuffer(*(Buffer*)(&tLocal22));
    sub_00000001448A8D70(&tLocal21);
}
