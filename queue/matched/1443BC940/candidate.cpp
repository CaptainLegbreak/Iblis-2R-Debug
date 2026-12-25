// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443BC940;
struct Object_1443BC940_1;
struct Object_1443BC940
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_1443BC940_1
{
    long long _unk0x00[20];
};


// 0x00000001443BC940
void* sub_00000001443BC940(Object_1443BC940* pArg1, int nArg2, int nArg3)
{
    return (Object_1443BC940_1*)pArg1->p20 + ((nArg3 >> 3) + (nArg2 >> 3) * pArg1->n28);
}
