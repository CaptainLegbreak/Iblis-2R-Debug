// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C67A90;
struct Object_143C67AC0;
struct Object_143C67B00;
struct Object_143C67B70;
struct Object_143C67B90;
struct Object_143C67BB0;
struct Object_143C67BF0;
struct Object_143C67C10;
struct Object_143C67C50;
struct Object_143D1A500;
struct Object_143D7DC20;
struct Object_143D835D0;
struct Object_143D7E030;
struct Object_143D7E030_1;
struct Object_143D7E030_2;
struct Object_143D7E030_3;
struct Object_143D7E030_4;
struct Object_143D7E030_5;
struct Object_143D7E030_6;
struct Object_143D7E030_7;
struct Object_143D7E030_8;
struct Object_143D7E030_9;
struct Object_143D7E030
{
    Object_143D7E030_8* p00;            // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1397];
    unsigned char n13C8;                // 0x13C8
    unsigned char n13C9;                // 0x13C9
};
struct Object_143D7E030_1
{
    long long _unk0x00[5];
};
struct Object_143D7E030_2
{
    long long _unk0x00[5];
};
struct Object_143D7E030_3
{
    long long _unk0x00[5];
};
struct Object_143D7E030_4
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
struct Object_143D7E030_5
{
    long long _unk0x00[5];
};
struct alignas(8) Object_143D7E030_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xFF];
    void* p108;                         // 0x108
    char _unk0x110[0x8];
};
struct Object_143D7E030_7
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143D7E030_8
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D7E030_9
{
    void* _unk0x00[5];
};

struct Object_143D1A8A0
{
    void sub_0000000143D1A8A0(unsigned char);   // 0x0000000143D1A8A0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
void sub_0000000141692020(void*);   // 0x0000000141692020
void* sub_00000001416938F0(void*);   // 0x00000001416938F0
void* sub_00000001416C49E0(void*, void*);   // 0x00000001416C49E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C67A60(void*, void*);   // 0x0000000143C67A60
void* sub_0000000143C67A90(Object_143C67A90*, void*);   // 0x0000000143C67A90
void* sub_0000000143C67AC0(Object_143C67AC0*, void*);   // 0x0000000143C67AC0
void sub_0000000143C67B00(Object_143C67B00*, int, int);   // 0x0000000143C67B00
void sub_0000000143C67B70(Object_143C67B70*, unsigned char);   // 0x0000000143C67B70
void sub_0000000143C67B90(Object_143C67B90*, int);   // 0x0000000143C67B90
void sub_0000000143C67BB0(Object_143C67BB0*, unsigned char);   // 0x0000000143C67BB0
void sub_0000000143C67BF0(Object_143C67BF0*, unsigned char);   // 0x0000000143C67BF0
void sub_0000000143C67C10(Object_143C67C10*, unsigned char);   // 0x0000000143C67C10
void sub_0000000143C67C50(Object_143C67C50*, unsigned char);   // 0x0000000143C67C50
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void* sub_0000000143D1A500(Object_143D1A500*, void*);   // 0x0000000143D1A500
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
void sub_0000000143D41030(void*);   // 0x0000000143D41030
int sub_0000000143D4D250(void*);   // 0x0000000143D4D250
void sub_0000000143D7DC20(Object_143D7DC20*, void**);   // 0x0000000143D7DC20
unsigned char sub_0000000143D7E860(void*, void*, void*);   // 0x0000000143D7E860
unsigned char sub_0000000143D7E9C0(void*, void*, int*);   // 0x0000000143D7E9C0
void sub_0000000143D82070(void*, void*);   // 0x0000000143D82070
void* sub_0000000143D835D0(Object_143D835D0*, unsigned char);   // 0x0000000143D835D0

struct Frame_143D7E030_1
{
    Object_143D7E030_4 tLocal7;
    int nLocal6;
    int nLocal11;
    int nLocal10;
    void* pLocal12;
    void* pLocal13;
    void* pLocal14;
    void* pLocal16;
    void* pLocal17;
    Object_143D7E030_9 tLocal15;
    Object_143D7E030_3 tLocal3;
    Object_143D7E030_2 tLocal2;
    Object_143D7E030_1 tLocal1;
    Object_143D7E030_5 tLocal8;
    Object_143D7E030_6 tLocal9;
};

// 0x0000000143D7E030
void sub_0000000143D7E030(Object_143D7E030* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Frame_143D7E030_1 tFrame1;
    if (sub_0000000143D4D250(pArg2) != sub_0000000143C824C0(pArg1->p00))
    {
        return;
    }
    InlineString16(&tFrame1.tLocal1);
    InlineString16(&tFrame1.tLocal2);
    InlineString16(&tFrame1.tLocal3);
    unsigned char nLocal4 = 1;
    nLocal4 = (unsigned char)(nLocal4 & sub_0000000143D7E860(pArg4, (void*)"name", &tFrame1.tLocal1));
    nLocal4 = (unsigned char)(nLocal4 & sub_0000000143D7E860(pArg4, (void*)"password", &tFrame1.tLocal2));
    nLocal4 = (unsigned char)(nLocal4 & sub_0000000143D7E860(pArg4, (void*)"region", &tFrame1.tLocal3));
    int nLocal5;
    nLocal4 = (unsigned char)(nLocal4 & sub_0000000143D7E9C0(pArg4, (void*)"flags", &nLocal5));
    nLocal4 = (unsigned char)(nLocal4 & sub_0000000143D7E9C0(pArg4, (void*)"difficulty", &tFrame1.nLocal6));
    nLocal4 = (unsigned char)(nLocal4 & sub_0000000143D7E9C0(pArg4, (void*)"gameversion", (int*)(&tFrame1.tLocal7)));
    if (nLocal4)
    {
        sub_0000000143D835D0((Object_143D835D0*)(&tFrame1.tLocal8), sub_0000000140506FA0(tFrame1.tLocal7.n00));
        sub_0000000143C67A60(&tFrame1.tLocal9.n08, &tFrame1.tLocal1);
        sub_0000000143C67A90((Object_143C67A90*)(&tFrame1.tLocal9.n08), &tFrame1.tLocal2);
        sub_0000000143C67AC0((Object_143C67AC0*)(&tFrame1.tLocal9.n08), &tFrame1.tLocal3);
        sub_0000000143C67B90((Object_143C67B90*)(&tFrame1.tLocal9.n08), tFrame1.nLocal6);
        sub_0000000143C67BF0((Object_143C67BF0*)(&tFrame1.tLocal9.n08), nLocal5 & 2 ? true : false);
        sub_0000000143C67BB0((Object_143C67BB0*)(&tFrame1.tLocal9.n08), nLocal5 & 4 ? true : false);
        sub_0000000143C67C10((Object_143C67C10*)(&tFrame1.tLocal9.n08), nLocal5 & 8 ? true : false);
        sub_0000000143C67C50((Object_143C67C50*)(&tFrame1.tLocal9.n08), nLocal5 & 16 ? true : false);
        sub_0000000143C67B70((Object_143C67B70*)(&tFrame1.tLocal9.n08), nLocal5 & 32 ? true : false);
        if (sub_0000000143D7E9C0(pArg4, (void*)"minLevel", &tFrame1.nLocal10) && sub_0000000143D7E9C0(pArg4, (void*)"maxLevel", &tFrame1.nLocal11))
        {
            sub_0000000143C67B00((Object_143C67B00*)(&tFrame1.tLocal9.n08), tFrame1.nLocal10, tFrame1.nLocal11);
        }
        tFrame1.tLocal9.p00 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2);
        sub_0000000143D7DC20((Object_143D7DC20*)pArg1, (void**)(&tFrame1.tLocal9));
        if (sub_00000001416938F0(&pArg1->n30) == (void*)16)
        {
            tFrame1.pLocal12 = &pArg1->n30;
            sub_0000000143D7DC20((Object_143D7DC20*)pArg1, (void**)(&((Object_143D7E030_7*)sub_00000001416C49E0(tFrame1.pLocal12, 0))->n28));
        }
        tFrame1.tLocal9.p108 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg3);
        tFrame1.pLocal13 = &pArg1->p00->nF0;
        tFrame1.pLocal14 = sub_0000000143D1B720(tFrame1.pLocal13, &tFrame1.tLocal15);
        tFrame1.pLocal16 = sub_0000000143D1A500((Object_143D1A500*)tFrame1.pLocal14, pArg2);
        ((Object_143D1A8A0*)tFrame1.pLocal16)->sub_0000000143D1A8A0(0);
        sub_0000000143D41030(&tFrame1.tLocal15);
        pArg1->n13C9 = 1;
        pArg1->n13C8 = 0;
        tFrame1.pLocal17 = &pArg1->n30;
        sub_0000000143D82070(tFrame1.pLocal17, &tFrame1.tLocal8);
        sub_0000000141692020(&tFrame1.tLocal8);
    }
    else
    {
        LogWrite("Notification", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 515, "Failed to read all necessary attributes from game invite");
    }
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal3));
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal2));
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal1));
}
