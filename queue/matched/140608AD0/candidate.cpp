// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140609D20;
struct Object_140608AD0;
struct Object_140608AD0
{
    void* _unk0x00[2];
};

int sub_0000000140609D20(Object_140609D20*, unsigned char, void*);   // 0x0000000140609D20
// iblis: differs the result is used here
void* sub_000000014060AE70(void*, void*, void*);   // 0x000000014060AE70

// 0x0000000140608AD0
int sub_0000000140608AD0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140608AD0 tLocal2;
    void* pLocal1 = sub_000000014060AE70(&tLocal2, pArg2, pArg3);
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    return sub_0000000140609D20((Object_140609D20*)pArg1, nLocal3, pLocal1);
}
