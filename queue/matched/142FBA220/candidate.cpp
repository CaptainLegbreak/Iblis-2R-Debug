// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FBA220;
struct Object_142FBA220
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};

void* sub_0000000140F80010(void*, void*);   // 0x0000000140F80010
void* sub_0000000141063280(void*);   // 0x0000000141063280

// 0x0000000142FBA220
void* sub_0000000142FBA220(Object_142FBA220* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140F80010(pLocal1, pArg3);
    sub_0000000141063280(&pArg1->n98);
    return pArg1;
}
