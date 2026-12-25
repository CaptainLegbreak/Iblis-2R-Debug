// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C2200;
struct Object_1442C2200_1;
struct Object_1442C2200_2;
struct Object_1442C2200
{
    char _unk0x00[0x330];
    int n330;                           // 0x330
    char _unk0x334[0x4244];
    Object_1442C2200_1* p4578;          // 0x4578
};
struct Object_1442C2200_2
{
    long long _unk0x00[26];
};
struct Object_1442C2200_1
{
    char _unk0x00[0x70];
    Object_1442C2200_2 a70[1];
};


// 0x00000001442C2200
void* sub_00000001442C2200(Object_1442C2200* pArg1)
{
    return &pArg1->p4578->a70[pArg1->n330];
}
