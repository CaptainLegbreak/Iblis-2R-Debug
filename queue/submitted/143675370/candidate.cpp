// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143675370;
struct Object_143675370_1;
struct Object_143675370_2;
struct Object_143675370
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143675370_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143675370_2
{
    char _unk0x00[0x3E8];
    Object_143675370_1* p3E8;           // 0x3E8
};


// 0x0000000143675370
int sub_0000000143675370(Object_143675370* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    Object_143675370_2* pLocal2 = (Object_143675370_2*)pArg1->p18;
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    if (pLocal2->p3E8->p10)
    {
        nLocal1 = ((int (*)(void*, void*))pLocal2->p3E8->p10)(pArg1, pArg2);
    }
    return nLocal1;
}
