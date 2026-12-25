// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435459C0;
struct Object_14353AC40;
struct Object_14353AC40_1;
struct Object_14353AC40
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                  // 0xA8
};
struct Object_14353AC40_1
{
};

void* sub_0000000143542CE0(void*);   // 0x0000000143542CE0
unsigned char sub_00000001435459C0(Object_1435459C0*, void*, bool(*)(void*,void*));   // 0x00000001435459C0

// 0x000000014353AC40
unsigned char sub_000000014353AC40(Object_14353AC40* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = &pArg1->nA8;
    void* pLocal3 = &pArg1->n38;
    Object_14353AC40_1 tLocal5 = {};
    void* pLocal4 = sub_0000000143542CE0(&tLocal5);
    unsigned char nLocal6 = sub_00000001435459C0((Object_1435459C0*)(&pArg1->n58), &pLocal1, (bool(*)(void*,void*))pLocal4);
    return (unsigned char)nLocal6;
}
