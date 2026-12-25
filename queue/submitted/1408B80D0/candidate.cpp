// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408B80D0;
struct Object_1408B80D0_1;
struct Object_1408B80D0_2;
struct Object_1408B80D0_3;
struct Object_1408B80D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408B80D0_1
{
    void* p00;                          // 0x00
};
struct Object_1408B80D0_2
{
    Object_1408B80D0_1* p00;            // 0x00
    Object_1408B80D0_3* p08;            // 0x08
};
struct Object_1408B80D0_3
{
    int n00;                            // 0x00
};


// 0x00000001408B80D0
bool sub_00000001408B80D0(Object_1408B80D0_2* pArg1, short nArg2)
{
    return nArg2 == 194 && ((Object_1408B80D0*)pArg1->p00->p00)[pArg1->p08->n00].n08 < ((Object_1408B80D0*)pArg1->p00->p00)[pArg1->p08->n00].n0C;
}
