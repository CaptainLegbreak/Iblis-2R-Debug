// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CD550;
struct Object_1433CD550_1;
struct Object_1433CD550_2;
struct Object_1433CD550_3;
struct Object_1433CD550_4;
struct Object_1433CD550_5;
struct Object_1433CD550_6;
struct Object_1433CD550
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_1433CD550_1
{
    void* _unk0x00[9];
};
struct Object_1433CD550_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1433CD550_3
{
    void* _unk0x00[4];
};
struct Object_1433CD550_4
{
    void* _unk0x00[4];
};
struct Object_1433CD550_5
{
    void* _unk0x00[4];
};
struct Object_1433CD550_6
{
    void* _unk0x00[4];
};

bool sub_00000001433CC090(void*, int);   // 0x00000001433CC090
bool sub_00000001433CE300(void*, void*, void*, void*, void*, void*);   // 0x00000001433CE300

// 0x00000001433CD550
unsigned char sub_00000001433CD550(void* pArg1, Object_1433CD550* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC090(pArg1, pArg2->n00));
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n04; ++nLocal2)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CE300(pArg1, (Object_1433CD550_1*)pArg2->p08 + nLocal2, &((Object_1433CD550_2*)(&((Object_1433CD550_3*)pArg3)[nLocal2]))->n00, &((Object_1433CD550_4*)pArg4)[nLocal2], &((Object_1433CD550_5*)pArg5)[nLocal2], &((Object_1433CD550_6*)pArg6)[nLocal2]));
    }
    return (unsigned char)nLocal1;
}
