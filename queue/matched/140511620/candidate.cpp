// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140511FB0;
struct Object_140511FB0
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0* p30;                  // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014039D250(void*, int);   // 0x000000014039D250
int sub_000000014039D2B0(void*);   // 0x000000014039D2B0
void sub_000000014039D300(void*, int);   // 0x000000014039D300
int sub_000000014039D360(void*);   // 0x000000014039D360
int sub_0000000140511570(void*);   // 0x0000000140511570

// 0x0000000140511620
void sub_0000000140511620(int nArg1)
{
    Object_140511FB0* pLocal1 = g_0000000149D809E8;
    while (pLocal1)
    {
        if (pLocal1->n0C == nArg1)
        {
            void* pLocal2;
            switch (pLocal1->n00)
            {
            case 363:
            case 364:
                pLocal2 = sub_000000014039C750(pLocal1->n08, 1);
                if (pLocal2)
                {
                    int nLocal3 = sub_000000014039D360(pLocal2);
                    int nLocal4;
                    if (sub_0000000140511570(pLocal2))
                        nLocal4 = 0;
                    else
                        nLocal4 = 1;
                    if (nLocal3 == sub_000000014039D2B0(pLocal2))
                        sub_000000014039D300(pLocal2, nLocal4);
                    sub_000000014039D250(pLocal2, nLocal4);
                }
            }
        }
        pLocal1 = pLocal1->p30;
    }
}
