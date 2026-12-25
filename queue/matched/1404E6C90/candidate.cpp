// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E6BD0;
struct Object_1404E6C90;
struct Object_1404E6C90
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    int a84[302];
    int n53C;                           // 0x53C
    void* p540;                         // 0x540
};

extern Object_1404E6BD0* g_0000000149D60400;   // 0x0000000149D60400
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404E6C90
void sub_00000001404E6C90(int nArg1)
{
    Object_1404E6C90* pLocal1 = (Object_1404E6C90*)g_0000000149D60400;
    while (pLocal1 && pLocal1->n80 != nArg1)
    {
        pLocal1 = (Object_1404E6C90*)pLocal1->p540;
    }
    if (pLocal1)
    {
        int nLocal2 = sub_0000000143701630();
        pLocal1->a84[pLocal1->n53C] = nLocal2;
    }
}
