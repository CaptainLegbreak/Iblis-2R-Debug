// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452FB730)(void*, void*, int, void*);
struct Buffer;
struct Object_1451985E0;
struct Object_1452FB730;
struct Object_1452FB730_1;
struct Object_1452FB730_2;
struct Object_1452FB730_3;
struct Object_1452FB730_4;
struct Object_1452FB730_5;
struct Object_1452FB730_6;
struct Object_1452FB730_7;
struct Object_1452FB730_8;
struct Object_1452FB730_9;
struct Object_1452FC130;
struct Object_145304C20;
struct Object_145304C20_1;
struct Object_145306A00;
struct Object_1452FB730_9
{
    char _unk0x00[0x28];
};
struct Object_1452FB730_8
{
    char _unk0x00[0x18];
    Fn_1452FB730 p18;                       // 0x18
};
struct Object_1452FB730_7
{
    void* _unk0x00[5];
};
struct Object_1452FB730_6
{
    void* _unk0x00[5];
};
struct Object_1452FB730_5
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1452FB730_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452FB730_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_1452FB730_2
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_1452FB730_1
{
    Object_1452FB730_8** p00;               // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x10F];
    unsigned char n148;                     // 0x148
};
struct Object_1452FB730
{
    Object_1452FB730_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    int nD0;                                // 0xD0
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493C8805[];   // 0x00000001493C8805
extern char g_00000001493C8806[];   // 0x00000001493C8806
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145190E20(void*, void*);   // 0x0000000145190E20
void* sub_0000000145192030(void*, void*);   // 0x0000000145192030
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_00000001451985E0(Object_1451985E0*, void*, Buffer*, void*);   // 0x00000001451985E0
void* sub_00000001451AA4F0(void*);   // 0x00000001451AA4F0
void* sub_00000001451AF980(void*);   // 0x00000001451AF980
void* sub_00000001452FBFF0(void*, void*);   // 0x00000001452FBFF0
void* sub_00000001452FC130(Object_1452FC130*, void*);   // 0x00000001452FC130
void* sub_00000001452FD680(void*, void*);   // 0x00000001452FD680
void* sub_00000001452FF6C0(void*, void*);   // 0x00000001452FF6C0
void sub_00000001452FF970(void*, void*);   // 0x00000001452FF970
void sub_00000001452FFA50(void*, void*);   // 0x00000001452FFA50
void sub_00000001452FFCC0(void*, void*);   // 0x00000001452FFCC0
void* sub_0000000145302BE0(void*, void*, void*, void*);   // 0x0000000145302BE0
void* sub_0000000145302D20(void*);   // 0x0000000145302D20
void* sub_0000000145302DF0(void*, void*, void*);   // 0x0000000145302DF0
void* sub_0000000145303140(void*, void*);   // 0x0000000145303140
void* sub_00000001453031E0(void*, void*);   // 0x00000001453031E0
void* sub_0000000145303640(void*, void*);   // 0x0000000145303640
void* sub_00000001453037F0(void*, void*);   // 0x00000001453037F0
void* sub_0000000145304C20(Object_145304C20*, Object_145304C20_1*);   // 0x0000000145304C20
void* sub_0000000145304DD0(void*);   // 0x0000000145304DD0
void sub_0000000145306A00(Object_145306A00*, int, unsigned char, void*);   // 0x0000000145306A00

// 0x00000001452FB730
void* sub_00000001452FB730(Object_1452FB730* pArg1, Object_1452FB730_1* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, Object_145304C20_1* pArg7, void* pArg8)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n58;
    sub_0000000145190E20(pLocal3, pArg5);
    void* pLocal4 = &pArg1->n80;
    sub_0000000145192030(pLocal4, pArg6);
    sub_0000000145302D20(&pArg1->n90);
    sub_0000000145302BE0(&pArg1->nA0, pArg2, pArg6, &pArg1->n90);
    sub_0000000145302DF0(&pArg1->nB0, pArg5, &pArg1->nA0);
    pArg1->pC0 = nullptr;
    pArg1->pC8 = nullptr;
    pArg1->nD0 = 0;
    if (sub_0000000145195220(&pArg1->p00->n148))
    {
        sub_00000001450DFCE0(&((Object_1452FB730_2*)sub_0000000145195380(&pArg1->p00->n148))->nE0);
        sub_00000001450DFCE0(&((Object_1452FB730_3*)sub_0000000145195380(&pArg1->p00->n148))->nF0);
    }
    sub_0000000145304C20((Object_145304C20*)sub_00000001451AF980(&pArg1->nA0), pArg7);
    void* pLocal5;
    void* pLocal6 = sub_0000000145303640(&pLocal5, pArg1);
    sub_00000001452FFCC0(sub_0000000145304DD0(&pArg1->nB0), pLocal6);
    void* pLocal7;
    void* pLocal8 = sub_00000001453031E0(&pLocal7, pArg1);
    sub_00000001452FFA50(&((Object_1452FB730_4*)sub_0000000145304DD0(&pArg1->nB0))->n28, pLocal8);
    void* pLocal9;
    void* pLocal10 = sub_0000000145303140(&pLocal9, pArg1);
    sub_00000001452FF970(&((Object_1452FB730_5*)sub_0000000145304DD0(&pArg1->nB0))->n50, pLocal10);
    Object_1451985E0* pLocal11 = (Object_1451985E0*)sub_00000001451AA4F0(&pArg1->nA0);
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)g_00000001493C8805, (unsigned long long)sub_0000000140335370(&nLocal13));
    Object_1452FB730_6 tLocal14;
    Object_1452FB730_6* pLocal15 = &tLocal14;
    unsigned char nLocal16;
    Buffer* pLocal17 = (Buffer*)sub_00000001403353E0(pLocal15, (void const*)"Sec-WebSocket-Key", (unsigned long long)sub_0000000140335370(&nLocal16));
    Buffer tLocal18;
    sub_00000001451985E0(pLocal11, &tLocal18, pLocal17, &tLocal12);
    FreeBuffer(tLocal12);
    void* pLocal19 = sub_00000001452FBFF0(pArg1, (void*)"HTTP/1.1 101 Switching Protocols\r\n");
    void* pLocal20 = sub_00000001452FBFF0(pLocal19, (void*)"Upgrade: WebSocket\r\n");
    sub_00000001452FBFF0(pLocal20, (void*)"Connection: Upgrade\r\n");
    if (!sub_00000001403975D0(pArg8))
    {
        Buffer tLocal21;
        unsigned char nLocal22;
        sub_00000001403353E0(&tLocal21, (void const*)g_00000001493C8806, (unsigned long long)sub_0000000140335370(&nLocal22));
        Object_1452FB730_7 tLocal23;
        Object_1452FB730_7* pLocal24 = &tLocal23;
        Buffer tLocal25;
        unsigned char nLocal26;
        sub_00000001451985E0((Object_1451985E0*)pArg7, &tLocal25, (Buffer*)sub_00000001403353E0(pLocal24, (void const*)"sec-websocket-protocol", (unsigned long long)sub_0000000140335370(&nLocal26)), &tLocal21);
        FreeBuffer(tLocal21);
        if (!sub_00000001403975D0(&tLocal25) && sub_00000001404819E0(pArg8, &tLocal25, nullptr) != (void*)-1)
        {
            Object_1452FC130* pLocal27 = (Object_1452FC130*)sub_00000001452FBFF0(pArg1, (void*)"Sec-WebSocket-Protocol: ");
            void* pLocal28 = sub_00000001452FC130(pLocal27, &tLocal25);
            sub_00000001452FBFF0(pLocal28, (void*)"\r\n");
        }
        FreeBuffer(tLocal25);
    }
    Object_1452FC130* pLocal29 = (Object_1452FC130*)sub_00000001452FBFF0(pArg1, (void*)"Sec-WebSocket-Accept: ");
    Buffer tLocal30;
    void* pLocal31 = sub_00000001452FD680(&tLocal30, &tLocal18);
    void* pLocal32 = sub_00000001452FC130(pLocal29, pLocal31);
    void* pLocal33 = sub_00000001452FBFF0(pLocal32, (void*)"\r\n");
    sub_00000001452FBFF0(pLocal33, (void*)"\r\n");
    FreeBuffer(tLocal30);
    Object_145306A00* pLocal34 = (Object_145306A00*)(&pArg1->n58);
    sub_0000000145306A00(pLocal34, 0, 0, &pArg1->nA0);
    if (!*(unsigned char*)sub_000000014511DF30(&pArg2->n38))
        FreeBuffer(tLocal18);
    else
    {
        Object_1452FB730_8** pLocal35 = pArg2->p00;
        Fn_1452FB730 pLocal36 = (*pArg2->p00)->p18;
        Object_1452FB730_9 tLocal37;
        void* pLocal38;
        sub_00000001452FF6C0(&tLocal37, *(void**)sub_00000001453037F0(&pLocal38, pArg1));
        Buffer tLocal39;
        int nLocal40;
        sub_00000001403353E0(&tLocal39, (void const*)"WebSocket::Ping", (unsigned long long)sub_0000000140335370(&nLocal40));
        pArg1->pC0 = pLocal36(pLocal35, &tLocal39, 0x3A98, &tLocal37);
        FreeBuffer(tLocal39);
        sub_00000001404461E0(&tLocal37);
        FreeBuffer(tLocal18);
    }
    return pArg1;
}
