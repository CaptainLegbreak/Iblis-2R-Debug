// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B1240;
struct Object_1419B1240_1;
struct Object_1419B1240
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    unsigned short n14;                 // 0x14
    char _unk0x16[0x2];
};
struct Object_1419B1240_1
{
    void* p00;                          // 0x00
};

extern char g_0000000146012400[];   // 0x0000000146012400
void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* sub_00000001419ACC90(void*);   // 0x00000001419ACC90
void* sub_00000001419ACDC0(void*);   // 0x00000001419ACDC0
unsigned char sub_00000001419B0E10(void*, void*, void*, void*, void*);   // 0x00000001419B0E10
void* sub_00000001419B2360(void*, void*);   // 0x00000001419B2360

// 0x00000001419B1240
unsigned short sub_00000001419B1240(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_0000000140883BE0(&pArg2, &pArg3);
    unsigned int nLocal1 = 0;
    for (; sub_00000001419ACC90((Object_1419B1240*)g_0000000146012400 + nLocal1); ++nLocal1)
    {
        void* pLocal3;
        void* pLocal2 = ((Object_1419B1240_1*)sub_00000001419B2360(&pLocal3, pArg1))->p00;
        void* pLocal4 = pLocal2;
        void* pLocal5 = pLocal4;
        void* pLocal6 = pLocal5;
        void* pLocal7 = (char*)sub_00000001419ACC90((Object_1419B1240*)g_0000000146012400 + nLocal1) + ((Object_1419B1240*)g_0000000146012400)[nLocal1].n10;
        void* pLocal8 = sub_00000001419ACC90((Object_1419B1240*)g_0000000146012400 + nLocal1);
        void* pLocal9 = sub_00000001419ACDC0(&pArg3);
        void* pLocal10 = sub_00000001419ACDC0(&pArg2);
        if (sub_00000001419B0E10(pLocal10, pLocal9, pLocal8, pLocal7, pLocal6))
        {
            break;
        }
    }
    short nLocal11 = 0;
    if (sub_00000001419ACC90((Object_1419B1240*)g_0000000146012400 + nLocal1))
    {
        nLocal11 = (short)((Object_1419B1240*)g_0000000146012400)[nLocal1].n14;
    }
    if (nArg4 && nLocal11 & 3)
    {
        nLocal11 = (short)(nLocal11 | 3);
    }
    return (unsigned short)nLocal11;
}
