// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1450BC890;
struct Object_1451D75C0;
struct Object_1451D6FF0;
struct Object_1451D6FF0_1;
struct Object_1451D6FF0_2;
struct Object_1451D6FF0_3;
struct Object_1451D6FF0_4;
struct Object_1451D6FF0_5;
struct Object_1451D6FF0_6;
struct Object_1451D6FF0_7;
struct Object_1451D6FF0_8;
struct Object_1451D6FF0_9;
struct Object_1451D6FF0_10;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_1451D9760
{
    Value_1451D9760(void*);   // 0x00000001451D9760
    ~Value_1451D9760();   // 0x00000001404461E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1451D6FF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    void* pB8;                          // 0xB8
};
struct Object_1451D6FF0_1
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_2
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_3
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_4
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_5
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_6
{
    void* _unk0x00[5];
};
struct Object_1451D6FF0_7
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_8
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_9
{
    long long _unk0x00[5];
};
struct Object_1451D6FF0_10
{
    void* p00;                          // 0x00
};
struct Interface_1451D6FF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(const Value_1403353E0&, int, const Value_1451D9760&);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*);
};

extern char g_000000014939AE37[];   // 0x000000014939AE37
extern char g_000000014939AE3D[];   // 0x000000014939AE3D
extern char g_000000014939AE3E[];   // 0x000000014939AE3E
extern char g_000000014939AE3F[];   // 0x000000014939AE3F
extern char g_000000014939B140[];   // 0x000000014939B140
extern char g_000000014939B188[];   // 0x000000014939B188
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_000000014500AD60(void*);   // 0x000000014500AD60
void* sub_00000001450BC890(Object_1450BC890*, void*, void*, void*);   // 0x00000001450BC890
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void sub_00000001451D75C0(Object_1451D75C0*);   // 0x00000001451D75C0
void* sub_00000001451D9CE0(void*, void*);   // 0x00000001451D9CE0
void sub_00000001451DA260(void*);   // 0x00000001451DA260
void sub_00000001451DA300(void*);   // 0x00000001451DA300
void* sub_00000001452F6140(void*);   // 0x00000001452F6140

// 0x00000001451D6FF0
void* sub_00000001451D6FF0(Object_1451D6FF0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014500AD60(pArg1);
    sub_00000001451DA300(&pArg1->p08);
    pArg1->p00 = g_000000014939B140;
    pArg1->p08 = g_000000014939B188;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    void* pLocal1 = &pArg1->n20;
    Object_1451D6FF0_1 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, g_000000014939AE37, (unsigned long long)Allocator_143E5C680(&nLocal3));
    Object_1451D6FF0_2 tLocal4;
    unsigned char nLocal5;
    String_143E5C680(&tLocal4, (void const*)"Rpc.RequestTracker.Enabled", (unsigned long long)Allocator_143E5C680(&nLocal5));
    sub_00000001450C2CE0(pLocal1, &tLocal4, 0, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal2));
    void* pLocal6 = &pArg1->n30;
    Object_1451D6FF0_3 tLocal7;
    unsigned char nLocal8;
    String_143E5C680(&tLocal7, g_000000014939AE3D, (unsigned long long)Allocator_143E5C680(&nLocal8));
    Object_1451D6FF0_4 tLocal9;
    unsigned char nLocal10;
    String_143E5C680(&tLocal9, (void const*)"Rpc.RequestTracker.Telemetry.Enabled", (unsigned long long)Allocator_143E5C680(&nLocal10));
    sub_00000001450C2CE0(pLocal6, &tLocal9, 1, &tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal7));
    void* pLocal11 = &pArg1->n40;
    Object_1451D6FF0_5 tLocal12;
    unsigned char nLocal13;
    String_143E5C680(&tLocal12, g_000000014939AE3E, (unsigned long long)Allocator_143E5C680(&nLocal13));
    Object_1451D6FF0_6 tLocal15;
    void* pLocal14 = &tLocal15;
    unsigned char nLocal17;
    void* pLocal16 = String_143E5C680(pLocal14, (void const*)"^RT-[01]", (unsigned long long)Allocator_143E5C680(&nLocal17));
    Object_1451D6FF0_7 tLocal18;
    unsigned char nLocal19;
    String_143E5C680(&tLocal18, (void const*)"Rpc.RequestTracker.BreadCrumb.Filter", (unsigned long long)Allocator_143E5C680(&nLocal19));
    sub_00000001450BC890((Object_1450BC890*)pLocal11, &tLocal18, pLocal16, &tLocal12);
    FreeBuffer(*(Buffer*)(&tLocal18));
    FreeBuffer(*(Buffer*)(&tLocal12));
    void* pLocal20 = &pArg1->n50;
    Object_1451D6FF0_8 tLocal21;
    unsigned char nLocal22;
    String_143E5C680(&tLocal21, (void const*)"Should this service send metrics for it's RPCs (avg, min, max execution time)", (unsigned long long)Allocator_143E5C680(&nLocal22));
    unsigned char nLocal24;
    Object_1451D6FF0_9 tLocal23;
    String_143E5C680(&tLocal23, (void const*)"Rpc.RequestTracker.SendRpcMetrics", (unsigned long long)Allocator_143E5C680(&nLocal24));
    sub_00000001450C2CE0(pLocal20, &tLocal23, 0, &tLocal21);
    FreeBuffer(*(Buffer*)(&tLocal23));
    FreeBuffer(*(Buffer*)(&tLocal21));
    sub_00000001452F6140(&pArg1->n60);
    sub_00000001451DA260(&pArg1->n70);
    InlineString16(&pArg1->n90);
    pArg1->pB8 = 0;
    ((Interface_1451D6FF0*)pArg1->p18)->vf10(pArg1 ? &pArg1->p08 : 0);
    sub_00000001451D75C0((Object_1451D75C0*)pArg1);
    unsigned char nLocal25;
    void* pLocal26;
    pArg1->pB8 = ((Interface_1451D6FF0*)pArg1->p18)->vf3({ g_000000014939AE3F, (unsigned long long)Allocator_143E5C680(&nLocal25) }, 1000, { ((Object_1451D6FF0_10*)sub_00000001451D9CE0(&pLocal26, pArg1))->p00 });
    return pArg1;
}
