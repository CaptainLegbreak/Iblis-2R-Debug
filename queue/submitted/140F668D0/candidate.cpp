// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F6AB20;
struct Object_140F668D0;
struct Object_140F668D0
{
    void* p00;                          // 0x00
};

bool sub_0000000140F6AA00(void*);   // 0x0000000140F6AA00
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000140F6AB20(Object_140F6AB20*);   // 0x0000000140F6AB20

// 0x0000000140F668D0
void* sub_0000000140F668D0(Object_140F668D0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    if (sub_0000000140F6AA00(pArg1->p00) == 239)
    {
        sub_0000000140F6AB20((Object_140F6AB20*)pArg1->p00);
    }
    if (sub_0000000140F6AA00(pArg1->p00) == 187)
    {
        sub_0000000140F6AB20((Object_140F6AB20*)pArg1->p00);
    }
    if (sub_0000000140F6AA00(pArg1->p00) == 191)
    {
        sub_0000000140F6AB20((Object_140F6AB20*)pArg1->p00);
    }
    return pArg1;
}
