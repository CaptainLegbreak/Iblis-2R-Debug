// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533B8E0;
struct Object_14533B8E0_1;
struct Object_14533B8E0_2;
struct Object_14533B8E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xC];
    unsigned char n0D;                  // 0x0D
};
struct Object_14533B8E0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14533B8E0_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};

extern char g_0000000149CF5A70[];   // 0x0000000149CF5A70
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
int sub_000000014533CFF0(void*, void*);   // 0x000000014533CFF0

// 0x000000014533B8E0
void sub_000000014533B8E0(Object_14533B8E0_2* pArg1, Object_14533B8E0_1* pArg2, unsigned long long nArg3, void* pArg4)
{
    if (!nArg3 || (void*)(nArg3 + 13) > pArg4)
    {
    }
    else
    {
        unsigned char aLocal1[4];
        aLocal1[0] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        aLocal1[1] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        aLocal1[2] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        aLocal1[3] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        unsigned char nLocal2 = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        unsigned char aLocal3[2];
        aLocal3[0] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        aLocal3[1] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        unsigned char aLocal4[2];
        aLocal4[0] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        aLocal4[1] = ((Object_14533B8E0*)nArg3)->n00;
        ++nArg3;
        int nLocal5 = sub_000000014533CFF0(&nArg3, pArg4);
        if (!nArg3)
        {
        }
        else
        {
            ((void (*)(void*, int, int, int, int, int, unsigned short, unsigned short, int, void*))pArg1->p48)(pArg1, pArg2->n1C, pArg2->n20, pArg2->n24, *(int*)((char*)&aLocal1 + 0), nLocal2, *(unsigned short*)((char*)&aLocal3 + 0), *(unsigned short*)((char*)&aLocal4 + 0), nLocal5, pArg1->p50);
            return;
        }
    }
    sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF5A70);
}
