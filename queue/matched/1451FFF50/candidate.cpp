// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1451FFF50)(void*, void*, int, void*);
struct Buffer;
struct Object_1451FFF50;
struct Object_1451FFF50_1;
struct Object_1451FFF50_2;
struct Object_1451FFF50_3;
struct Object_1451FFF50_4;
struct sub_00000001412F7550Strc;
struct Object_1451FFF50_4
{
    char _unk0x00[0x28];
};
struct Object_1451FFF50_3
{
    void* _unk0x00[5];
};
struct Object_1451FFF50_2
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1451FFF50_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_1451FFF50
{
    char _unk0x00[0x18];
    Fn_1451FFF50 p18;                       // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001412F7550Strc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1451FFF50** p10;                 // 0x10
    void* p18;                              // 0x18
    Object_1451FFF50_1* p20;                // 0x20
    Object_1451FFF50_2* p28;                // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    unsigned char b80;                      // 0x80
    char _unk0x81[0x7];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
};

extern char g_00000001493A59AC[];   // 0x00000001493A59AC
extern void* g_00000001493A59D0;   // 0x00000001493A59D0
extern char g_00000001493A5E38[];   // 0x00000001493A5E38
extern char g_00000001493A5E60[];   // 0x00000001493A5E60
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001450BC890(void*, void*, void*, void*);   // 0x00000001450BC890
bool sub_0000000145200800(sub_00000001412F7550Strc*);   // 0x0000000145200800
void sub_0000000145200F70();   // 0x0000000145200F70
void* sub_0000000145201A00(void*, void*);   // 0x0000000145201A00
unsigned long long sub_0000000145202290(void*);   // 0x0000000145202290
// iblis: differs eight bytes of the result are used here
void* sub_00000001452029B0(void*, void*);   // 0x00000001452029B0
void* sub_0000000145202C60(void*);   // 0x0000000145202C60
void* sub_0000000145202CB0(void*);   // 0x0000000145202CB0
void* sub_0000000145202CD0(void*);   // 0x0000000145202CD0
void* sub_0000000145313070(int, void*);   // 0x0000000145313070

// 0x00000001451FFF50
void* sub_00000001451FFF50(sub_00000001412F7550Strc* pArg1, Object_1451FFF50** pArg2, void* pArg3, Object_1451FFF50_1* pArg4, int nArg5, void* pArg6)
{
    sub_0000000145202CD0(pArg1);
    sub_0000000145202CB0(&pArg1->p08);
    pArg1->p00 = g_00000001493A5E38;
    pArg1->p08 = g_00000001493A5E60;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->p20 = pArg4;
    pArg1->p28 = nullptr;
    void* pLocal1 = &pArg1->n30;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_00000001493A59AC, (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1451FFF50_3 tLocal4;
    Object_1451FFF50_3* pLocal5 = &tLocal4;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = g_00000001493A59D0;
    void* pLocal9 = sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Client.IgrServer.DnsName", (unsigned long long)sub_0000000140335370(&nLocal11));
    sub_00000001450BC890(pLocal1, &tLocal10, pLocal9, &tLocal2);
    FreeBuffer(tLocal10);
    FreeBuffer(tLocal2);
    sub_0000000145202C60(&pArg1->n40);
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->b80 = 1;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    sub_0000000145200F70();
    pArg1->p68 = sub_0000000145313070(nArg5, pArg6);
    if (!pArg1->p68)
        Trap();
    pArg1->p28 = (Object_1451FFF50_2*)sub_0000000145202290(pArg1->p68);
    if (!pArg1->p28)
        Trap();
    pArg1->p28->Slot1(pArg1 ? &pArg1->p08 : nullptr);
    Object_1451FFF50** pLocal12 = pArg1->p10;
    Object_1451FFF50_4 tLocal13;
    Buffer tLocal14;
    void* pLocal15;
    unsigned char nLocal16;
    pArg1->p70 = (*pArg1->p10)->p18(pLocal12, (sub_00000001403353E0(&tLocal14, (void const*)"[INTERNAL] IgrHelper::Process", (unsigned long long)sub_0000000140335370(&nLocal16)), &tLocal14), 10, (sub_0000000145201A00(&tLocal13, *(void**)sub_00000001452029B0(&pLocal15, pArg1)), &tLocal13));
    FreeBuffer(tLocal14);
    sub_00000001404461E0(&tLocal13);
    if (sub_0000000145200800(pArg1))
        pArg1->p20->Slot4();
    return pArg1;
}
