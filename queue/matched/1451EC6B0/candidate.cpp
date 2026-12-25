// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451EC6B0;
struct Object_1451EC6B0_1;
struct Object_1451F14C0;
struct Object_1451EC6B0_1
{
    void* _unk0x00[3];
};
struct Object_1451EC6B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xAF];
    unsigned char nC0;                      // 0xC0
};

extern char g_000000014939D9C0[];   // 0x000000014939D9C0
void* sub_0000000140345480(void*);   // 0x0000000140345480
void* sub_00000001451E95E0(void*, void*, void*, void*);   // 0x00000001451E95E0
void* sub_00000001451EB520(void*);   // 0x00000001451EB520
void* sub_00000001451EC5C0(void*);   // 0x00000001451EC5C0
void sub_00000001451ED1C0(void*);   // 0x00000001451ED1C0
void* sub_00000001451ED900(void*, void*);   // 0x00000001451ED900
void* sub_00000001451F14C0(Object_1451F14C0*);   // 0x00000001451F14C0
int sub_0000000145337530(void*);   // 0x0000000145337530

// 0x00000001451EC6B0
void* sub_00000001451EC6B0(Object_1451EC6B0* pArg1, void* pArg2)
{
    sub_0000000140345480(pArg1);
    pArg1->p00 = g_000000014939D9C0;
    pArg1->p08 = pArg2;
    sub_00000001451EC5C0(&pArg1->n10);
    sub_00000001451EB520(&pArg1->nC0);
    void* pLocal1 = sub_00000001451F14C0((Object_1451F14C0*)(&pArg1->n10));
    Object_1451EC6B0* pLocal2 = pArg1;
    void* pLocal3 = (void*)(long long)sub_0000000145337530(pArg2);
    Object_1451EC6B0_1 tLocal4;
    sub_00000001451ED900(&pArg1->nC0, sub_00000001451E95E0(&tLocal4, &pLocal3, &pLocal2, &pLocal1));
    sub_00000001451ED1C0(&tLocal4);
    return pArg1;
}
