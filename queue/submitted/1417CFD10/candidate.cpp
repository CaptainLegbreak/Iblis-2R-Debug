// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CFD10;
struct Object_1417CFD10_1;
struct Object_1417CFD10_2;
struct Object_1417CFD10_3;
struct Object_1417CFD10_3
{
    void* _unk0x00[2];
};
struct Object_1417CFD10_2
{
    Object_1417CFD10_1* p00;                // 0x00
    int* p08;                               // 0x08
    void* p10;                              // 0x10
};
struct Object_1417CFD10_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1417CFD10
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
int sub_0000000141383900(void*);   // 0x0000000141383900
void* sub_00000001417CFA60(void*, void*, void*);   // 0x00000001417CFA60
bool sub_00000001417CFC90(void*, ...);   // 0x00000001417CFC90

// 0x00000001417CFD10
void sub_00000001417CFD10(Object_1417CFD10_2* pArg1, int nArg2, Object_1417CFD10* pArg3)
{
    if (sub_0000000141383900(&pArg3->n00) != 0x811C9DC5 && sub_000000014119CCF0(&pArg3->n00, &pArg1->p00->n00))
    {
        Object_1417CFD10_3 tLocal1;
        (void)(sub_0000000141049250(pArg1->p08, g_0000000145C6B138) || !sub_00000001417CFC90(sub_00000001417CFA60(&tLocal1, pArg1->p10, pArg3)) || (__debugbreak(), 0));
        *pArg1->p08 = nArg2;
    }
}
