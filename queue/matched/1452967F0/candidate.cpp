// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403A72B0;
struct Object_1403A72D0;
struct Object_143C62DC0;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145146E70;
struct Object_145147870;
struct Object_14529CE80;
struct Object_14529CF50;
struct S;
struct Object_1452967F0;
struct Object_1452967F0_1;
struct Object_1452967F0_2;
struct Object_1452967F0_3;
struct Object_14529CE80
{
    Object_14529CE80(void*);   // 0x000000014529CE80
    Object_14529CE80(const Object_14529CE80&);
    void* _unk0x00[18];
};
struct alignas(8) Object_1452967F0
{
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x27];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x2F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x8F];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x9F];
    unsigned char n268;                 // 0x268
    char _unk0x269[0x57];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0xB7];
    unsigned char n378;                 // 0x378
    char _unk0x379[0x67];
    unsigned char n3E0;                 // 0x3E0
    char _unk0x3E1[0x97];
    unsigned char n478;                 // 0x478
    char _unk0x479[0x67];
    unsigned char n4E0;                 // 0x4E0
    char _unk0x4E1[0x97];
};
struct Object_1452967F0_1
{
    char _unk0x00[0x10];
    Object_1452967F0_3* p10;            // 0x10
    char _unk0x18[0x48];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};
struct Object_1452967F0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_1452967F0_3
{
    Object_1452967F0_2* p00;            // 0x00
};

struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001403A72D0(Object_1403A72D0*);   // 0x00000001403A72D0
struct Left_1452967F0_1403BD140 { void* p; };
struct Right_1452967F0_1403BD140 { void* p; };
void* operator<<(Left_1452967F0_1403BD140&, Right_1452967F0_1403BD140&);   // 0x00000001403BD140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000143C62DC0(Object_143C62DC0*, void*);   // 0x0000000143C62DC0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145146E70(Object_145146E70*);   // 0x0000000145146E70
void sub_0000000145147630(void*);   // 0x0000000145147630
void sub_0000000145147870(Object_145147870*);   // 0x0000000145147870
int sub_00000001452970A0(void*);   // 0x00000001452970A0
void sub_0000000145298E70(void*, Object_14529CE80);   // 0x0000000145298E70
// iblis: differs an object is passed by value
void* sub_000000014529CF50(Object_14529CF50*, void*, unsigned char*, void*, void*, void*);   // 0x000000014529CF50
void sub_000000014529DE30(S*);   // 0x000000014529DE30
void sub_000000014529E660(void*);   // 0x000000014529E660

struct Virt2_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*, void*);
};

struct Virt2_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, void*, void*);
};

// 0x00000001452967F0
void sub_00000001452967F0(Object_1452967F0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    void* pLocal1 = c_str(pArg2);
    int nLocal2 = (unsigned short)sub_00000001452970A0(pArg1);
    Object_1452967F0 tLocal3;
    sub_000000014376CC50(&tLocal3.n90, (void*)"http://127.0.0.1:%d%s", nLocal2, pLocal1);
    sub_0000000145146E70((Object_145146E70*)(&tLocal3.n1C8));
    unsigned char nLocal4;
    String_143E5C680(&tLocal3.nB8, (void const*)"Authorization", (unsigned long long)Allocator_143E5C680(&nLocal4));
    Erase(sub_0000000143C62DC0((Object_143C62DC0*)(&tLocal3.n2C0), &tLocal3.nB8), &pArg1->n88);
    FreeBuffer(*(Buffer*)(&tLocal3.nB8));
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal3.n378), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 317);
        (*(Left_1452967F0_1403BD140*)(sub_00000001403BD1A0((*(Left_1452967F0_1403BD140*)(sub_00000001403BD1A0(&tLocal3.n3E0, (void*)"Sending Agent request: ")) << *(Right_1452967F0_1403BD140*)(&tLocal3.n90)), (void*)", auth: ")) << *(Right_1452967F0_1403BD140*)(&pArg1->n88));
        sub_0000000145127F90((Object_145127F90*)(&tLocal3.n378));
    }
    if (sub_00000001403A72B0((Object_1403A72B0*)pArg3) && sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal3.n478), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 320);
        (*(Left_1452967F0_1403BD140*)(&tLocal3.n4E0) << *(Right_1452967F0_1403BD140*)(sub_00000001403A72D0((Object_1403A72D0*)pArg3)));
        sub_0000000145127F90((Object_145127F90*)(&tLocal3.n478));
    }
    sub_000000014529CF50((Object_14529CF50*)(&tLocal3.n138), pArg1, &nArg4, pArg5, pArg2, pArg3);
    if (sub_00000001403A72B0((Object_1403A72B0*)pArg3))
    {
        Erase(&tLocal3.n268, sub_00000001403A72D0((Object_1403A72D0*)pArg3));
        ((Virt2_1*)(pArg1->p10))->vf4(&tLocal3.n90, &tLocal3.n1C8, &tLocal3.nE0, (sub_0000000145298E70(&tLocal3.nE0, Object_14529CE80(&tLocal3.n138)), &pArg1->n60));
        sub_0000000145147630(&tLocal3.nE0);
    }
    else
    {
        ((Virt2_2*)(pArg1->p10))->vf2(&tLocal3.n90, &tLocal3.n1C8, &tLocal3.n108, (sub_0000000145298E70(&tLocal3.n108, Object_14529CE80(&tLocal3.n138)), &pArg1->n60));
        sub_0000000145147630(&tLocal3.n108);
    }
    sub_000000014529DE30((S*)(&tLocal3.n138));
    sub_0000000145147870((Object_145147870*)(&tLocal3.n1C8));
    FreeBuffer(*(Buffer*)(&tLocal3.n90));
    ((sub_0000000149E89E30_Static*)pArg3)->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    sub_000000014529E660(pArg5);
}
