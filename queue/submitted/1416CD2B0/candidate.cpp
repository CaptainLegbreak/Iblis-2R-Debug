// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416CD2B0;
struct Object_1416CD2B0
{
    void* _unk0x00[3];
};

extern int g_0000000149A20860;   // 0x0000000149A20860
extern void* g_000000014ABD7828;   // 0x000000014ABD7828
void* sub_0000000140442DE0(void*, int, int);   // 0x0000000140442DE0
int sub_0000000140FFFD10(void*, int);   // 0x0000000140FFFD10
void sub_00000001410004D0(int, void*, void*);   // 0x00000001410004D0
int sub_0000000141024B70(void*);   // 0x0000000141024B70
int sub_0000000141025410(void*);   // 0x0000000141025410
void* sub_00000001416CC800();   // 0x00000001416CC800
bool sub_00000001416CC810();   // 0x00000001416CC810
void sub_00000001416CD270();   // 0x00000001416CD270
void* sub_00000001436ED5D0(void*, void*);   // 0x00000001436ED5D0
void sub_00000001436EE810(void*, void*);   // 0x00000001436EE810

// 0x00000001416CD2B0
int sub_00000001416CD2B0(int nArg1, int nArg2)
{
    if (nArg2 == 0 && nArg1 == g_0000000149A20860)
        return 1;
    g_0000000149A20860 = nArg1;
    if (!sub_00000001416CC810())
    {
        int nLocal1;
        int nLocal2;
        sub_00000001410004D0(nArg1, &nLocal1, &nLocal2);
        void* pLocal3 = sub_00000001416CC800();
        Object_1416CD2B0 tLocal4;
        sub_00000001436ED5D0(pLocal3, &tLocal4);
        if (sub_0000000141025410(&tLocal4) <= 800 && sub_0000000141024B70(&tLocal4) <= 600)
        {
            void* pLocal5;
            void* pLocal6 = &pLocal5;
            sub_00000001436EE810(pLocal3, *(void**)sub_0000000140442DE0(pLocal6, nLocal1, nLocal2));
        }
    }
    int nLocal7 = sub_0000000140FFFD10(g_000000014ABD7828, nArg1);
    sub_00000001416CD270();
    return nLocal7;
}
