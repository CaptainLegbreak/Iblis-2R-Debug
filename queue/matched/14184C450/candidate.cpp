// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14184C450;
struct Object_14184C450_1;
struct Object_14184C450
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14184C450_1
{
    char _unk0x00[0x1C];
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x2];
};


// 0x000000014184C450
int sub_000000014184C450(Object_14184C450* pArg1)
{
    int nLocal1;
    if (pArg1->p20)
    {
        nLocal1 = ((Object_14184C450_1*)pArg1->p20)[0].n1C;
    }
    else
    {
        nLocal1 = 0;
    }
    return *(unsigned short*)((char*)&nLocal1 + 0);
}
