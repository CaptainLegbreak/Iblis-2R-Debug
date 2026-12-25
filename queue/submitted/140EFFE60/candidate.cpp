// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct Unit;
struct Object_140EFFE60;
struct Object_140EFFE60
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950

// 0x0000000140EFFE60
void sub_0000000140EFFE60(Object_140EFFE60* pArg1, void* pArg2)
{
    int nLocal1 = 50;
    int nLocal2 = sub_0000000140C94950(pArg1, pArg2, 2, 0);
    if (nLocal2 <= 0 || nLocal2 > pArg1->n170 + 50)
    {
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->n170 + 50, 0, 0, 0);
    }
}
