// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8A940;
struct Object_14300E8B0;
struct Object_14300E8B0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};
struct Object_142E8A940
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
};

void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142E8A940(Object_142E8A940*);   // 0x0000000142E8A940

// 0x000000014300E8B0
void sub_000000014300E8B0(void* pArg1, Object_14300E8B0* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    if (sub_0000000141133560(pLocal1, pArg2->n18))
    {
        Object_142E8A940* pLocal2 = (Object_142E8A940*)sub_000000014105E880(pLocal1, pArg2->n18);
        if (pLocal2)
        {
            if (pArg2->n1C)
            {
                pLocal2->n20 = 0;
                sub_000000014109B230(pLocal1, pArg2->n18);
                return;
            }
            if (pLocal2->p00)
                sub_0000000142E8A940(pLocal2);
        }
    }
}
