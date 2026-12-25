// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1444A1AB0)(void*);
struct Object_1444A1AB0;
struct Object_1444A1AB0_1;
struct Object_1444A1AB0_2;
struct Object_1444A1AB0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
};
struct Object_1444A1AB0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_1444A1AB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x107F];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x88F];
    Object_1444A1AB0_2 at1910[1];           // 0x1910
    char _unk0x1948[0x638];
    Object_1444A1AB0_1* p1F80;              // 0x1F80
};

extern Fn_1444A1AB0 g_000000014B8A1668;   // 0x000000014B8A1668
void sub_00000001444A1970(void*);   // 0x00000001444A1970
void sub_00000001444A1B90(void*);   // 0x00000001444A1B90
void sub_00000001444A1EA0(void*, int);   // 0x00000001444A1EA0

// 0x00000001444A1AB0
int sub_00000001444A1AB0(void* pArg1, Object_1444A1AB0* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (nArg3 != 0)
    {
        pArg2->p1F80->n00 = 0;
        pArg2->p1F80->n01 = 0;
        pArg2->p1F80->n02 = 0;
        sub_00000001444A1B90(pArg2);
        sub_00000001444A1970(&pArg2->n1080);
    }
    else
    {
        for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
        {
            pArg2->at1910[nLocal2].n00 = 0;
            sub_00000001444A1EA0(pArg2, nLocal2);
        }
    }
    nLocal1 = g_000000014B8A1668(&pArg2->n00);
    return nLocal1;
}
