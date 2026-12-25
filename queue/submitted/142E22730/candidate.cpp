// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E22730;
struct Object_142E22730_1;
struct Object_142E22730_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142E22730
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                     // 0x108
};

bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
bool sub_0000000142DCC480(void*, void*, unsigned char);   // 0x0000000142DCC480
void* sub_0000000142E683A0(void*);   // 0x0000000142E683A0
void* sub_0000000142E69CB0(void*);   // 0x0000000142E69CB0

// 0x0000000142E22730
bool sub_0000000142E22730(Object_142E22730* pArg1)
{
    if (sub_000000014119DB00(&pArg1->nF8, nullptr))
    {
        Object_142E22730_1 tLocal1 = {};
        unsigned char nLocal2 = tLocal1.n00;
        unsigned char nLocal3 = nLocal2;
        void* pLocal4 = sub_0000000142E69CB0(&pArg1->n108);
        void* pLocal5 = sub_0000000142E683A0(&pArg1->n108);
        bool bLocal6 = sub_0000000142DCC480(pLocal5, pLocal4, nLocal3);
        return !bLocal6;
    }
    return true;
}
