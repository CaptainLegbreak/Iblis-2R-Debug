// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A21CE0;
struct Object_144A21CE0_1;
struct Object_144A21CE0_2;
struct Object_144A21CE0_3;
struct Object_144A21CE0_4;
struct Object_144A21CE0
{
    char n00;                           // 0x00
};
struct Object_144A21CE0_2
{
    char _unk0x00[0x2];
};
struct Object_144A21CE0_1
{
    char _unk0x00[0x4];
    Object_144A21CE0_2 a04[1];
};
struct Object_144A21CE0_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x8];
};
struct Object_144A21CE0_4
{
    unsigned char n00;                  // 0x00
};

extern int g_000000014B8969C0;   // 0x000000014B8969C0
bool sub_0000000144A22910(void*, unsigned char);   // 0x0000000144A22910

// 0x0000000144A21CE0
bool sub_0000000144A21CE0(Object_144A21CE0* pArg1)
{
    while (pArg1->n00)
    {
        unsigned long long nLocal1 = 0;
        for (; nLocal1 < 9; ++nLocal1)
        {
            void* pLocal2 = &((Object_144A21CE0_1*)((Object_144A21CE0_3*)(&g_000000014B8969C0) + (nLocal1)))->a04[0];
            if (sub_0000000144A22910(pLocal2, ((unsigned char*)pArg1)[0]))
            {
                unsigned long long nLocal3 = 1;
                for (; nLocal3 < (unsigned long long)((Object_144A21CE0_3*)(&g_000000014B8969C0))[nLocal1].n00; ++nLocal3)
                {
                    void* pLocal4 = &((Object_144A21CE0_1*)((Object_144A21CE0_3*)(&g_000000014B8969C0) + (nLocal1)))->a04[nLocal3];
                    if (!sub_0000000144A22910(pLocal4, ((Object_144A21CE0_4*)((char*)pArg1 + nLocal3))->n00))
                    {
                        return false;
                    }
                }
                pArg1 = (Object_144A21CE0*)(&((char*)pArg1)[((Object_144A21CE0_3*)(&g_000000014B8969C0))[nLocal1].n00]);
                break;
            }
        }
        if (nLocal1 == 9)
        {
            return false;
        }
    }
    return true;
}
