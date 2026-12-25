// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14354CE90;
struct Object_1435593E0;
struct Object_1435593E0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

int sub_000000014354CE90(Object_14354CE90*, void*, int);   // 0x000000014354CE90
int sub_000000014354DA80(void*, int const&);   // 0x000000014354DA80
// iblis: differs the result is used here as int

// 0x00000001435593E0
bool sub_00000001435593E0(Object_1435593E0* pArg1, void* pArg2)
{
    unsigned char nLocal2;
    int nLocal1 = sub_000000014354DA80(&nLocal2, *(int const*)pArg2) & pArg1->n20 - 1;
    int nLocal3 = sub_000000014354CE90((Object_14354CE90*)pArg1, pArg2, nLocal1);
    return nLocal3 != -1;
}
