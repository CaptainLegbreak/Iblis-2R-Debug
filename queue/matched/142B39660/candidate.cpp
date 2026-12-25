// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B39660;
struct Object_142B39660_1;
struct Object_142B39660_2;
struct Object_142B39660
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142B39660_1
{
    int n00;                            // 0x00
};
struct Object_142B39660_2
{
    int _unk0x00[1];
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0

// 0x0000000142B39660
void* sub_0000000142B39660(Object_142B39660* pArg1, Object_142B39660_1* pArg2, void* pArg3)
{
    *(Object_142B39660_2*)&pArg1->n00 = *(Object_142B39660_2*)&pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052F3F0(pLocal1, pArg3);
    return pArg1;
}
