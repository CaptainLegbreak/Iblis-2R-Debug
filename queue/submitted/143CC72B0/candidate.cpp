// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CC72B0;
struct Object_143CC72B0_1;
struct Object_143CC72B0_2;
struct Object_143CD2C50;
struct sub_0000000140384160_Arg;
struct sub_00000001404760B0_Arg;
struct sub_00000001407279C0_Arg;
struct sub_00000001404760B0_Arg
{
    sub_00000001404760B0_Arg(unsigned char);   // 0x00000001404760B0
    sub_00000001404760B0_Arg(const sub_00000001404760B0_Arg&);
    char _unk0x00[0x30];
};
struct sub_00000001407279C0_Arg
{
    sub_00000001407279C0_Arg(unsigned char);   // 0x00000001407279C0
    sub_00000001407279C0_Arg(const sub_00000001407279C0_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143CC72B0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143CC72B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_143CC72B0
{
    char _unk0x00[0x18];
    Object_143CC72B0_2* p18;                // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F017];
    void* p2F040;                           // 0x2F040
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern unsigned char g_00000001485CCE2E;   // 0x00000001485CCE2E
extern void* g_00000001485CD418;   // 0x00000001485CD418
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C5C740();   // 0x0000000143C5C740
bool sub_0000000143C5C770();   // 0x0000000143C5C770
bool sub_0000000143C5CA80();   // 0x0000000143C5CA80
void sub_0000000143C63BD0(void*, unsigned char, unsigned char, sub_00000001407279C0_Arg, sub_00000001407279C0_Arg, sub_00000001404760B0_Arg, sub_00000001404760B0_Arg);   // 0x0000000143C63BD0
void* sub_0000000143C694B0(void*, void*);   // 0x0000000143C694B0
void sub_0000000143CCAEE0(void*);   // 0x0000000143CCAEE0
bool sub_0000000143CCB190(void*);   // 0x0000000143CCB190
void* sub_0000000143CD2C50(Object_143CD2C50*);   // 0x0000000143CD2C50
void* sub_0000000143CD2E20(void*, void*, void*);   // 0x0000000143CD2E20
void* sub_0000000143CD3E30(void*, void*);   // 0x0000000143CD3E30
bool sub_0000000143CD7340(void*, void*);   // 0x0000000143CD7340
bool sub_0000000143CD7390(void*, void*);   // 0x0000000143CD7390
void* sub_0000000143CD76A0(void*);   // 0x0000000143CD76A0
void* sub_0000000143CD77A0(void*);   // 0x0000000143CD77A0
void* sub_0000000143CDC950(void*, void*);   // 0x0000000143CDC950
void* sub_0000000143CDC9A0(void*);   // 0x0000000143CDC9A0
void* sub_0000000143CDCB90(void*);   // 0x0000000143CDCB90
void* sub_0000000143CDCC80(void*, void*);   // 0x0000000143CDCC80
void* sub_0000000143CDCCF0(void*);   // 0x0000000143CDCCF0
void* sub_0000000143CDCD20(void*);   // 0x0000000143CDCD20
void* sub_0000000143CDD150(void*);   // 0x0000000143CDD150
void* sub_0000000143CDDA10(void*);   // 0x0000000143CDDA10
void* sub_0000000143CDDA30(void*);   // 0x0000000143CDDA30
void* sub_0000000143CDE170(void*);   // 0x0000000143CDE170

// 0x0000000143CC72B0
void sub_0000000143CC72B0(Object_143CC72B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143CDDA10(pArg2);
    void* pLocal2;
    sub_0000000143CDC950(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000143CDCC80(pLocal1, &pLocal3);
    for (; sub_0000000143CD7340(&pLocal2, &pLocal3); sub_0000000143CD77A0(&pLocal2))
    {
        void* pLocal4 = sub_0000000143CD76A0(&pLocal2);
        void* pLocal5;
        sub_0000000143CD3E30(&pLocal5, sub_0000000143CDDA30(pLocal4));
        void* pLocal6 = pLocal5;
        void* pLocal7 = pLocal6;
        void* pLocal8 = sub_0000000143CDCCF0(&pArg1->n28);
        void* pLocal9 = sub_0000000143CDC9A0(&pArg1->n28);
        Object_143CC72B0_1* pLocal10 = (Object_143CC72B0_1*)sub_0000000143CD2E20(pLocal9, pLocal8, pLocal7);
        if ((void*)pLocal10 == (void*)sub_0000000143CDCCF0(&pArg1->n28))
        {
            pLocal10 = (Object_143CC72B0_1*)sub_0000000143CD2C50((Object_143CD2C50*)(&pArg1->n28));
            pLocal10->p00 = sub_0000000143CDDA30(pLocal4);
        }
        pLocal10->p08 = sub_0000000143CDE170(pLocal4);
        pLocal10->p10 = sub_0000000143CDCD20(pLocal4);
        sub_0000000143C694B0(&pLocal10->n18, sub_0000000143CDD150(pLocal4));
    }
    Object_143CC72B0_2* pLocal11 = (Object_143CC72B0_2*)sub_0000000143CDCB90(pArg2);
    if (pLocal11 != pArg1->p18)
    {
        sub_0000000143C5CA80();
        if ((void*)pLocal11 != (void*)(&pArg1->p18->n01))
            LogWrite((char const*)"s_ErrorCat", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 169, (char const*)"Unexpected season number jump (%llu -> %llu)", pArg1->p18, pLocal11);
        else if (pLocal11 > nullptr && sub_0000000143C5C740() && !sub_0000000143C5C770() && pArg1->p18 > nullptr)
        {
            Buffer tLocal12;
            unsigned char nLocal13;
            sub_00000001403353E0(&tLocal12, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LadderSeasonHasEnded")), (unsigned long long)sub_0000000140335370(&nLocal13));
            sub_0000000143C63BD0(&tLocal12, 30, 0, sub_00000001407279C0_Arg(g_00000001485CCE2E), sub_00000001407279C0_Arg(g_00000001485CCE2E), sub_00000001404760B0_Arg(g_00000001485CCE2E), sub_00000001404760B0_Arg(g_00000001485CCE2E));
            FreeBuffer(tLocal12);
        }
        pArg1->p18 = pLocal11;
        if (sub_0000000143CD7390(pArg1->p2F040, g_00000001485CD418) && !sub_0000000143CCB190(pArg1))
            pArg1->p20 = (char*)pArg1->p18 - 1;
        sub_0000000143CCAEE0(pArg1);
    }
}
