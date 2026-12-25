// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140728110;
struct Owner_140198340;
struct Object_1407252B0;
struct Object_1407252B0_1;
struct Object_1407252B0
{
    Object_1407252B0() = default; Object_1407252B0(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_1407252B0_1
{
    long long _unk0x00[2];
};

void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
int sub_0000000140728110(Object_140728110*);   // 0x0000000140728110
int sub_0000000140728520(Owner_140198340*);   // 0x0000000140728520

// 0x00000001407252B0
void* sub_00000001407252B0(void* pArg1, void* pArg2)
{
    Object_1407252B0 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    int nLocal2 = sub_0000000140728110((Object_140728110*)pArg1);
    int nLocal3 = nLocal2 + sub_0000000140728520((Owner_140198340*)pArg1);
    tLocal1.n04 -= nLocal3;
    tLocal1.n0C += nLocal3;
    *(Object_1407252B0_1*)pArg2 = *(Object_1407252B0_1*)(&tLocal1);
    return pArg2;
}
