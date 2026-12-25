// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C84610;
struct Object_140C84780;
struct Object_140C84780
{
    int n00;                            // 0x00
    char _unk0x04[0x62C];
    void* p630;                         // 0x630
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
int sub_0000000140C874D0(int*);   // 0x0000000140C874D0

// 0x0000000140C84780
void* ClientOpenFromId(int nArg1)
{
    int nLocal1 = sub_0000000140C874D0(&nArg1);
    Object_140C84780* pLocal2 = (Object_140C84780*)((long long*)g_0000000149EA9900)[nLocal1];
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg1)
        {
            return pLocal2;
        }
        pLocal2 = (Object_140C84780*)pLocal2->p630;
    }
    return 0;
}
