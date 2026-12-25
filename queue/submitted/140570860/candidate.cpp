// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140570860;
struct Object_140570860_1;
struct Object_140570860_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_140570860
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014056FC10(void*, void*);   // 0x000000014056FC10
void* sub_000000014056FC30(void*, void*);   // 0x000000014056FC30
bool sub_000000014056FEA0(void*, void*);   // 0x000000014056FEA0
void* sub_0000000140571020(void*);   // 0x0000000140571020
void* sub_0000000140571BB0(void*, void*);   // 0x0000000140571BB0
void* sub_0000000140572BF0(void*);   // 0x0000000140572BF0
void* sub_0000000140572D30(void*);   // 0x0000000140572D30
void* sub_00000001405743A0(void*, void*);   // 0x00000001405743A0
void* sub_0000000140575470(void*, void*, void*, void*);   // 0x0000000140575470
void* sub_00000001405766E0(void*, void*, void*, void*);   // 0x00000001405766E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140577540(void*, void*);   // 0x0000000140577540

// 0x0000000140570860
void sub_0000000140570860(Object_140570860* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FC10(&nLocal2, sub_00000001405743A0(pArg1, &nLocal1));
    for (; sub_000000014056FEA0(&pArg2, &pArg3); sub_0000000140572D30(&pArg2))
    {
        void* pLocal3;
        sub_0000000140571BB0(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000140571020(sub_0000000140572BF0(&pArg2));
        void* pLocal5 = pLocal3;
        Object_140570860_1 tLocal6;
        sub_00000001405766E0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000140577540(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)56, pLocal7);
            void* pLocal9 = sub_0000000140572BF0(&pArg2);
            sub_000000014056FC30(pLocal8, pLocal9);
            sub_0000000140575470(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
