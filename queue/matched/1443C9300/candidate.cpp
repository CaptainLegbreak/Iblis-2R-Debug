// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C9300;
struct Object_1443C9300_1;
struct Object_1443C9300_2;
struct Object_1443C9300_3;
struct Object_1443C9300
{
    unsigned char n00;                  // 0x00
};
struct Object_1443C9300_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_1443C9300_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char n03;                           // 0x03
};
struct Object_1443C9300_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char n03;                           // 0x03
};


extern unsigned char max_txsize_lookup[];   // 0x0000000148A32AA0

// 0x00000001443C9300
int sub_00000001443C9300(Object_1443C9300_1* pArg1)
{
    int nLocal1 = max_txsize_lookup[((Object_1443C9300*)((long long*)pArg1->p1A8)[0])->n00];
    Object_1443C9300_2* pLocal2 = (Object_1443C9300_2*)pArg1->p1B8;
    Object_1443C9300_3* pLocal3 = (Object_1443C9300_3*)pArg1->p1B0;
    int nLocal4 = pLocal2 != 0;
    int nLocal5 = pLocal3 != 0;
    int nLocal6 = nLocal4 && !pLocal2->n03 ? pLocal2->n02 : nLocal1;
    int nLocal7 = nLocal5 && !pLocal3->n03 ? pLocal3->n02 : nLocal1;
    if (!nLocal5)
    {
        nLocal7 = nLocal6;
    }
    if (!nLocal4)
    {
        nLocal6 = nLocal7;
    }
    return nLocal6 + nLocal7 > nLocal1;
}
