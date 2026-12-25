// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E6BD0;
struct Object_1404E6D10;
struct Object_1404E6D10
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x190];
    int a214[202];
    int n53C;                           // 0x53C
    void* p540;                         // 0x540
};

extern Object_1404E6BD0* g_0000000149D60400;   // 0x0000000149D60400
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404E6D10
void sub_00000001404E6D10(int nArg1)
{
    Object_1404E6D10* pLocal1 = (Object_1404E6D10*)g_0000000149D60400;
    while (pLocal1 && pLocal1->n80 != nArg1)
    {
        pLocal1 = (Object_1404E6D10*)pLocal1->p540;
    }
    if (pLocal1)
    {
        int nLocal2 = sub_0000000143701630();
        pLocal1->a214[pLocal1->n53C] = nLocal2;
    }
}
