// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14529F340)(void*, void*, int, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14529F340;
struct Object_14529F340_1;
struct Object_14529F340_2;
struct Object_14529F340_3;
struct Object_14529F340_4;
struct Object_14529F340_4
{
    void* _unk0x00[3];
};
struct Object_14529F340_3
{
    void* _unk0x00[6];
};
struct Object_14529F340_2
{
    void* _unk0x00[5];
};
struct Object_14529F340_1
{
    Object_14529F340* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
};
struct Object_14529F340
{
    char _unk0x00[0x18];
    Fn_14529F340** p18;                     // 0x18
    char _unk0x20[0x90];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001452967F0(void*, void*, void*, unsigned char, void*);   // 0x00000001452967F0
void* sub_000000014529DBF0(void*, void*);   // 0x000000014529DBF0
void sub_00000001452A1430(void*, void*, void*);   // 0x00000001452A1430
bool sub_00000001452A2150(int, int, unsigned int);   // 0x00000001452A2150
void* sub_0000000145A41B30(void*, int);   // 0x0000000145A41B30
void sub_0000000145A42340(void*);   // 0x0000000145A42340

// 0x000000014529F340
void sub_000000014529F340(Object_14529F340_1* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        Object_14529F340* pLocal1 = pArg1->p00;
        Object_14529F340_2 tLocal2;
        Object_14529F340_2* pLocal3 = &tLocal2;
        void* pLocal4 = sub_000000014529DBF0(pLocal3, &pArg1->n60);
        Object_14529F340_3 tLocal5;
        Object_14529F340_3* pLocal6 = &tLocal5;
        void* pLocal7 = sub_0000000140600EA0(pLocal6, &pArg1->n30);
        sub_00000001452967F0(pLocal1, &pArg1->n08, pLocal7, 0, pLocal4);
        return;
    }
    int nLocal8 = *(int*)sub_000000014511BE10(&pArg1->p00->nB0) * 1000;
    int nLocal9 = pArg1->n88;
    int nLocal10 = sub_0000000145039C00();
    if (sub_00000001452A2150(nLocal10, nLocal9, nLocal8))
    {
        void* pLocal11 = &pArg1->n60;
        Object_14529F340_4 tLocal12;
        sub_0000000145A41B30(&tLocal12, 0);
        sub_00000001452A1430(pLocal11, sub_0000000143C60060(10, 6), &tLocal12);
        sub_0000000145A42340(&tLocal12);
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal13;
        sub_0000000145127D70(&tLocal13, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\app_agent_impl.cpp", 363);
        sub_00000001403BD1A0(&tLocal13.n68, (void*)"Retried faied, retrying in 1 second");
        sub_0000000145127F90((Object_145127F90*)(&tLocal13));
    }
    Fn_14529F340** pLocal14 = pArg1->p00->p18;
    Fn_14529F340 pLocal15 = **pArg1->p00->p18;
    void* pLocal16 = &pArg1->p00->nC0;
    Buffer tLocal17;
    unsigned char nLocal18;
    sub_00000001403353E0(&tLocal17, (void const*)"[INTERNAL] Agent::SendAgentRequest", (unsigned long long)sub_0000000140335370(&nLocal18));
    pLocal15(pLocal14, &tLocal17, 1000, pLocal16);
    FreeBuffer(tLocal17);
}
