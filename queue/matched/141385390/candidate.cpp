// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141385390;
struct Object_141385390_1;
struct Object_141385390_1
{
    void* _unk0x00[3];
};
struct Object_141385390
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_0000000141245D70(void*, void*, void*);   // 0x0000000141245D70
void* sub_000000014124EA40(void*);   // 0x000000014124EA40
void* sub_000000014124EAD0(void*);   // 0x000000014124EAD0
void* sub_000000014128F990(void*, void*, void*);   // 0x000000014128F990
void* sub_0000000141386270(void*);   // 0x0000000141386270
void* sub_00000001413862F0(void*);   // 0x00000001413862F0

// 0x0000000141385390
void* sub_0000000141385390(Object_141385390* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141386270(sub_000000014124EA40(&pArg1->n10));
    void* pLocal2 = sub_00000001413862F0(sub_000000014124EAD0(&pArg1->n10));
    Object_141385390_1 tLocal3;
    void* pLocal4 = sub_0000000141245D70(&tLocal3, pLocal2, pLocal1);
    int nLocal5;
    void* pLocal6 = sub_00000001406DD590(&nLocal5, sub_00000001406E6980(&pArg1->n00));
    sub_000000014128F990(pArg2, pLocal6, pLocal4);
    return pArg2;
}
