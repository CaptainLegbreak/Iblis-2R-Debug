// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA5B90;
struct Object_140EA5B90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760

// 0x0000000140EA5B90
bool sub_0000000140EA5B90(Object_140EA5B90* pArg1, void* pArg2, unsigned char* pArg3)
{
    *pArg3 = 255;
    void* pLocal1 = sub_0000000140BC9360(pArg1->p08, pArg2);
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20747368))
    {
        if (!sub_00000001409A5180(pLocal1, 10, 10))
        {
            *pArg3 = 4;
            return true;
        }
        else
        {
            *pArg3 = 5;
            return false;
        }
    }
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20786F62))
    {
        if (!sub_00000001409A5180(pLocal1, 10, 6))
        {
            *pArg3 = 3;
            return true;
        }
        *pArg3 = 9;
    }
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20317274))
    {
        if (!sub_00000001409A5180(pLocal1, 10, 3))
        {
            *pArg3 = 0;
            return true;
        }
        *pArg3 = 6;
    }
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20706976))
    {
        if (!sub_00000001409A5180(pLocal1, 10, 4))
        {
            *pArg3 = 1;
            return true;
        }
        *pArg3 = 7;
    }
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x2066736D))
    {
        if (!sub_00000001409A5180(pLocal1, 10, 5))
        {
            *pArg3 = 2;
            return true;
        }
        *pArg3 = 8;
    }
    return false;
}
