// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067A260;
struct Object_14067A260_1;
struct Object_14067A260
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14067A260_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};


// 0x000000014067A260
bool sub_000000014067A260(Object_14067A260* pArg1, Object_14067A260_1* pArg2)
{
    return pArg1->n04 == pArg2->n04;
}
