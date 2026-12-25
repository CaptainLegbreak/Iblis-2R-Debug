// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373C540;
struct Object_14373C540_1;
struct Object_14373C540_2;
struct Object_14373C540_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
};
struct Object_14373C540
{
    char _unk0x00[0x28];
    Object_14373C540_1 a28[1];
};
struct Object_14373C540_2
{
    void* _unk0x00[3];
};


// 0x000000014373C540
void* sub_000000014373C540(Object_14373C540* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        if (pArg1->a28[nLocal1].n00 == nArg2)
        {
            return &pArg1->a28[nLocal1];
        }
    }
    return 0;
}
