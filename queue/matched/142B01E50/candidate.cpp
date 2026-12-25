// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B01E50;
struct Object_142B01E50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001416F8D30(void*);   // 0x00000001416F8D30
void* sub_00000001416F8D40(void*);   // 0x00000001416F8D40
void sub_0000000142B012A0(void*, void*, void*, void*);   // 0x0000000142B012A0
void* sub_0000000142B02100(void*);   // 0x0000000142B02100

// 0x0000000142B01E50
void sub_0000000142B01E50(Object_142B01E50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000142B02100(&pArg1->n08);
    void* pLocal1 = *(void**)sub_00000001410E2020(pArg4);
    void* pLocal2 = sub_00000001416F8D40(pArg3);
    void* pLocal3 = sub_00000001416F8D30(pArg2);
    int nLocal4;
    sub_0000000142B012A0(&nLocal4, pLocal3, pLocal2, pLocal1);
}
