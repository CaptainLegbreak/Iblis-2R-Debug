// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B6120;
struct Object_1443B6120
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};


// 0x00000001443B6120
int sub_00000001443B6120(Object_1443B6120* pArg1)
{
    if (!pArg1->n00)
    {
        return !pArg1->n02 ? 0 : 1;
    }
    else
    {
        return !pArg1->n02 ? 2 : 3;
    }
}
