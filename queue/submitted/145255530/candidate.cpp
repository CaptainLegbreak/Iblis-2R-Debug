// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145247CE0;
struct Object_145247CE0_1;
struct Object_1452491A0;
struct Object_1452491A0_2;
struct Object_1452562B0;
struct Object_145255530;
struct Object_145255530_1;
struct Object_145255530_2;
struct Object_145255530_3;
struct Object_145255530_4;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145247CE0
{
    Object_145247CE0(void*, Object_145247CE0_1*, void*);   // 0x0000000145247CE0
    Object_145247CE0(const Object_145247CE0&);
    void* _unk0x00[8];
};
struct Value_145238C90
{
    Value_145238C90(Object_145247CE0);   // 0x0000000145238C90
    ~Value_145238C90();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_145255530
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_145255530_2* p08;            // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_145255530_1
{
    void* _unk0x00[2];
};
struct Object_145255530_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x1C0];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x5F];
    unsigned char n250;                 // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                 // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xB7];
    void* p328;                         // 0x328
};
struct Object_145255530_3
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_145255530_4
{
    int n00;                            // 0x00
};
struct Interface_145255530
{
    virtual void* vf0(const Value_1403353E0&, int, const Value_145238C90&);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001452491A0(Object_1452491A0*, Object_1452491A0_2*, void*);   // 0x00000001452491A0
bool sub_00000001452503F0(void*);   // 0x00000001452503F0
bool sub_0000000145250430(void*);   // 0x0000000145250430
bool sub_00000001452504B0(void*);   // 0x00000001452504B0
void sub_00000001452562B0(Object_1452562B0*);   // 0x00000001452562B0

// 0x0000000145255530
void sub_0000000145255530(Object_145255530* pArg1, int nArg2)
{
    if (nArg2 == 1)
    {
        Object_145255530_1 tLocal1;
        sub_00000001452491A0((Object_1452491A0*)(&tLocal1), (Object_1452491A0_2*)(&pArg1->n00), pArg1->p08);
        if (sub_0000000145250430(&pArg1->p08->n250) && sub_00000001452503F0(&pArg1->p08->n270) && sub_00000001452504B0(&pArg1->p08->n260))
        {
            sub_00000001452562B0((Object_1452562B0*)(&tLocal1));
            void* pLocal2 = &pArg1->n10;
            sub_0000000140C8D7C0(pLocal2, nArg2);
            return;
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145255530_3 tLocal3;
            sub_0000000145127D70((Object_145127D70*)(&tLocal3), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 0x495);
            void* pLocal4 = sub_00000001403BD1A0(&tLocal3.n68, (void*)"Delaying to send proxy header. [m_udpHost:");
            void* pLocal5 = sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal4, sub_0000000145250430(&pArg1->p08->n250) != 0), (void*)" m_udpHostEvents:");
            sub_00000001403BD1A0(sub_0000000140A1BFF0(pLocal5, sub_00000001452504B0(&pArg1->p08->n260) != 0), (void*)"]");
            sub_0000000145127F90((Object_145127F90*)(&tLocal3));
        }
        ((Interface_145255530*)pArg1->p08->p28)->vf4(pArg1->p08->p328);
        unsigned char nLocal6;
        pArg1->p08->p328 = ((Interface_145255530*)pArg1->p08->p28)->vf0({ (void const*)"DelayProxyHeader", (unsigned long long)Allocator_143E5C680(&nLocal6) }, ((Object_145255530_4*)sub_000000014511BE10(&pArg1->p08->n1F0))->n00, { Object_145247CE0(pArg1->p08, (Object_145247CE0_1*)(&tLocal1), &pArg1->n10) });
    }
}
