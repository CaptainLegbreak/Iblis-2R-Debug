// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CEA40;
struct Object_1434CEF50;
struct Object_1434CEF50_1;
struct Object_1434CEF50_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434CEF50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void* sub_00000001434CEA40(Object_1434CEA40*);   // 0x00000001434CEA40
char sub_00000001434CF330(int);   // 0x00000001434CF330
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10
void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x00000001434CEF50
void sub_00000001434CEF50(Object_1434CEF50_1* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_00000001434CF330(*pArg4))
        return;
    Object_1434CEF50* pLocal1 = (Object_1434CEF50*)sub_0000000145343CA0(pArg1->p10, pArg2);
    if (pLocal1)
    {
        *pArg4 = 0x10206;
        return;
    }
    Object_1434CEA40* pLocal2 = (Object_1434CEA40*)sub_00000001433D7BB0((void*)72);
    pLocal1 = pLocal2 ? (Object_1434CEF50*)sub_00000001434CEA40(pLocal2) : nullptr;
    if (!pLocal1)
    {
        *pArg4 = 7;
        return;
    }
    sub_00000001433D8D80(&pLocal1->n00, pArg2);
    pLocal1->p40 = pArg3;
    sub_0000000145343B10(pArg1->p10, &pLocal1->n00, pLocal1, pArg4);
}
