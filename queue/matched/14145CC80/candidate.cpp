// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14145CC80;
struct Object_14145CC80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};


// 0x000000014145CC80
bool sub_000000014145CC80(Object_14145CC80* pArg1)
{
    return pArg1->n00 != -1 && pArg1->n04 >= 0 && pArg1->n04 < 6 && pArg1->n0C >= 0;
}
