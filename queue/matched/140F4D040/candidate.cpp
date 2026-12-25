// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F4D040;
struct Registry_1409A3300;
struct Object_140F4D040
{
    char _unk0x00[0x5];
    unsigned char an05[1];                  // 0x05
};
struct Registry_1409A3300
{
    char _unk0x00[0x10];
};

void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_00000001404C7360(Registry_1409A3300*, void*);   // 0x00000001404C7360
unsigned char sub_0000000140F4D580(long long, void*);   // 0x0000000140F4D580
bool sub_0000000140F4D630(void*, void*);   // 0x0000000140F4D630
void sub_0000000140F4D870(Registry_1409A3300*, void*);   // 0x0000000140F4D870

// 0x0000000140F4D040
void sub_0000000140F4D040(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned long long nLocal1 = 0x400;
    Object_140F4D040* pLocal2 = (Object_140F4D040*)strlen((const char*)pArg2);
    unsigned long long nLocal3 = strlen((const char*)pArg3);
    if ((unsigned long long)(&pLocal2->an05[nLocal3]) > nLocal1)
    {
        if (nLocal3 < nLocal1)
            sub_000000014040D2A0(pArg1, pArg3);
        return;
    }
    Registry_1409A3300 tLocal4;
    Registry_1409A3300 tLocal5;
    int nLocal6;
    int nLocal7;
    switch (nArg4)
    {
    case 0:
    case 12:
        sub_000000014040D2A0(pArg1, pArg2);
        if (sub_0000000140F4D580((long long)pArg2, (void*)"s"))
            strcpy((char*)(&tLocal5), "' ");
        else
            strcpy((char*)(&tLocal5), "'s ");
        sub_00000001404C7360(&tLocal4, &tLocal5);
        sub_000000014040D210(pArg1, &tLocal4);
        sub_000000014040D210(pArg1, pArg3);
        return;
    case 1:
        sub_000000014040D2A0(pArg1, pArg3);
        strcpy((char*)(&tLocal5), " de ");
        sub_00000001404C7360(&tLocal4, &tLocal5);
        sub_000000014040D210(pArg1, &tLocal4);
        sub_000000014040D210(pArg1, pArg2);
        return;
    case 2:
        sub_000000014040D2A0(pArg1, pArg2);
        if (sub_0000000140F4D580((long long)pArg2, (void*)"sz"))
            sub_00000001404C7360(&tLocal5, (void*)"' ");
        else
            sub_00000001404C7360(&tLocal5, (void*)"s ");
        sub_00000001404C7360(&tLocal4, &tLocal5);
        sub_000000014040D210(pArg1, &tLocal4);
        sub_000000014040D210(pArg1, pArg3);
        return;
    case 3:
        sub_000000014040D2A0(pArg1, pArg3);
        if (sub_0000000140F4D630(pArg2, (void*)"aeiou"))
            sub_00000001404C7360(&tLocal5, (void*)" d'");
        else
            sub_00000001404C7360(&tLocal5, (void*)" de ");
        sub_00000001404C7360(&tLocal4, &tLocal5);
        sub_000000014040D210(pArg1, &tLocal4);
        sub_000000014040D210(pArg1, pArg2);
        return;
    case 5:
        sub_000000014040D2A0(pArg1, pArg3);
        sub_00000001404C7360(&tLocal5, (void*)" di ");
        sub_00000001404C7360(&tLocal4, &tLocal5);
        sub_000000014040D210(pArg1, &tLocal4);
        sub_000000014040D210(pArg1, pArg2);
        return;
    case 6:
        sub_000000014040D2A0(pArg1, pArg2);
        sub_000000014040D210(pArg1, pArg3);
        return;
    case 10:
        sub_000000014040D2A0(pArg1, pArg3);
        sub_0000000140F4D870((Registry_1409A3300*)(&nLocal7), (void*)"(");
        sub_0000000140F4D870((Registry_1409A3300*)(&nLocal6), &nLocal7);
        sub_000000014040D210(pArg1, &nLocal6);
        sub_000000014040D210(pArg1, pArg2);
        sub_0000000140F4D870((Registry_1409A3300*)(&nLocal7), (void*)")");
        sub_0000000140F4D870((Registry_1409A3300*)(&nLocal6), &nLocal7);
        sub_000000014040D210(pArg1, &nLocal6);
        sub_0000000140F4D870((Registry_1409A3300*)(&nLocal7), (void*)" ");
        sub_0000000140F4D870((Registry_1409A3300*)(&nLocal6), &nLocal7);
        sub_000000014040D210(pArg1, &nLocal6);
        return;
    }
    int nLocal8;
    sub_0000000140F4D870((Registry_1409A3300*)(&nLocal8), (void*)"(");
    int nLocal9;
    sub_0000000140F4D870((Registry_1409A3300*)(&nLocal9), &nLocal8);
    sub_000000014040D2A0(pArg1, &nLocal9);
    sub_000000014040D210(pArg1, pArg2);
    sub_0000000140F4D870((Registry_1409A3300*)(&nLocal8), (void*)")");
    sub_0000000140F4D870((Registry_1409A3300*)(&nLocal9), &nLocal8);
    sub_000000014040D210(pArg1, &nLocal9);
    sub_0000000140F4D870((Registry_1409A3300*)(&nLocal8), (void*)" ");
    sub_0000000140F4D870((Registry_1409A3300*)(&nLocal9), &nLocal8);
    sub_000000014040D210(pArg1, &nLocal9);
    sub_000000014040D210(pArg1, pArg3);
}
