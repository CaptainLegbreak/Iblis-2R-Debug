// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F45C0;
struct Object_1403F45C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
void sub_00000001403F3860(int, int, unsigned char);   // 0x00000001403F3860
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x00000001403F45C0
void sub_00000001403F45C0(void* pArg1, int nArg2)
{
    Object_1403F45C0 tLocal1;
    sub_000000014090B9F0(pArg1, &tLocal1);
    for (int nLocal2 = tLocal1.n04 + 2; nLocal2 < tLocal1.n04 + tLocal1.n0C + 5; nLocal2 += 5)
    {
        for (int nLocal3 = tLocal1.n00 + 3; nLocal3 < tLocal1.n00 + tLocal1.n08 + 5; nLocal3 += 5)
        {
            int nLocal4 = sub_000000014090D6E0(pArg1, nLocal3, nLocal2);
            int nLocal5 = nLocal3;
            int nLocal6 = nLocal2;
            sub_00000001409D1500(&nLocal5, &nLocal6);
            sub_00000001403F3860(nLocal5, nLocal6, 70);
            nLocal5 -= g_0000000149D35D80 + 7;
            nLocal6 -= g_0000000149D35D84;
            sub_00000001416D4C10(nLocal5, nLocal6, (void*)"%d", nLocal4);
        }
    }
}
