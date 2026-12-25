// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149F9A0;
struct Object_14149F9A0
{
    short an00[1];                          // 0x00
    char _unk0x02[0x136];
    unsigned char n138;                     // 0x138
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_00000001414DAA30(void*, void*);   // 0x00000001414DAA30
void* sub_0000000141817C20(unsigned short, void*);   // 0x0000000141817C20

// 0x000000014149F9A0
void* sub_000000014149F9A0(Object_14149F9A0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n138);
    void* pLocal2 = sub_0000000141817C20(pArg1->an00[(unsigned long long)(unsigned int)nArg4], pArg3);
    sub_00000001414DAA30(pArg2, &pLocal2);
    sub_00000001414C3850(&pLocal1);
    return pArg2;
}
