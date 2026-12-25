// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED5140;
struct Object_142ED5140
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x77];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0
void* sub_0000000140DD8480(void*);   // 0x0000000140DD8480
bool sub_0000000142EE26F0(void*, void*, void*);   // 0x0000000142EE26F0
void* sub_0000000142EE90E0(void*, void*);   // 0x0000000142EE90E0
void* sub_0000000142EF1AE0(void*);   // 0x0000000142EF1AE0
void* sub_0000000142EF2820(void*);   // 0x0000000142EF2820
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
void* sub_0000000142EF8E40(void*);   // 0x0000000142EF8E40

// 0x0000000142ED5140
int sub_0000000142ED5140(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142EF8E40(sub_0000000142EF8B50());
    int nLocal2 = 0;
    void* pLocal3 = pLocal1;
    Object_142ED5140* pLocal4 = (Object_142ED5140*)sub_0000000142EF1AE0(pLocal3);
    for (Object_142ED5140* pLocal5 = (Object_142ED5140*)sub_0000000142EF2820(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_142ED5140* pLocal6 = pLocal4;
        if ((unsigned long long)sub_000000014033EFC0(pArg1) > (unsigned long long)sub_000000014033EFC0(&pLocal6->n58))
            continue;
        if (sub_0000000142EE26F0(sub_0000000140DD81A0(pArg1), sub_0000000140DD8480(pArg1), sub_0000000140DD81A0(&pLocal6->n58)))
        {
            ++nLocal2;
            sub_0000000142EE90E0(pArg2, pLocal6);
        }
    }
    return nLocal2;
}
