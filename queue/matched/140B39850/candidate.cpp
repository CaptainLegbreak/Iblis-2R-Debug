// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B39850;
struct Object_140B39850_1;
struct Object_140B39850
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};
struct Object_140B39850_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};


// 0x0000000140B39850
void sub_0000000140B39850(void* pArg1, int nArg2)
{
    Object_140B39850* pLocal1 = (Object_140B39850*)pArg1;
    Object_140B39850_1* pLocal2 = (Object_140B39850_1*)pLocal1->p80;
    while (pLocal2)
    {
        pLocal2->n10 = nArg2;
        pLocal2 = (Object_140B39850_1*)pLocal2->p08;
    }
}
