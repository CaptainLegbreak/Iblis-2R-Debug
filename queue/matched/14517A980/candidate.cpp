// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14517A890;
struct Object_14517A980;
struct Object_14517A980_1;
struct Object_14517A980_2;
struct Object_14517A980_2
{
    virtual void Slot0();
    virtual bool Slot1(void*, int);
};
struct Object_14517A980_1
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_14517A980
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0x6];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x2F];
    void* p118;                             // 0x118
    unsigned char n120;                     // 0x120
    char _unk0x121[0x67];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_0000000141A08AA0(void*);   // 0x0000000141A08AA0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145176200(void*);   // 0x0000000145176200
void* sub_0000000145176240(void*);   // 0x0000000145176240
void sub_0000000145178850(void*);   // 0x0000000145178850
void* sub_000000014517A160(void*);   // 0x000000014517A160
void* sub_000000014517A890(Object_14517A890*);   // 0x000000014517A890
void sub_000000014517B660(void*);   // 0x000000014517B660
void* sub_000000014517BC10(void*, void*);   // 0x000000014517BC10
void* sub_000000014517BF90(void*);   // 0x000000014517BF90
void* sub_00000001453552C0(void*);   // 0x00000001453552C0

// 0x000000014517A980
void* sub_000000014517A980(Object_14517A980* pArg1, void* pArg2, Object_14517A980_1* pArg3, void* pArg4, void* pArg5)
{
    sub_000000014517A160(&pArg1->n00);
    sub_000000014517A160(&pArg1->n28);
    sub_0000000141A08AA0(&pArg1->n50);
    pArg1->p78 = pArg2;
    pArg1->p80 = pArg4;
    void* pLocal1 = &pArg1->n88;
    D2Value1414FAA90Strc(pLocal1, pArg5);
    pArg1->nB0 = 0;
    pArg1->nB1 = 0;
    sub_0000000145176200(&pArg1->nB8);
    InlineString16(&pArg1->nC0);
    sub_000000014517A890((Object_14517A890*)(&pArg1->nE8));
    InlineString16(&pArg1->n190);
    sub_0000000145176240(&pArg1->n1B8);
    sub_0000000141549ED0(&pArg1->n1C8);
    if (0)
        sub_0000000145178850(pArg1->p80);
    void* pLocal2;
    sub_000000014517BC10(&pArg1->nB8, sub_00000001453552C0(&pLocal2));
    sub_000000014517B660(&pLocal2);
    Buffer tLocal3;
    String_000000014005D040(&pArg1->nC0, pArg3->Slot1(&tLocal3));
    FreeBuffer(tLocal3);
    pArg1->p118 = sub_000000014033DC20(&pArg1->nC0);
    pArg1->n120 = 0;
    Object_14517A980_2* pLocal4 = (Object_14517A980_2*)sub_000000014517BF90(&pArg1->nB8);
    if (!pLocal4->Slot1(&pArg1->nE8, 3))
    {
        if (0)
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(false)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\tls_socket_adapter.cpp", 72);
            sub_0000000144FEBC80();
        }
        pArg1->n188 = 0;
    }
    else
        pArg1->n188 = 1;
    return pArg1;
}
