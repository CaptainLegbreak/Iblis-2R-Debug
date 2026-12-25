// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A33200;
struct Object_142A33200_1;
struct Object_142A33200_2;
struct Object_142A33200_3;
struct Object_142A33200_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
};
struct Object_142A33200
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x30];
    Object_142A33200_2 a58[1];
};
struct Object_142A33200_1
{
    void* p00;                          // 0x00
};
struct Object_142A33200_3
{
    long long _unk0x00[1];
};


// 0x0000000142A33200
bool sub_0000000142A33200(Object_142A33200* pArg1, int nArg2, Object_142A33200_1* pArg3)
{
    if (nArg2 < 0 || nArg2 >= pArg1->n24)
    {
        return false;
    }
    if (pArg3)
    {
        *(Object_142A33200_3*)&pArg3->p00 = *(Object_142A33200_3*)&pArg1->a58[nArg2].p00;
    }
    return true;
}
