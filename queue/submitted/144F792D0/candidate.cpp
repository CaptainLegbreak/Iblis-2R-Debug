// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F74CC0;
struct compiler_common;
struct Object_144F792D0;
struct Object_144F792D0_1;
struct Object_144F792D0_2;
struct Object_144F792D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};
struct Object_144F792D0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned long long n28;             // 0x28
};
struct Object_144F792D0_2
{
    unsigned char n00;                  // 0x00
};

unsigned char* bracketend(Object_144F74CC0*);   // 0x0000000144F74CC0
unsigned char* next_opcode(compiler_common*, unsigned char*);   // 0x0000000144F74DC0

// 0x0000000144F792D0
void* sub_0000000144F792D0(Object_144F792D0_1* pArg1, Object_144F792D0* pArg2, Object_144F792D0_2* pArg3)
{
    void* pLocal1 = bracketend((Object_144F74CC0*)pArg2);
    int nLocal2 = ((unsigned char*)pArg2)[((unsigned char*)pArg2)[1] << 8 | ((unsigned char*)pArg2)[2]] == 119;
    if (pArg2->n00 >= 125 && pArg2->n00 <= 128)
    {
        pArg3 = 0;
    }
    if (pArg2->n00 == 135 || pArg2->n00 == 140)
    {
        nLocal2 = 0;
    }
    pArg2 = (Object_144F792D0*)next_opcode((compiler_common*)pArg1, (unsigned char*)pArg2);
    if (nLocal2)
    {
        pArg3 = (Object_144F792D0_2*)((char*)(void*)((char*)pArg2 - (char*)pArg1->p08) + pArg1->n28);
    }
    while (pArg2 < pLocal1)
    {
        if ((pArg2->n00 >= 125 && pArg2->n00 <= 128) || (pArg2->n00 >= 129 && pArg2->n00 <= 140))
        {
            pArg2 = (Object_144F792D0*)sub_0000000144F792D0(pArg1, pArg2, pArg3);
        }
        else
        {
            if (pArg2->n00 == 119 && nLocal2)
            {
                pArg3 = (Object_144F792D0_2*)((char*)(void*)((char*)(&pArg2->n03) - (char*)pArg1->p08) + pArg1->n28);
            }
            if (pArg2->n00 >= 154 && pArg2->n00 <= 155 && pArg3)
            {
                pArg3->n00 = 1;
            }
            pArg2 = (Object_144F792D0*)next_opcode((compiler_common*)pArg1, (unsigned char*)pArg2);
        }
    }
    return pLocal1;
}
