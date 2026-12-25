// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2DF10;
struct Object_143E2DF10_1;
struct Object_143E2DF10_2;
struct Object_143E2DF10_2
{
    char _unk0x00[0x668];
    unsigned char n668;                     // 0x668
};
struct Object_143E2DF10_1
{
    Object_143E2DF10_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143E2DF10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E2E340(void*, int, void*);   // 0x0000000143E2E340

// 0x0000000143E2DF10
void sub_0000000143E2DF10(Object_143E2DF10_1* pArg1, Object_143E2DF10* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(&pArg2->n08);
    int nLocal2 = pArg2->n00;
    LogWrite((char const*)"\"BGSLoginCallback\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 704, (char const*)"GetLegalInfo(%u, \"%s\")", nLocal2, pLocal1);
    void* pLocal3 = &pArg1->n08;
    sub_0000000143E2E340(pLocal3, pArg2->n00, &pArg1->p00->n668);
}
