// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142B86AB0)(void*, void*, int, int, int, void*);
struct Object_142B86AB0;
struct Object_142B86AB0_1;
struct Object_142B86AB0_2;
struct Object_142B86AB0_3;
struct Object_142B86AB0_3
{
    char _unk0x00[0x10];
    Object_142B86AB0_2** p10;               // 0x10
};
struct Object_142B86AB0_2
{
    char _unk0x00[0xF8];
    Fn_142B86AB0 pF8;                       // 0xF8
};
struct Object_142B86AB0_1
{
    char _unk0x00[0x2E40];
    Object_142B86AB0_3* p2E40;              // 0x2E40
    char _unk0x2E48[0x18F10];
    unsigned char n1BD58;                   // 0x1BD58
    char _unk0x1BD59[0xA787];
    void* p264E0;                           // 0x264E0
};
struct Object_142B86AB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

int sub_0000000142C0DF60(void*);   // 0x0000000142C0DF60
int sub_0000000142C0DF70(void*);   // 0x0000000142C0DF70
void* sub_0000000142CC5B70(void*);   // 0x0000000142CC5B70
void* sub_0000000142CC5B90(void*);   // 0x0000000142CC5B90

// 0x0000000142B86AB0
void sub_0000000142B86AB0(Object_142B86AB0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_142B86AB0 tLocal1;
    tLocal1.p00 = sub_0000000142CC5B90(&pArg1->n1BD58);
    tLocal1.p08 = sub_0000000142CC5B70(&pArg1->n1BD58);
    void* pLocal2 = pArg1->p264E0;
    Object_142B86AB0_2** pLocal3 = pArg1->p2E40->p10;
    Fn_142B86AB0 pLocal4 = (*pArg1->p2E40->p10)->pF8;
    int nLocal5 = sub_0000000142C0DF70(&tLocal1);
    pLocal4(pLocal3, pArg2, 0, 0, nLocal5, &tLocal1);
    Object_142B86AB0_2** pLocal6 = pArg1->p2E40->p10;
    Fn_142B86AB0 pLocal7 = (*pArg1->p2E40->p10)->pF8;
    int nLocal8 = sub_0000000142C0DF60(&pLocal2);
    pLocal7(pLocal6, pArg3, 0, 0, nLocal8, &pLocal2);
}
