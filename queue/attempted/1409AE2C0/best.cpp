// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409AE2C0;
struct Object_1409AE2C0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x860];
    int n870;                           // 0x870
};

extern int g_0000000149E90FC8;   // 0x0000000149E90FC8
extern int g_0000000149E90FCC;   // 0x0000000149E90FCC
extern int g_0000000149E90FD0;   // 0x0000000149E90FD0
extern int g_0000000149E90FD4;   // 0x0000000149E90FD4
int DrlgTestClient(void*);   // 0x00000001409A7A30

// 0x00000001409AE2C0
void sub_00000001409AE2C0(Object_1409AE2C0* pArg1)
{
    if (DrlgTestClient(pArg1))
    {
        g_0000000149E90FC8 = pArg1->n0C;
        g_0000000149E90FCC = pArg1->n870;
        return;
    }
    g_0000000149E90FD0 = pArg1->n0C;
    g_0000000149E90FD4 = pArg1->n870;
}
