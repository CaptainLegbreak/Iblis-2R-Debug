// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14051F670;
struct Object_140513FF0;
struct Object_140513FF0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F670(Object_14051F670*, int);   // 0x000000014051F670

// 0x0000000140513FF0
bool sub_0000000140513FF0(Object_140513FF0* pArg1)
{
    if (!pArg1->n10)
    {
        void* pLocal1 = sub_000000014051D4C0();
        int nLocal2 = pArg1->n0C;
        sub_000000014051F670((Object_14051F670*)pLocal1, nLocal2);
    }
    return true;
}
