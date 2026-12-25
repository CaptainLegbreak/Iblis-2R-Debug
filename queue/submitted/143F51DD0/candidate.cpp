// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F51DD0;
struct Object_143F51DD0_1;
struct Object_143F51DD0_2;
struct Object_143F51DD0_3;
struct sub_000000014B845040_Static;
struct Object_143F51DD0_3
{
    char _unk0x00[0x10];
};
struct Object_143F51DD0_2
{
    char _unk0x00[0x10];
};
struct Object_143F51DD0_1
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
    char _unk0xA4[0x1BC];
};
struct Object_143F51DD0
{
    char _unk0x00[0x1D8];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x7];
    void* p1E8;                             // 0x1E8
};
struct sub_000000014B845040_Static
{
    ~sub_000000014B845040_Static();   // 0x0000000140335510
    sub_000000014B845040_Static();   // 0x0000000140339830
    void* _unk0x00[3];
};

extern char g_00000001489C77F4[];   // 0x00000001489C77F4
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014040DFB0(void*);   // 0x000000014040DFB0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs its verified types are not declared in this unit
void* sub_00000001415B8C40(void*);   // 0x00000001415B8C40
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x0000000143F51DD0
void sub_0000000143F51DD0(Object_143F51DD0* pArg1)
{
    if (sub_00000001415E72B0(pArg1->p1E8))
    {
        static sub_000000014B845040_Static s_t14B845040;
        int nLocal1 = pArg1->n1DC;
        int nLocal2 = pArg1->n1D8;
        void* pLocal3 = sub_0000000140F44550(0x1044);
        sub_00000001404109E0(&s_t14B845040, pLocal3, nLocal2, nLocal1);
        int nLocal4 = pArg1->n1E0 ? 3 : 0;
        Object_143F51DD0_1 tLocal5;
        sub_000000014040DFB0(&tLocal5);
        tLocal5.nA0 = nLocal4;
        Object_143F51DD0_2 tLocal6;
        Object_143F51DD0_3 tLocal7;
        tLocal7 = *(Object_143F51DD0_3*)sub_000000014069E3F0(pArg1, &tLocal6);
        void* pLocal8 = sub_000000014033DC20(&s_t14B845040);
        Object_143F51DD0_3 tLocal9;
        tLocal9 = tLocal7;
        sub_000000014158FB40(pLocal8, &tLocal9, &tLocal5, g_00000001489C77F4);
    }
    sub_00000001415B8C40(pArg1);
}
