// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144AC1ED0)(void*, void*, short, int);
struct Object_144ABE670;
struct Object_144AC1ED0;
struct Object_144AC1ED0_1;
struct Object_144AC1ED0_10;
struct Object_144AC1ED0_11;
struct Object_144AC1ED0_2;
struct Object_144AC1ED0_3;
struct Object_144AC1ED0_4;
struct Object_144AC1ED0_5;
struct Object_144AC1ED0_6;
struct Object_144AC1ED0_7;
struct Object_144AC1ED0_8;
struct Object_144AC1ED0_9;
struct Object_144AC4950;
struct Object_144AC6430;
struct Object_144AC1ED0_11
{
    char _unk0x00[0x18];
};
struct Object_144AC1ED0_10
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0_9
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0_8
{
    char _unk0x00[0x50];
    Fn_144AC1ED0 p50;                       // 0x50
};
struct Object_144AC1ED0_7
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0_6
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0_5
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5();
};
struct Object_144AC1ED0_3
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0_2
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0_1
{
    char _unk0x00[0x10];
};
struct Object_144AC1ED0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
struct Object_144AC6430
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xE7];
    int nF8;                                // 0xF8
    char _unk0xFC[0x7C];
    unsigned char n178;                     // 0x178
};

void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F850(void*, void*);   // 0x0000000144A2F850
void* sub_0000000144A2F8D0(void*, void*);   // 0x0000000144A2F8D0
void* sub_0000000144A2F950(void*, void*);   // 0x0000000144A2F950
void* sub_0000000144A2FC50(void*, void*);   // 0x0000000144A2FC50
void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A31140(void*, void*, void*);   // 0x0000000144A31140
void* sub_0000000144A311C0(void*, void*, void*);   // 0x0000000144A311C0
void* sub_0000000144A31240(void*, void*, void*);   // 0x0000000144A31240
void* sub_0000000144A31540(void*, void*, void*);   // 0x0000000144A31540
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
void* sub_0000000144A63DB0(void*, void*);   // 0x0000000144A63DB0
void* sub_0000000144A64D40(void*, void*, void*);   // 0x0000000144A64D40
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144AC4800(void*, int);   // 0x0000000144AC4800
void sub_0000000144AC4950(Object_144AC4950*, int);   // 0x0000000144AC4950
void sub_0000000144AC6430(Object_144AC6430*, int);   // 0x0000000144AC6430
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACBB40(void*, void*);   // 0x0000000144ACBB40
void* sub_0000000144ACD150(void*, void*, void*);   // 0x0000000144ACD150
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
void sub_0000000144B171A0(void*, int, int, int);   // 0x0000000144B171A0

// 0x0000000144AC1ED0
void sub_0000000144AC1ED0(Object_144AC6430* pArg1, int nArg2, void* pArg3, unsigned short nArg4, int nArg5)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144AC7F90(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 120);
            Object_144AC1ED0 tLocal4;
            void* pLocal5 = sub_0000000144A2F8D0(&tLocal3, sub_0000000144A311C0(&tLocal4, (void*)"event", (void*)"connect_called"));
            Object_144AC1ED0_1 tLocal6;
            void* pLocal7 = sub_0000000144A31240(&tLocal6, (void*)"method", (void*)"Connect");
            void* pLocal8 = sub_0000000144A2F950(pLocal5, pLocal7);
            Object_144AC1ED0_2 tLocal9;
            void* pLocal10 = sub_0000000144A31140(&tLocal9, (void*)"class", (void*)"Connection");
            void* pLocal11 = sub_0000000144A2F850(pLocal8, pLocal10);
            int nLocal12 = sub_0000000144AC1EB0(pArg1);
            Object_144AC1ED0_3 tLocal13;
            void* pLocal14 = sub_0000000144A31600(&tLocal13, (void*)"connection_id", &nLocal12);
            void* pLocal15 = sub_0000000144A2FD10(pLocal11, pLocal14);
            Object_144AC1ED0_4* pLocal16 = (Object_144AC1ED0_4*)sub_0000000144AD2EF0(&pArg1->n10);
            int nLocal17 = pLocal16->Slot5();
            Object_144AC1ED0_5 tLocal18;
            void* pLocal19 = sub_0000000144A315C0(&tLocal18, (void*)"transport_id", &nLocal17);
            void* pLocal20 = sub_0000000144A2FCD0(pLocal15, pLocal19);
            Object_144AC1ED0_6 tLocal21;
            void* pLocal22 = sub_0000000144A31540(&tLocal21, (void*)"address", &pArg3);
            void* pLocal23 = sub_0000000144A2FC50(pLocal20, pLocal22);
            Object_144AC1ED0_7 tLocal24;
            void* pLocal25 = sub_0000000144ACD150(&tLocal24, (void*)"port", &nArg4);
            sub_0000000144ACBB40(pLocal23, pLocal25);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    if (sub_0000000144A376B0(pArg1))
    {
        void* pLocal26 = &pArg1->n178;
        sub_0000000144B171A0(pLocal26, sub_0000000144AC1EB0(pArg1), nArg2, 0xBD5);
        sub_0000000144AC6430(pArg1, 0xBD5);
        return;
    }
    Object_144AC1ED0_8** pLocal27 = (Object_144AC1ED0_8**)sub_0000000144AD2EF0(&pArg1->n10);
    Fn_144AC1ED0 pLocal28 = (*pLocal27)->p50;
    unsigned short nLocal29 = nArg4;
    void* pLocal30 = pArg3;
    int nLocal31 = pLocal28(pLocal27, pLocal30, nLocal29, nArg5);
    if (nLocal31 != 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal32 = sub_0000000144AC7F90(0);
                int nLocal33 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal34;
                sub_0000000144ABE670(&tLocal34, nLocal33, pLocal32, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 139);
                Object_144AC1ED0_9 tLocal35;
                void* pLocal36 = sub_0000000144A63DB0(&tLocal34, sub_0000000144A64D40(&tLocal35, (void*)"event", (void*)"rpc_network_connection_error"));
                Object_144AC1ED0_10 tLocal37;
                void* pLocal38 = sub_0000000144A30EC0(&tLocal37, (void*)"class", (void*)"rpc::Connection");
                void* pLocal39 = sub_0000000144A2F5D0(pLocal36, pLocal38);
                Object_144AC1ED0_11 tLocal40;
                void* pLocal41 = sub_0000000144A31240(&tLocal40, (void*)"method", (void*)"Connect");
                sub_0000000144A2F950(pLocal39, pLocal41);
                sub_0000000144ABE810(&tLocal34);
            }
        } while (0);
        void* pLocal42 = &pArg1->n178;
        sub_0000000144B171A0(pLocal42, sub_0000000144AC1EB0(pArg1), nArg2, nLocal31);
        sub_0000000144AC6430(pArg1, nLocal31);
        return;
    }
    sub_0000000144AC4800(pArg1, 2);
    pArg1->nF8 = nArg2;
    sub_0000000144AC4950((Object_144AC4950*)pArg1, 1);
}
