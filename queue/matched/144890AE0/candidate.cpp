// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1403C02D0;
struct Object_140A26150;
struct Object_143E30FC0;
struct Object_14488DC60;
struct Object_144890260;
struct Object_1448907B0_2;
struct Object_144890AE0;
struct Object_144890AE0_1;
struct Object_144890AE0_2;
struct Object_144890AE0_3;
struct Object_144890AE0_4;
struct Object_144890AE0_5;
struct Object_144890AE0_6;
struct Object_144890AE0_7;
struct Object_144890AE0_8;
struct Object_144890AE0_9;
struct Object_144890AE0_10;
struct Object_144890AE0_11;
struct Object_144890AE0_12;
struct Object_144890AE0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x37];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    unsigned long long n88;             // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0x87];
    unsigned char n118;                 // 0x118
};
struct Object_144890AE0_1
{
    long long _unk0x00[5];
};
struct Object_144890AE0_2
{
    long long _unk0x00[5];
};
struct Object_144890AE0_3
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_144890AE0_4
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_144890AE0_5
{
    Object_144890AE0_4* p00;            // 0x00
};
struct Object_144890AE0_6
{
    void* _unk0x00[3];
};
struct Object_144890AE0_7
{
    long long _unk0x00[5];
};
struct Object_144890AE0_8
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_144890AE0_9
{
    Object_144890AE0_8* p00;            // 0x00
};
struct Object_144890AE0_10
{
    void* _unk0x00[3];
};
struct Object_144890AE0_11
{
    long long _unk0x00[5];
};
struct Object_144890AE0_12
{
    long long _unk0x00[5];
};
struct Interface_144890AE0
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
    virtual bool vf10();
};

struct sub_00000001403C2B10_Vector
{
    void sub_00000001403C2B10();   // 0x00000001403C2B10
    void* _unk0x00[1];
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_0000000148FE1757[];   // 0x0000000148FE1757
extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_00000001403B5600(void*);   // 0x00000001403B5600
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CAB7E0(void*);   // 0x0000000143CAB7E0
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void* sub_0000000143F06BE0(void*, void*);   // 0x0000000143F06BE0
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_0000000144890390(Object_144890260*, unsigned char, int);   // 0x0000000144890390
void sub_00000001448905D0(void*, void*);   // 0x00000001448905D0
void sub_00000001448907B0(Object_1448907B0_2*, int, void*);   // 0x00000001448907B0
void sub_00000001448961F0(void*, void*);   // 0x00000001448961F0
void sub_0000000144896B80(void*, void*);   // 0x0000000144896B80
void* sub_00000001448A0380(void*, void*, void*, void*);   // 0x00000001448A0380
void* sub_00000001448A0960(void*, void*, void*, void*, void*);   // 0x00000001448A0960
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A9620(void*);   // 0x00000001448A9620
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x0000000144890AE0
void sub_0000000144890AE0(Object_144890AE0* pArg1, int nArg2, void* pArg3, void* pArg4, long long nArg5)
{
    if (!sub_00000001448A9570(&pArg1->n48))
    {
        LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 971, "-- CAuthHandler::OnGetLegalAgreement() early out");
        sub_000000014488DC60((Object_14488DC60*)pArg1, 1);
    }
    else
    {
        if (nArg2)
        {
            sub_000000014488DC60((Object_14488DC60*)pArg1, nArg2);
        }
        else
        {
            void* pLocal1 = sub_00000001448A96E0(&pArg1->n48);
            if (((Interface_144890AE0*)pLocal1)->vf10())
            {
                void* pLocal2 = &pArg1->n118;
                void* pLocal3 = &pArg1->n90;
                Object_144890AE0_1 tLocal4;
                sub_0000000143F06BE0(pLocal2, sub_0000000140A26150((Object_140A26150*)pLocal3, &tLocal4));
                FreeBuffer(*(Buffer*)(&tLocal4));
                void* pLocal5 = &pArg1->n90;
                Object_144890AE0_2 tLocal6;
                unsigned short nLocal7;
                String_143E5C680(&tLocal6, g_0000000148FE1757, (unsigned long long)Allocator_143E5C680(&nLocal7));
                sub_0000000143E30FC0((Object_143E30FC0*)pLocal5, &tLocal6);
                FreeBuffer(*(Buffer*)(&tLocal6));
                if ((void*)pArg1->n88 >= sub_00000001403B8000(&((Object_144890AE0_3*)sub_00000001448A9620(&pArg1->n80))->n58))
                {
                    Object_144890AE0_5* pLocal8 = (Object_144890AE0_5*)sub_00000001448A96E0(&pArg1->n48);
                    void* pLocal9 = pLocal8->p00->p48;
                    Object_144890AE0_6 tLocal11;
                    void* pLocal10 = &tLocal11;
                    void* pLocal12 = pArg1;
                    void* pLocal13 = (void*)sub_00000001448905D0;
                    Object_144890AE0_7 tLocal14;
                    sub_00000001448961F0(&tLocal14, sub_00000001448A0380(pLocal10, &pLocal13, &pLocal12, g_0000000148FE176B));
                    void* pLocal15 = sub_00000001403B5600(&pArg1->n118);
                    ((void (*)(void*, void*, void*))pLocal9)(pLocal8, pLocal15, &tLocal14);
                    sub_0000000143CAB7E0(&tLocal14);
                    ((sub_00000001403C2B10_Vector*)(&pArg1->n118))->sub_00000001403C2B10();
                }
                else
                {
                    void* pLocal16 = &((Object_144890AE0_3*)sub_00000001448A9620(&pArg1->n80))->n58;
                    unsigned long long nLocal17 = pArg1->n88;
                    ++pArg1->n88;
                    void* pLocal18 = &((Vector_1403C02D0*)pLocal16)->operator[](nLocal17);
                    int nLocal19 = *(int*)&nArg5;
                    sub_00000001448907B0((Object_1448907B0_2*)pArg1, nLocal19, pLocal18);
                }
            }
            else
            {
                Object_144890AE0_9* pLocal20 = (Object_144890AE0_9*)sub_00000001448A96E0(&pArg1->n48);
                void* pLocal21 = pLocal20->p00->p40;
                Object_144890AE0_10 tLocal23;
                void* pLocal22 = &tLocal23;
                void* pLocal24 = pArg1;
                void* pLocal25 = (void*)sub_0000000144890390;
                Object_144890AE0_11 tLocal26;
                sub_0000000144896B80(&tLocal26, sub_00000001448A0960(pLocal22, &pLocal25, &pLocal24, g_0000000148FE176B, &nArg5));
                void* pLocal27 = &pArg1->n90;
                Object_144890AE0_12 tLocal29;
                void* pLocal28 = sub_0000000140A26150((Object_140A26150*)pLocal27, &tLocal29);
                ((void (*)(void*, void*, void*))pLocal21)(pLocal20, pLocal28, &tLocal26);
                FreeBuffer(*(Buffer*)(&tLocal29));
                sub_0000000140386DF0(&tLocal26);
            }
        }
    }
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
