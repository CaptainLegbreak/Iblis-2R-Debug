// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC4830;
struct Object_142CC4830
{
    char _unk0x00[0xC010];
    unsigned char nC010;                // 0xC010
};

bool sub_0000000141420280(void*, void*);   // 0x0000000141420280
bool sub_0000000142CC4BB0(void*, int);   // 0x0000000142CC4BB0

// 0x0000000142CC4830
bool sub_0000000142CC4830(Object_142CC4830* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->nC010;
    return sub_0000000141420280(pLocal1, (void*)(unsigned long long)nArg2) && sub_0000000142CC4BB0(pArg1, nArg2);
}
