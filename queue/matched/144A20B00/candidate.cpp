// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A22910;
struct Object_144A20B00;
struct Object_144A20B00_1;
struct Object_144A20B00_2;
struct Object_144A20B00_3;
struct Object_144A20B00_4;
struct Object_144A20B00
{
    char n00;                           // 0x00
};
struct Object_144A20B00_2
{
    char _unk0x00[0x2];
};
struct Object_144A20B00_1
{
    char _unk0x00[0x4];
    Object_144A20B00_2 a04[1];
};
struct Object_144A20B00_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x8];
};
struct Object_144A20B00_4
{
    unsigned char n00;                  // 0x00
};

extern int g_000000014B8969C0;   // 0x000000014B8969C0
void* c_str(void*);   // 0x000000014033DC20
extern "C" void* memset(void*, int, unsigned long long);
bool sub_0000000144A22910(Object_144A22910*, unsigned char);   // 0x0000000144A22910

// 0x0000000144A20B00
void sub_0000000144A20B00(void* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)c_str(pArg1);
    while (((Object_144A20B00*)nLocal1)->n00)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < 9; ++nLocal2)
        {
            void* pLocal3 = &((Object_144A20B00_1*)((Object_144A20B00_3*)(&g_000000014B8969C0) + (nLocal2)))->a04[0];
            if (sub_0000000144A22910((Object_144A22910*)pLocal3, ((unsigned char*)((void*)nLocal1))[0]))
            {
                unsigned long long nLocal4 = 1;
                for (; nLocal4 < (unsigned long long)((Object_144A20B00_3*)(&g_000000014B8969C0))[nLocal2].n00; ++nLocal4)
                {
                    void* pLocal5 = &((Object_144A20B00_1*)((Object_144A20B00_3*)(&g_000000014B8969C0) + (nLocal2)))->a04[nLocal4];
                    if (!sub_0000000144A22910((Object_144A22910*)pLocal5, ((Object_144A20B00_4*)(nLocal1 + nLocal4))->n00))
                    {
                        memset((void*)nLocal1, 63, nLocal4);
                        nLocal1 += nLocal4;
                        break;
                    }
                }
                if (nLocal4 == (unsigned long long)((Object_144A20B00_3*)(&g_000000014B8969C0))[nLocal2].n00)
                {
                    nLocal1 += (unsigned long long)((Object_144A20B00_3*)(&g_000000014B8969C0))[nLocal2].n00;
                }
                break;
            }
        }
        if (nLocal2 == 9)
        {
            ((Object_144A20B00*)nLocal1)->n00 = 63;
            ++nLocal1;
        }
    }
}
