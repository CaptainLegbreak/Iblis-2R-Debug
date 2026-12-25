// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D90330;
struct Object_142D90330
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014B01CA50[];   // 0x000000014B01CA50
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
bool sub_0000000142D92850(void*);   // 0x0000000142D92850

// 0x0000000142D90330
bool sub_0000000142D90330(Object_142D90330* pArg1, unsigned char nArg2)
{
    bool bLocal1 = sub_0000000142D92850(&pArg1->n00);
    sub_000000014154EAF0(g_000000014B01CA50);
    return bLocal1;
}
