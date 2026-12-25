// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452562B0)(void*, void*, int, void*);
struct Buffer;
struct Object_1452562B0;
struct Object_1452562B0_1;
struct Object_1452562B0_2;
struct Object_1452562B0_3;
struct Object_1452562B0_4;
struct Object_1452562B0_5;
struct Object_1452562B0_5
{
    char _unk0x00[0x28];
};
struct Object_1452562B0_4
{
    void* _unk0x00[8];
};
struct Object_1452562B0_3
{
    char _unk0x00[0x18];
    Fn_1452562B0 p18;                       // 0x18
};
struct Object_1452562B0_2
{
    char _unk0x00[0x38];
};
struct Object_1452562B0_1
{
    char _unk0x00[0x28];
    Object_1452562B0_3** p28;               // 0x28
    char _unk0x30[0x1B0];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x8F];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7F];
    void* p2F0;                             // 0x2F0
};
struct Object_1452562B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1452562B0_1* p08;                // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145239550(void*, void*);   // 0x0000000145239550
void* sub_00000001452489B0(void*, void*, void*);   // 0x00000001452489B0
void* sub_00000001452504F0(void*);   // 0x00000001452504F0
void sub_0000000145253FF0(void*);   // 0x0000000145253FF0
void* sub_000000014531DEE0(void*, void*);   // 0x000000014531DEE0

// 0x00000001452562B0
void sub_00000001452562B0(Object_1452562B0* pArg1)
{
    sub_0000000145253FF0(&pArg1->n00);
    void* pLocal1 = sub_00000001452504F0(&pArg1->p08->n270);
    Object_1452562B0_2 tLocal2;
    sub_000000014531DEE0(pLocal1, &tLocal2);
    Object_1452562B0_3** pLocal3 = pArg1->p08->p28;
    Fn_1452562B0 pLocal4 = (*pArg1->p08->p28)->p18;
    Object_1452562B0_4 tLocal5;
    Object_1452562B0_4* pLocal6 = &tLocal5;
    Object_1452562B0_5 tLocal7;
    sub_0000000145239550(&tLocal7, sub_00000001452489B0(pLocal6, pArg1->p08, &tLocal2));
    int nLocal8 = *(int*)sub_000000014511BE10(&pArg1->p08->n1E0);
    Buffer tLocal9;
    unsigned char nLocal10;
    sub_00000001403353E0(&tLocal9, (void const*)"[INTERNAL] Proxy::KeepAlive", (unsigned long long)sub_0000000140335370(&nLocal10));
    void* pLocal11 = pLocal4(pLocal3, &tLocal9, nLocal8, &tLocal7);
    pArg1->p08->p2F0 = pLocal11;
    FreeBuffer(tLocal9);
    sub_00000001404461E0(&tLocal7);
    sub_0000000145157E50(&tLocal2);
}
