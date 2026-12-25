// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E6BD0;
struct Object_1404E6BD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    int an84[1];                            // 0x84
    char _unk0x88[0x18C];
    int an214[1];                           // 0x214
    char _unk0x218[0x18C];
    unsigned int an3A4[1];                  // 0x3A4
    char _unk0x3A8[0x18C];
    unsigned int n534;                      // 0x534
    unsigned int n538;                      // 0x538
    int n53C;                               // 0x53C
    Object_1404E6BD0* p540;                 // 0x540
};

extern int g_0000000149D2BACC;   // 0x0000000149D2BACC
extern Object_1404E6BD0* g_0000000149D60400;   // 0x0000000149D60400
int sub_0000000140BC4EA0();   // 0x0000000140BC4EA0
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x00000001404E6D90
void sub_00000001404E6D90(int nArg1, int nArg2)
{
    if (!g_0000000149D60400)
        return;
    Object_1404E6BD0* pLocal1 = g_0000000149D60400;
    if (g_0000000149D2BACC != 0)
    {
        sub_00000001416D4C10(nArg1, nArg2, (void*)"Debugging Timers based on last %i frames.", 100);
        nArg2 += 15;
    }
    while (pLocal1)
    {
        int nLocal2 = pLocal1->n53C;
        pLocal1->an3A4[nLocal2] = pLocal1->an214[nLocal2] - pLocal1->an84[nLocal2];
        ++pLocal1->n53C;
        if (pLocal1->n53C >= 100)
            pLocal1->n53C = 0;
        pLocal1->n538 = 0;
        pLocal1->n534 = 0;
        for (int nLocal3 = 0; nLocal3 < 100; ++nLocal3)
        {
            if (pLocal1->an3A4[nLocal3] > pLocal1->n534)
                pLocal1->n534 = pLocal1->an3A4[nLocal3];
            pLocal1->n538 += pLocal1->an3A4[nLocal3];
        }
        pLocal1->n538 /= 100;
        if (g_0000000149D2BACC != 0)
        {
            sub_00000001416D4C10(nArg1, nArg2, (void*)"%s  :  AVERAGE = %u  :  MAX = %u", &pLocal1->n00, pLocal1->n538, pLocal1->n534);
            nArg2 += 15;
        }
        pLocal1->an84[pLocal1->n53C] = 0;
        pLocal1->an214[pLocal1->n53C] = 0;
        pLocal1 = pLocal1->p540;
    }
    if (g_0000000149D2BACC != 0)
        sub_00000001416D4C10(nArg1, nArg2, (void*)"Num Monster AI's = %i", sub_0000000140BC4EA0());
}
