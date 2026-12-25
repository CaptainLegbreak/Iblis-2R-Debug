// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1451D36D0;
struct Object_1451D36D0_1;
struct Object_1451D36D0_2;
struct Object_1451D36D0_3;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_1451CFAE0
{
    Value_1451CFAE0(void*);   // 0x00000001451CFAE0
    ~Value_1451CFAE0();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1451D36D0
{
    Object_1451D36D0_1* p00;            // 0x00
};
struct Object_1451D36D0_1
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x17];
    void* p198;                         // 0x198
    char _unk0x1A0[0x40];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x17];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0xDF];
    void* p2D8;                         // 0x2D8
};
struct Object_1451D36D0_2
{
    int n00;                            // 0x00
};
struct Object_1451D36D0_3
{
    void* p00;                          // 0x00
};
struct Interface_1451D36D0
{
    virtual void* vf0(const Value_1403353E0&, int, const Value_1451CFAE0&);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void sub_0000000144B31DC0(void*);   // 0x0000000144B31DC0
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
void sub_00000001451BA1C0(void*);   // 0x00000001451BA1C0
void* sub_00000001451D23B0(void*, void*);   // 0x00000001451D23B0

// 0x00000001451D36D0
void sub_00000001451D36D0(Object_1451D36D0* pArg1)
{
    sub_00000001451BA1C0(pArg1->p00);
    if (sub_0000000144B30A30(&pArg1->p00->n180))
    {
        ((Interface_1451D36D0*)pArg1->p00->p198)->vf4(pArg1->p00->p2D8);
        unsigned char nLocal1;
        void* pLocal2;
        pArg1->p00->p2D8 = ((Interface_1451D36D0*)pArg1->p00->p198)->vf0({ (void const*)"WebsocketRpcClient::Reconnect", (unsigned long long)Allocator_143E5C680(&nLocal1) }, ((Object_1451D36D0_2*)sub_000000014511BE10(&pArg1->p00->n1F8))->n00, { ((Object_1451D36D0_3*)sub_00000001451D23B0(&pLocal2, pArg1->p00))->p00 });
    }
    sub_0000000144B31DC0(&pArg1->p00->n180);
    pArg1->p00->n1E0 = 0;
}
