// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F3A30_2;
struct Object_1416F5FC0;
struct Object_1416F5FC0_1;
struct Object_1416F5FC0_2;
struct Object_1416F5FC0
{
    unsigned char n00;                  // 0x00
};
struct Object_1416F5FC0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_1416F5FC0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};

extern char g_0000000149A21E00[];   // 0x0000000149A21E00
extern Object_1416F3A30_2 g_000000014ADC9550[];   // 0x000000014ADC9550
extern int g_000000014ADCA144;   // 0x000000014ADCA144
int sub_00000001416F5810(int, int);   // 0x00000001416F5810

// 0x00000001416F5FC0
void D2COMP_FixComponent(int nArg1, Object_1416F5FC0* pArg2)
{
    int nLocal1;
    if ((nArg1 == 1 || nArg1 == 2 || nArg1 == 3 || nArg1 == 4) && pArg2->n00 > 3)
    {
        if (sub_00000001416F5810(((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n08, 3))
        {
            nLocal1 = 0;
            for (; nLocal1 < g_000000014ADCA144; ++nLocal1)
            {
                if (((Object_1416F5FC0_2*)g_000000014ADC9550)[nLocal1].n00 == ((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n00)
                {
                    pArg2->n00 = *(unsigned char*)((char*)&nLocal1 + 0);
                    break;
                }
            }
            if (nLocal1 >= g_000000014ADCA144)
            {
                pArg2->n00 = (unsigned char)(pArg2->n00 % 3 + 1);
            }
        }
        if (sub_00000001416F5810(((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n08, 16))
        {
            nLocal1 = 0;
            for (; nLocal1 < g_000000014ADCA144; ++nLocal1)
            {
                if (((Object_1416F5FC0_2*)g_000000014ADC9550)[nLocal1].n00 == ((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n00)
                {
                    pArg2->n00 = *(unsigned char*)((char*)&nLocal1 + 0);
                    break;
                }
            }
            if (nLocal1 >= g_000000014ADCA144)
            {
                pArg2->n00 = (unsigned char)(pArg2->n00 % 3 + 1);
            }
        }
        if (sub_00000001416F5810(((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n08, 15))
        {
            nLocal1 = 0;
            for (; nLocal1 < g_000000014ADCA144; ++nLocal1)
            {
                if (((Object_1416F5FC0_2*)g_000000014ADC9550)[nLocal1].n00 == ((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n00)
                {
                    pArg2->n00 = *(unsigned char*)((char*)&nLocal1 + 0);
                    break;
                }
            }
            if (nLocal1 >= g_000000014ADCA144)
            {
                pArg2->n00 = (unsigned char)(pArg2->n00 % 3 + 1);
            }
        }
        if (sub_00000001416F5810(((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n08, 51))
        {
            nLocal1 = 0;
            for (; nLocal1 < g_000000014ADCA144; ++nLocal1)
            {
                if (((Object_1416F5FC0_2*)g_000000014ADC9550)[nLocal1].n00 == ((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n00)
                {
                    pArg2->n00 = *(unsigned char*)((char*)&nLocal1 + 0);
                    break;
                }
            }
            if (nLocal1 >= g_000000014ADCA144)
            {
                pArg2->n00 = (unsigned char)(pArg2->n00 % 3 + 1);
            }
        }
        else
        {
            pArg2->n00 = (unsigned char)(pArg2->n00 % 3 + 1);
        }
    }
    if (!nArg1 && !sub_00000001416F5810(((Object_1416F5FC0_2*)g_000000014ADC9550)[pArg2->n00].n08, 37))
    {
        if (sub_00000001416F5810(((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n08, 37))
        {
            nLocal1 = 0;
            for (; nLocal1 < g_000000014ADCA144; ++nLocal1)
            {
                if (((Object_1416F5FC0_2*)g_000000014ADC9550)[nLocal1].n00 == ((Object_1416F5FC0_1*)g_0000000149A21E00)[pArg2->n00].n00)
                {
                    pArg2->n00 = *(unsigned char*)((char*)&nLocal1 + 0);
                    break;
                }
            }
            if (nLocal1 >= g_000000014ADCA144)
            {
                pArg2->n00 = 1;
            }
            return;
        }
        pArg2->n00 = 1;
    }
}
