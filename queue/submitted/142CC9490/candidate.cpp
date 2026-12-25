// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C308E0;
struct Object_142CC9490;
struct Object_142CC9490
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

void* sub_0000000142C308E0(Object_142C308E0*, void*, void*, void*);   // 0x0000000142C308E0

// 0x0000000142CC9490
void* sub_0000000142CC9490(Object_142CC9490* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nD0;
    unsigned char nLocal2 = 2;
    unsigned char nLocal3 = 1;
    sub_0000000142C308E0((Object_142C308E0*)pLocal1, &nLocal3, &nLocal2, pArg2);
    return pArg1;
}
