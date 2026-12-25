// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140728400;
struct Object_140728400_1;
struct Object_140728400
{
    int n00;                            // 0x00
};
struct Object_140728400_1
{
    char _unk0x00[0x6A4];
    int n6A4;                           // 0x6A4
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0

// 0x0000000140728400
int sub_0000000140728400(Object_140728400_1* pArg1)
{
    int nLocal2 = (pArg1->n6A4 + 3) / 4;
    int nLocal1 = 1;
    return ((Object_140728400*)sub_00000001403BE2E0(&nLocal1, &nLocal2))->n00;
}
