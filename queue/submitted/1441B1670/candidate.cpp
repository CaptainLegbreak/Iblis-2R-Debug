// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B06E0;
struct Object_1441B06E0_1;
struct Object_1441B0C10;
struct Object_1441B0C10_1;
struct Object_1441B1670;
struct Object_1441B1670_1;
struct Object_1441B1670_2;
struct Object_1441B1670_3;
struct Object_1441B1670_4;
struct Object_1441B1670_5;
struct Object_1441B1670
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1441B1670_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1441B1670_2
{
    void* _unk0x00[4];
};
struct Object_1441B1670_3
{
    void* _unk0x00[3];
};
struct Object_1441B1670_4
{
    void* _unk0x00[3];
};
struct Object_1441B1670_5
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74
void* sub_000000014414D770(void*);   // 0x000000014414D770
void sub_00000001441B0250(void*);   // 0x00000001441B0250
int sub_00000001441B02C0(void*, int);   // 0x00000001441B02C0
void sub_00000001441B06E0(Object_1441B06E0*, Object_1441B06E0_1*);   // 0x00000001441B06E0
void sub_00000001441B07B0(void*, unsigned short);   // 0x00000001441B07B0
void sub_00000001441B0C10(Object_1441B0C10*, Object_1441B0C10_1*);   // 0x00000001441B0C10
void sub_00000001441B11D0(void*, void*, void*, void*);   // 0x00000001441B11D0

// 0x00000001441B1670
void sub_00000001441B1670(Object_1441B1670_1* pArg1, Object_1441B1670_5* pArg2, void* pArg3, void* pArg4)
{
    Object_1441B1670 tLocal1;
    sub_000000014414D770(&tLocal1);
    int nLocal2 = sub_00000001441B02C0(&tLocal1, pArg1->n08 * 2 + 1);
    if (nLocal2)
    {
        g_000000014B88EA74 = nLocal2;
        sub_00000001441B0250(&tLocal1);
        return;
    }
    Object_1441B1670_2 tLocal3;
    sub_000000014414D770(&tLocal3);
    Object_1441B1670_3 tLocal4;
    sub_000000014414D770(&tLocal4);
    Object_1441B1670_4 tLocal5;
    sub_000000014414D770(&tLocal5);
    nLocal2 = sub_00000001441B02C0(&tLocal3, tLocal1.n08);
    if (nLocal2)
    {
        g_000000014B88EA74 = nLocal2;
        sub_00000001441B0250(&tLocal5);
        sub_00000001441B0250(&tLocal4);
        sub_00000001441B0250(&tLocal3);
        sub_00000001441B0250(&tLocal1);
        return;
    }
    nLocal2 = sub_00000001441B02C0(&tLocal4, tLocal1.n08);
    if (nLocal2)
    {
        g_000000014B88EA74 = nLocal2;
        sub_00000001441B0250(&tLocal5);
        sub_00000001441B0250(&tLocal4);
        sub_00000001441B0250(&tLocal3);
        sub_00000001441B0250(&tLocal1);
        return;
    }
    nLocal2 = sub_00000001441B02C0(&tLocal5, tLocal1.n08);
    if (nLocal2)
    {
        g_000000014B88EA74 = nLocal2;
        sub_00000001441B0250(&tLocal5);
        sub_00000001441B0250(&tLocal4);
        sub_00000001441B0250(&tLocal3);
        sub_00000001441B0250(&tLocal1);
        return;
    }
    sub_00000001441B07B0(&tLocal1, 1);
    unsigned char nLocal6 = 1;
    unsigned int nLocal7 = pArg2->n08;
    unsigned int nLocal8;
    while ((nLocal8 = nLocal7, --nLocal7, nLocal8))
    {
        unsigned int nLocal9 = 0x8000;
        do
        {
            if (!nLocal6)
            {
                sub_00000001441B06E0((Object_1441B06E0*)(&tLocal3), (Object_1441B06E0_1*)(&tLocal1));
                sub_00000001441B0C10((Object_1441B0C10*)(&tLocal1), (Object_1441B0C10_1*)(&tLocal3));
                sub_00000001441B11D0(&tLocal1, pArg3, &tLocal4, &tLocal5);
            }
            if (((unsigned short*)pArg2->p00)[nLocal7] & nLocal9)
            {
                sub_00000001441B0C10((Object_1441B0C10*)(&tLocal1), (Object_1441B0C10_1*)pArg1);
                sub_00000001441B11D0(&tLocal1, pArg3, &tLocal4, &tLocal5);
                nLocal6 = 0;
            }
            nLocal9 = nLocal9 >> 1;
        } while (nLocal9);
    }
    sub_00000001441B06E0((Object_1441B06E0*)pArg4, (Object_1441B06E0_1*)(&tLocal1));
    sub_00000001441B0250(&tLocal5);
    sub_00000001441B0250(&tLocal4);
    sub_00000001441B0250(&tLocal3);
    sub_00000001441B0250(&tLocal1);
}
