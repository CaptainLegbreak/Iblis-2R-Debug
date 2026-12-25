// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140570700;
struct Object_140570700_1;
struct Object_140570700_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_140570700
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014056FC10(void*, void*);   // 0x000000014056FC10
void* sub_000000014056FC30(void*, void*);   // 0x000000014056FC30
bool sub_000000014056FEA0(void*, void*);   // 0x000000014056FEA0
void* sub_0000000140571BB0(void*, void*);   // 0x0000000140571BB0
void* sub_0000000140572BF0(void*);   // 0x0000000140572BF0
void* sub_0000000140572D30(void*);   // 0x0000000140572D30
void* sub_00000001405743A0(void*, void*);   // 0x00000001405743A0
void* sub_0000000140575470(void*, void*, void*, void*);   // 0x0000000140575470
void* sub_0000000140575860(void*, void*, void*, void*);   // 0x0000000140575860
// iblis: differs its verified name or types are not declared in this unit
void* sub_0000000140577540(void*, void*);   // 0x0000000140577540
void* sub_0000000140577E60(void*);   // 0x0000000140577E60

// 0x0000000140570700
void sub_0000000140570700(Object_140570700* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FC10(&nLocal2, sub_00000001405743A0(pArg1, &nLocal1));
    for (; sub_000000014056FEA0(&pArg2, &pArg3); sub_0000000140572D30(&pArg2))
    {
        void* pLocal3 = sub_0000000140577540(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)56, pLocal3);
        void* pLocal5 = sub_0000000140572BF0(&pArg2);
        sub_000000014056FC30(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000140571BB0(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_0000000140577E60(pLocal3);
        void* pLocal8 = pLocal6;
        Object_140570700_1 tLocal9;
        sub_0000000140575860(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_0000000140575470(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
