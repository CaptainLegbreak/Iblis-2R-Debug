// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411ADB00;
struct Object_14300E130;
struct Object_14300E130_1;
struct Object_143014B90;
struct Object_143014B90_2;
struct Object_14300E130_1
{
    char _unk0x00[0x28];
};
struct Object_143014B90_2
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_14300E130
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    Object_143014B90_2 t24;                 // 0x24
};
#pragma pack(pop)

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
float sub_000000014149C0E0(void*);   // 0x000000014149C0E0
bool sub_000000014149C3B0(float);   // 0x000000014149C3B0
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014300BF80(void*, int, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80
unsigned char sub_0000000143014B90(Object_143014B90*, unsigned int, Object_143014B90_2*);   // 0x0000000143014B90
bool sub_0000000143019880(void*, void*);   // 0x0000000143019880

// 0x000000014300E130
void sub_000000014300E130(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    unsigned char nLocal2 = 0;
    Object_14300E130* pLocal3 = (Object_14300E130*)sub_000000014128E060(pLocal1, nArg3);
    if (pLocal3)
    {
        unsigned char nLocal4 = 0;
        Object_1411ADB00* pLocal5 = (Object_1411ADB00*)sub_00000001406E6670(pArg2);
        if (sub_00000001411ADB00(pLocal5, 0, &nLocal4))
        {
            Object_143014B90_2 tLocal6 = {};
            Object_143014B90* pLocal7 = (Object_143014B90*)sub_00000001406E6670(pArg2);
            if (sub_0000000143014B90(pLocal7, 1, &tLocal6) && (nLocal4 != pLocal3->n20 || sub_0000000143019880(&tLocal6, &pLocal3->t24)))
            {
                pLocal3->n20 = nLocal4;
                pLocal3->t24 = tLocal6;
                nLocal2 = 1;
            }
        }
    }
    if (nLocal2 && sub_000000014149C3B0(sub_000000014149C0E0(sub_00000001406E6670(pArg2))))
    {
        Object_14300E130_1 tLocal8;
        sub_000000014300BF80(pArg1, nArg3, pArg2, &tLocal8, 1, 1, 1);
    }
    sub_0000000141066AE0(pArg2);
}
