// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F759E0;
struct Object_144F759E0_1;
struct Object_144F759E0_2;
struct Object_144F759E0_3;
struct Object_144F759E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x40];
    void* p68;                          // 0x68
};
struct Object_144F759E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F759E0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_144F759E0_3
{
    int n00;                            // 0x00
};

int sub_0000000144F757A0(unsigned char*);   // 0x0000000144F757A0

// 0x0000000144F759E0
int sub_0000000144F759E0(Object_144F759E0* pArg1, Object_144F759E0_3* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p08;
    while (true)
    {
        switch ((int)((Object_144F759E0_1*)nLocal1)->n00)
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
            ++nLocal1;
            continue;
        }
        if (((Object_144F759E0_1*)nLocal1)->n00 != 131 && ((Object_144F759E0_1*)nLocal1)->n00 != 133)
        {
            break;
        }
        Object_144F759E0_2* pLocal2 = (Object_144F759E0_2*)(nLocal1 + (long long)(((unsigned char*)((void*)nLocal1))[1] << 8 | ((unsigned char*)((void*)nLocal1))[2]));
        if (pLocal2->n00 != 120 || ((int*)pArg1->p10)[((char*)pLocal2 - (char*)pArg1->p08)])
        {
            return 0;
        }
        if (((Object_144F759E0_1*)nLocal1)->n00 == 133)
        {
            if (!((unsigned char*)pArg1->p20)[(unsigned int)(((unsigned char*)((void*)nLocal1))[3] << 8 | ((unsigned char*)((void*)nLocal1))[4])])
            {
                return 0;
            }
            nLocal1 += 2;
        }
        nLocal1 += 3;
    }
    if (sub_0000000144F757A0((unsigned char*)nLocal1))
    {
        pArg1->p68 = (void*)nLocal1;
        ((int*)pArg1->p10)[(nLocal1 + 1 - (long long)pArg1->p08)] = pArg2->n00;
        pArg2->n00 = (int)((long long)pArg2->n00 + 8);
        return 1;
    }
    return 0;
}
