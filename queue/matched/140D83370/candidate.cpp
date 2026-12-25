// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D83370;
struct Object_140D83370_1;
struct Object_140D83370
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140D83370_1
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};


// 0x0000000140D83370
int sub_0000000140D83370(Object_140D83370_1* pArg1, Object_140D83370* pArg2)
{
    if (!pArg2->n08)
    {
        return 1;
    }
    if (pArg1->n170 > pArg2->n08)
    {
        return 0;
    }
    return 1;
}
