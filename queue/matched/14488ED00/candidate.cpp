// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14488C1B0;
struct Object_14488C210;
struct Object_14488DC60;
struct Object_14488DD60;
struct Object_14488F100;
struct Object_14488F100_1;
struct Object_14488ED00;
struct Object_14488ED00_1;
struct Object_14488ED00_2;
struct Object_14488ED00_3;
struct Object_14488ED00_4;
struct Object_14488ED00_5;
struct Object_14488ED00_6;
struct Object_14488ED00_7;
struct Object_14488ED00_8;
struct Object_14488ED00
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_14488ED00_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};
struct Object_14488ED00_2
{
    void* _unk0x00[3];
};
struct Object_14488ED00_3
{
    long long _unk0x00[5];
};
struct Object_14488ED00_4
{
    long long _unk0x00[5];
};
struct Object_14488ED00_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14488ED00_6
{
    Object_14488ED00_5* p00;            // 0x00
};
struct Object_14488ED00_7
{
    void* p00;                          // 0x00
};
struct Object_14488ED00_8
{
    long long _unk0x00[5];
};

struct Function_14162B440
{
    ~Function_14162B440();   // 0x000000014162B440
    void* _unk0x00[1];
};
extern char g_0000000148FE176A[];   // 0x0000000148FE176A
extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014488C1B0(Object_14488C1B0*);   // 0x000000014488C1B0
void* sub_000000014488C210(Object_14488C210*);   // 0x000000014488C210
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(Object_14488DD60*, int);   // 0x000000014488DD60
void sub_000000014488F100(Object_14488F100_1*, Object_14488F100*);   // 0x000000014488F100
void sub_0000000144894C10(void*, void*);   // 0x0000000144894C10
void* sub_0000000144895C70(void*, void*);   // 0x0000000144895C70
void* sub_00000001448A0050(void*, void*, void*, void*);   // 0x00000001448A0050
void* sub_00000001448A26F0(void*, void*);   // 0x00000001448A26F0
void sub_00000001448A8D70(void*);   // 0x00000001448A8D70
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void* sub_00000001448B0700(void*);   // 0x00000001448B0700
void sub_0000000144A87D40(void*, void*, void*, void*, void*, void*);   // 0x0000000144A87D40

// 0x000000014488ED00
void sub_000000014488ED00(Object_14488ED00_1* pArg1, unsigned char nArg2, Object_14488ED00* pArg3)
{
    void* pLocal1 = c_str(&pArg3->n30);
    void* pLocal2 = c_str(&pArg3->n08);
    int nLocal3 = pArg3->n00;
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 521, "-- CAuthHandler::OnGetCaptchaImageResult(%d, %u, \"%s\", %s)", nArg2, nLocal3, pLocal2, pLocal1);
    if (!sub_00000001448A9570(&pArg1->n48))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 524, "-- CAuthHandler::OnGetCaptchaImageResult loginCb not set.");
        sub_000000014488DC60((Object_14488DC60*)pArg1, 1);
        return;
    }
    if (pArg3->n00)
    {
        void* pLocal4 = c_str(&pArg3->n30);
        void* pLocal5 = c_str(&pArg3->n08);
        int nLocal6 = pArg3->n00;
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 530, "-- CAuthHandler::OnGetCaptchaImageResult(%d, %u, \"%s\", %s)", nArg2, nLocal6, pLocal5, pLocal4);
        sub_000000014488DC60((Object_14488DC60*)pArg1, 1);
        return;
    }
    if (nArg2)
    {
        sub_000000014488DD60((Object_14488DD60*)pArg1, 1);
        void* pLocal7 = sub_00000001448A9740(&pArg1->n30);
        Object_14488ED00_2 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = pArg1;
        void* pLocal11 = (void*)sub_000000014488F100;
        Object_14488ED00_3 tLocal12;
        sub_0000000144895C70(&tLocal12, sub_00000001448A0050(pLocal8, &pLocal11, &pLocal10, g_0000000148FE176B));
        unsigned short nLocal14;
        Object_14488ED00_4 tLocal13;
        String_143E5C680(&tLocal13, g_0000000148FE176A, (unsigned long long)Allocator_143E5C680(&nLocal14));
        void* pLocal15 = sub_000000014488C210((Object_14488C210*)sub_00000001448B0700(sub_00000001448A96E0(&pArg1->n48)));
        void* pLocal16 = sub_000000014488C1B0((Object_14488C1B0*)sub_00000001448B0700(sub_00000001448A96E0(&pArg1->n48)));
        sub_0000000144A87D40(pLocal7, &pArg1->n58, pLocal16, pLocal15, &tLocal13, &tLocal12);
        FreeBuffer(*(Buffer*)(&tLocal13));
        sub_00000001448A8D70(&tLocal12);
        return;
    }
    Object_14488ED00_6* pLocal17 = (Object_14488ED00_6*)sub_00000001448A96E0(&pArg1->n48);
    void* pLocal18 = pLocal17->p00->p08;
    Object_14488ED00_8 tLocal20;
    void* pLocal19;
    sub_0000000144894C10(&tLocal20, ((Object_14488ED00_7*)sub_00000001448A26F0(&pLocal19, pArg1))->p00);
    ((void (*)(void*, void*, void*))pLocal18)(pLocal17, &pArg3->n30, &tLocal20);
    ((Function_14162B440*)(&tLocal20))->Function_14162B440::~Function_14162B440();
}
