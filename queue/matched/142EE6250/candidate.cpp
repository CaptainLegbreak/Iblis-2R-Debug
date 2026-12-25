// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE6250;
struct Object_142EE6250_1;
struct Object_142EE6250_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_142EE6250
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000147ADD56D[];   // 0x0000000147ADD56D
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142ED8D90(void*, void*, void*, void*);   // 0x0000000142ED8D90
void* sub_0000000142ED8EF0(void*, void*);   // 0x0000000142ED8EF0
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000142EEFEB0(void*, void*);   // 0x0000000142EEFEB0
bool sub_0000000142EF01C0(void*);   // 0x0000000142EF01C0
void* sub_0000000142EF0580(void*, void*, void*);   // 0x0000000142EF0580
void* sub_0000000142EF0640(void*, void*);   // 0x0000000142EF0640
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_0000000142EF0D10(void*);   // 0x0000000142EF0D10
void* sub_0000000142EF1300(void*, void*);   // 0x0000000142EF1300

// 0x0000000142EE6250
void* sub_0000000142EE6250(Object_142EE6250* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142ED8EF0(&nLocal3, sub_0000000142EEFEB0(pArg1, &nLocal2));
    sub_0000000142EF0D10(pArg1);
    Object_142EE6250_1** pLocal4 = (Object_142EE6250_1**)sub_0000000142EF0640(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_142EE6250_1** pLocal5 = (Object_142EE6250_1**)sub_0000000142EF0580(pArg1, pLocal4, pArg2);
    Object_142EE6250_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_142EE6250_1*)sub_0000000142EF1300(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)152, pLocal6);
        sub_0000000142ED8D90(pLocal7, *pLocal4, g_0000000147ADD56D, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000142EF01C0(pArg1);
    }
    return &pLocal6->nC0;
}
