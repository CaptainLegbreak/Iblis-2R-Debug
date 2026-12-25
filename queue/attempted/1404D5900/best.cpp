// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D5900;
struct Object_1404D5900
{
    long long _unk0x00[1];
};

struct Static_1403D3CA0
{
    Static_1403D3CA0();   // 0x00000001403D3CA0
    ~Static_1403D3CA0();   // 0x00000001403D4E00
    void* _unk0x00[1];
};
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
unsigned short sub_00000001404D5E90(unsigned short);   // 0x00000001404D5E90
void* sub_00000001404D9440(int, int);   // 0x00000001404D9440
void* sub_00000001404D9D30(int, int);   // 0x00000001404D9D30
void* sub_00000001404DA0C0(int, int);   // 0x00000001404DA0C0
void* sub_00000001404DA140(int, int);   // 0x00000001404DA140
int sub_00000001404E1570(void*, void*, long long, long long, long long*, int);   // 0x00000001404E1570
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
void* sub_0000000140512880();   // 0x0000000140512880
int sub_00000001405131B0(void*, int, int);   // 0x00000001405131B0

// 0x00000001404D5900
void* sub_00000001404D5900(int nArg1, int nArg2, unsigned char nArg3)
{
    unsigned short nLocal1 = CmdTblGetCmd(nArg1, nArg2);
    static Static_1403D3CA0 s_t149D603B0;
    if (nArg2 == 2 || nArg2 == 3 || nArg2 == 4 || nArg2 == 5)
    {
        if (nLocal1 != 0xFFFF)
        {
            void* pLocal2 = sub_0000000140512880();
            int nLocal3 = sub_0000000140367E00();
            unsigned short nLocal4 = (unsigned short)sub_00000001405131B0(pLocal2, nLocal3, nLocal1);
            Object_1404D5900 tLocal5 = {};
            sub_00000001404E1570(&nLocal4, (void*)1, (long long)(&tLocal5), 8, 0, 8);
            sub_00000001404E2D40(&s_t149D603B0, &tLocal5);
        }
    }
    else
    {
        if (nLocal1 == 0xFFFF || sub_00000001404D5E90(nLocal1) == 0xFFFF)
        {
            sub_00000001404E2D40(&s_t149D603B0, nArg3 ? sub_00000001404D9D30(nArg1, nArg2) : sub_00000001404D9440(nArg1, nArg2));
        }
        else
        {
            void* pLocal6 = nArg3 ? sub_00000001404D9D30(nArg1, nArg2) : sub_00000001404D9440(nArg1, nArg2);
            void* pLocal7 = nArg3 ? sub_00000001404DA140(nArg1, nArg2) : sub_00000001404DA0C0(nArg1, nArg2);
            sub_00000001404109E0(&s_t149D603B0, (void*)"%s+%s", pLocal7, pLocal6);
        }
    }
    return sub_000000014033DC20(&s_t149D603B0);
}
