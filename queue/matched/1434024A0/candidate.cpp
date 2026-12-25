// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434024A0;
struct Object_1434024A0_1;
struct Object_1434024A0_2;
struct Object_1434024A0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1434024A0_1
{
    char _unk0x00[0x40];
};
struct Object_1434024A0
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_0000000143401200(void*, void*, void*);   // 0x0000000143401200
void sub_0000000143401290(void*);   // 0x0000000143401290
char sub_000000014342C180(void*, int, void*);   // 0x000000014342C180
bool sub_000000014342E710(void*, void*, void*, char, char, void*, void*);   // 0x000000014342E710

// 0x00000001434024A0
unsigned char sub_00000001434024A0(Object_1434024A0_2* pArg1, void* pArg2, int* pArg3)
{
    if (sub_00000001433FEE70(*pArg3))
        return 0;
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg2);
    if (!pLocal1)
    {
        *pArg3 = 1;
        return 0;
    }
    Object_1434024A0 tLocal2;
    sub_0000000140C5D660(&tLocal2);
    Object_1434024A0_1 tLocal3;
    sub_0000000143401200(&tLocal3, pArg1->p08, &tLocal2);
    if (!sub_000000014342C180(&tLocal3, 5, pArg3))
    {
        unsigned char nLocal4 = 0;
        sub_0000000143401290(&tLocal3);
        sub_00000001433DA3A0(&tLocal2);
        return nLocal4;
    }
    void* pLocal5 = pArg1->p08;
    unsigned char nLocal6 = pArg1->n10;
    void* pLocal7 = &pLocal1[Length(pArg2)];
    bool bLocal8 = sub_000000014342E710(pLocal5, pLocal1, pLocal7, nLocal6, 0, &tLocal3, pArg3);
    sub_0000000143401290(&tLocal3);
    sub_00000001433DA3A0(&tLocal2);
    return bLocal8;
}
