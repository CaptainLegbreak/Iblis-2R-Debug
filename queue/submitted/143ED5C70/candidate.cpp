// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14050B130;
struct Object_143ED5C70;
struct Object_143ED5C70
{
    char _unk0x00[0x1EC];
    int n1EC;                           // 0x1EC
    char _unk0x1F0[0x1C];
    int n20C;                           // 0x20C
};

int sub_000000014050B130(Object_14050B130*);   // 0x000000014050B130

// 0x0000000143ED5C70
bool sub_0000000143ED5C70(Object_143ED5C70* pArg1, void* pArg2)
{
    return pArg1->n1EC >= pArg1->n20C && sub_000000014050B130((Object_14050B130*)pArg2) >= pArg1->n20C;
}
