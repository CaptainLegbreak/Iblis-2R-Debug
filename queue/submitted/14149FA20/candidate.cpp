// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149FA20;
struct Object_14149FA20
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_00000001414DAA30(void*, void*);   // 0x00000001414DAA30
void* sub_000000014184C800(void*, void*, unsigned short);   // 0x000000014184C800

// 0x000000014149FA20
void* sub_000000014149FA20(Object_14149FA20* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned short nArg5)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n138);
    void* pLocal2 = sub_000000014184C800(pArg4, pArg3, nArg5);
    sub_00000001414DAA30(pArg2, &pLocal2);
    sub_00000001414C3850(&pLocal1);
    return pArg2;
}
