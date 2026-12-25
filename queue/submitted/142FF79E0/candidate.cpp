// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF79E0;
struct sub_000000014033A950_Object;
struct Object_142FF79E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    void* p70;                              // 0x70
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void sub_0000000142FF8490(void*, void*);   // 0x0000000142FF8490

// 0x0000000142FF79E0
void sub_0000000142FF79E0(Object_142FF79E0* pArg1, void* pArg2)
{
    sub_00000001404E2D40(&pArg1->n00, pArg2);
    int nLocal1;
    sub_0000000140947140(&nLocal1, (void*)"RESERVE", sub_000000014033DC20(&pArg1->n00));
    sub_000000014033A950_Object tLocal2;
    sub_0000000140339D20(&tLocal2, &pArg1->n48);
    pArg1->p70 = (void*)0xABE;
    void* pLocal3 = &pArg1->n50;
    sub_0000000142FF8490(pLocal3, pArg1->p70);
    sub_000000014033A950(&tLocal2);
    sub_0000000140948F80(&nLocal1);
}
