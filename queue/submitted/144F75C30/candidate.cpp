// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F74CC0;
struct Object_144F75C30;
struct Object_144F75C30_1;
struct Object_144F75C30_2;
struct Object_144F75C30_3;
struct Object_144F75C30
{
    unsigned char n00;                  // 0x00
};
struct Object_144F75C30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x48];
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_144F75C30_2
{
    unsigned char n00;                  // 0x00
};
struct Object_144F75C30_3
{
    int n00;                            // 0x00
};

unsigned char* bracketend(Object_144F74CC0*);   // 0x0000000144F74CC0
int sub_0000000144F757A0(unsigned char*);   // 0x0000000144F757A0

// 0x0000000144F75C30
void sub_0000000144F75C30(Object_144F75C30_1* pArg1, unsigned long long nArg2, Object_144F75C30_3* pArg3, int nArg4)
{
    do
    {
    } while (false);
    if (((Object_144F75C30*)nArg2)->n00 == 133 && !((unsigned char*)pArg1->p20)[(unsigned int)(((unsigned char*)((void*)nArg2))[3] << 8 | ((unsigned char*)((void*)nArg2))[4])])
    {
        return;
    }
    Object_144F75C30_2* pLocal1 = (Object_144F75C30_2*)((char*)bracketend((Object_144F74CC0*)nArg2) - 3);
    if (pLocal1->n00 != 120 || ((int*)pArg1->p10)[((char*)pLocal1 - (char*)pArg1->p08)])
    {
        return;
    }
    do
    {
        pLocal1 = (Object_144F75C30_2*)(nArg2 + (long long)(((unsigned char*)((void*)nArg2))[1] << 8 | ((unsigned char*)((void*)nArg2))[2]));
        nArg2 += (long long)((((Object_144F75C30*)nArg2)->n00 == 133 ? 2 : 0) + 3);
        while (true)
        {
            switch ((int)((Object_144F75C30*)nArg2)->n00)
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
                ++nArg2;
                continue;
            }
            break;
        }
        if (nArg4 > 0 && (((Object_144F75C30*)nArg2)->n00 == 131 || ((Object_144F75C30*)nArg2)->n00 == 133))
        {
            sub_0000000144F75C30(pArg1, nArg2, pArg3, nArg4 - 1);
        }
        if (sub_0000000144F757A0((unsigned char*)nArg2))
        {
            ((int*)pArg1->p10)[(nArg2 + 1 - (long long)pArg1->p08)] = pArg3->n00;
            if (!pArg1->n70)
            {
                pArg1->n70 = pArg3->n00;
            }
            pArg3->n00 = (int)((long long)pArg3->n00 + 8);
            pArg1->n74 = pArg3->n00;
            if (pArg3->n00 > 0x10000)
            {
                break;
            }
        }
        nArg2 = (unsigned long long)pLocal1;
    } while (((Object_144F75C30*)nArg2)->n00 == 119);
}
