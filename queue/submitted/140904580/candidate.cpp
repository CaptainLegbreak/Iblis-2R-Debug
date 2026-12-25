// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409034F0;
struct Object_140904580;
struct Object_140904580
{
    int n00;                            // 0x00
    char _unk0x04[0x24];
    unsigned char n28;                  // 0x28
};

void sub_0000000140902190(void*, void*);   // 0x0000000140902190
void* sub_0000000140903950(Object_1409034F0*, int);   // 0x0000000140903950

// 0x0000000140904580
void* sub_0000000140904580(void* pArg1, int nArg2, void* pArg3)
{
    Object_140904580* pLocal1 = (Object_140904580*)sub_0000000140903950((Object_1409034F0*)pArg1, nArg2);
    pLocal1->n00 = nArg2;
    sub_0000000140902190(&pLocal1->n28, pArg3);
    return pLocal1;
}
