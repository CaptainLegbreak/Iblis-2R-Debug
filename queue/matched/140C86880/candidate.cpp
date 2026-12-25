// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C86880;
struct Object_140C86880_1;
struct Object_140C86880
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140C86880_1
{
    int n00;                            // 0x00
    char _unk0x04[0x624];
    void* p628;                         // 0x628
};


// 0x0000000140C86880
int GameHasClientById(Object_140C86880* pArg1, int nArg2)
{
    Object_140C86880_1* pLocal1 = (Object_140C86880_1*)pArg1->p138;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return 1;
        }
        pLocal1 = (Object_140C86880_1*)pLocal1->p628;
    }
    return 0;
}
