// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140511FB0;
struct UNIT;
struct Object_140511FB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x24];
    Object_140511FB0* p30;                  // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039D250(void*, int);   // 0x000000014039D250
void sub_000000014039D300(void*, int);   // 0x000000014039D300
int sub_0000000140510F10(UNIT*, UNIT*);   // 0x0000000140510F10

// 0x0000000140511EA0
void sub_0000000140511EA0()
{
    Object_140511FB0* pLocal1 = g_0000000149D809E8;
    UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    while (pLocal1)
    {
        int nLocal3;
        if ((nLocal3 = pLocal1->n04) != 4)
        {
        }
        else
        {
            UNIT* pLocal4 = (UNIT*)sub_000000014039C750(pLocal1->n08, 1);
            if (pLocal4)
            {
                int nLocal5;
                if (sub_0000000140510F10(pLocal2, pLocal4))
                    nLocal5 = 0;
                else
                    nLocal5 = 1;
                sub_000000014039D250(pLocal4, nLocal5);
                sub_000000014039D300(pLocal4, nLocal5);
            }
        }
        pLocal1 = pLocal1->p30;
    }
}
