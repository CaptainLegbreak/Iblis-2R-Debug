// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B9380;
struct Object_1404BA8E0;
struct Object_1404BA8E0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
};

extern Object_1404B9380 g_0000000149D5F81C[];   // 0x0000000149D5F81C
void sub_0000000140699B10();   // 0x0000000140699B10

// 0x00000001404BA8E0
void sub_00000001404BA8E0(unsigned short nArg1)
{
    void* pLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 10; ++nLocal2)
    {
        if (((Object_1404BA8E0*)g_0000000149D5F81C)[nLocal2].n00 == nArg1)
        {
            pLocal1 = (Object_1404BA8E0*)g_0000000149D5F81C + nLocal2;
            break;
        }
    }
    if (!pLocal1)
    {
        pLocal1 = &((Object_1404BA8E0*)g_0000000149D5F81C)[0];
    }
    sub_0000000140699B10();
}
