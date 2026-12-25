// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408EDDF0;
struct Object_1408EDB20;
struct Object_1408EDB20
{
    char _unk0x00[0xF8];
    int nF8;                            // 0xF8
};

void sub_00000001408EDB70(Object_1408EDDF0*);   // 0x00000001408EDB70

// 0x00000001408EDB20
void sub_00000001408EDB20(Object_1408EDB20* pArg1, int nArg2)
{
    if (pArg1->nF8 != nArg2)
    {
        pArg1->nF8 = nArg2;
        sub_00000001408EDB70((Object_1408EDDF0*)pArg1);
    }
}
