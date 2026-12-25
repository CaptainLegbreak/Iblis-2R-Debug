// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140511FB0;
struct Object_140511370;
struct Object_140511370
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    void* p30;                          // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8

// 0x0000000140511370
int sub_0000000140511370(int nArg1)
{
    Object_140511370* pLocal1 = (Object_140511370*)g_0000000149D809E8;
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg1)
        {
            return pLocal1->n1C;
        }
        pLocal1 = (Object_140511370*)pLocal1->p30;
    }
    return 0;
}
