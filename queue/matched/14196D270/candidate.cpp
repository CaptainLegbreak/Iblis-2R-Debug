// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Entry14074CAC0;
struct Obj14074CAC0;
struct Object_14196D230;
struct Object_1419715C0;
struct Object_141971860;
struct Object_141971CD0;
struct Object_1438201A0_1;
struct Object_143823530_2;
struct Object_1438237F0;
struct sub_0000000140B6F570Strc;
struct Object_14196D270;
struct Object_14196D270_1;
struct Object_14196D270_2;
struct Object_14196D270_3;
struct Object_14196D270_4;
struct Object_14196D270
{
};
#pragma pack(push, 1)
struct Object_14196D270_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
    Object_14196D270_3* p20;            // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
};
#pragma pack(pop)
struct Object_14196D270_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
};
struct Object_14196D270_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14196D270_4
{
    void* p00;                          // 0x00
    void* _unk0x08[2];
    int n18;                            // 0x18
    int _unk0x1C;
    long long n20;
    int _u28;
    int _u2C;
    int _u30;
    int _u34;
    int _u38;
    int _u3C;
    int _u40;
    int _u44;
    int _u48;
    int _u4C;
    int _u50;
    int _u54;
    int _u58;
    int _u5C;
    int _u60;
    int _u64;
    int _u68;
    int _u6C;
    int _u70;
    int _u74;
    int _u78;
    int _u7C;
    int _u80;
    int _u84;
    int _u88;
    int _u8C;
    int _u90;
    int _u94;
    int _u98;
    int _u9C;
    int nA0;                            // 0xA0
    int _unk0xA4;
    void* _unk0xA8[5];
};

extern char g_000000014600628B[];   // 0x000000014600628B
extern void* g_000000014ADE0028;   // 0x000000014ADE0028
extern char g_000000014ADE2104[];   // 0x000000014ADE2104
extern char g_000000014ADE2110[];   // 0x000000014ADE2110
void sub_000000014196A560(void**, void*, ...);   // 0x000000014196A560
bool sub_000000014196A7C0();   // 0x000000014196A7C0
int sub_000000014196AFA0(void*, void*);   // 0x000000014196AFA0
void sub_000000014196B260(void*, int);   // 0x000000014196B260
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014196D230(Object_14196D230*, void*);   // 0x000000014196D230
void* sub_00000001419705E0(void*, void*);   // 0x00000001419705E0
void sub_0000000141970620(void*, void*);   // 0x0000000141970620
void sub_00000001419708C0(void*, void*);   // 0x00000001419708C0
void* sub_00000001419715C0(Object_1419715C0*);   // 0x00000001419715C0
void sub_0000000141971830(void*);   // 0x0000000141971830
void* sub_0000000141971860(Object_141971860*);   // 0x0000000141971860
void* sub_00000001419718B0(void*, void*);   // 0x00000001419718B0
void sub_0000000141971A00(void*);   // 0x0000000141971A00
void sub_0000000141971CD0(Object_141971CD0**);   // 0x0000000141971CD0
namespace crashy { namespace Report {
Entry14074CAC0* attachment(Obj14074CAC0*, int);   // 0x0000000141973390
} }
int sub_00000001419734E0(void*, int, int);   // 0x00000001419734E0
void* sub_0000000141973560(void*);   // 0x0000000141973560
void* sub_0000000141973580(void*);   // 0x0000000141973580
void* sub_00000001419735A0(void*);   // 0x00000001419735A0
namespace crashy { namespace Report {
int num_attachments(char*);   // 0x0000000141973600
} }
bool sub_00000001437D7640();   // 0x00000001437D7640
int sub_000000014381FB00();   // 0x000000014381FB00
namespace crashy {
bool SubmitReport(void*, Object_1438201A0_1*);   // 0x00000001438201A0
}
namespace crashy {
void LogModules(void*, void*);   // 0x00000001438209B0
}
namespace crashy {
void LogThreadRegisters(int, void*, void*);   // 0x0000000143820C10
}
namespace crashy {
void LogStackTrace(int, void*, void*, void*, unsigned char, unsigned char, int, void*, int, int);   // 0x0000000143821A00
// iblis: differs this caller does not show the class behind the pointer
}
namespace crashy {
void LogAllThreads(void(*)(void*,void*), void*, int);   // 0x0000000143821F70
}
bool open(Object_143823530_2*, void*);   // 0x0000000143823530
namespace crashy { namespace Report {
bool close(sub_0000000140B6F570Strc*);   // 0x0000000143823770
} }
bool add_attachment(Object_1438237F0*, void*, unsigned char);   // 0x00000001438237F0
namespace NDebugHelp {
unsigned char WriteMiniDump(void*, void*, void*, int);   // 0x00000001438247E0
}
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014196D270
void sub_000000014196D270(void* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4, unsigned int nArg5, int nArg6, unsigned char nArg7)
{
    Object_14196D270 tLocal2 = {};
    int nLocal1;
    sub_00000001419708C0(&nLocal1, &tLocal2);
    if ((unsigned int)sub_00000001419734E0(g_000000014ADE2104, 1, 5) > 0)
    {
        sub_0000000141971A00(&nLocal1);
        return;
    }
    Object_14196D270_1 tLocal3;
    sub_0000000141971860((Object_141971860*)(&tLocal3.n28));
    tLocal3.p10 = sub_0000000141973560(&tLocal3.n28);
    sub_00000001419718B0(&tLocal3, tLocal3.p10);
    if (!open((Object_143823530_2*)tLocal3.p10, (void*)"Crash.txt"))
    {
        sub_0000000141971CD0((Object_141971CD0**)(&tLocal3.n28));
        sub_0000000141971A00(&nLocal1);
        return;
    }
    sub_000000014196B260(tLocal3.p00, 1);
    sub_000000014196A560((void**)(&tLocal3), (void*)"<Exception.Summary:>\n%s\n<:Exception.Summary>\n", pArg1);
    if (nArg5 > 0)
    {
        sub_000000014196A560((void**)(&tLocal3), (void*)"<Exception.LineNumber>%u\n", nArg5);
    }
    sub_000000014196A560((void**)(&tLocal3), (void*)"<Exception.Assertion:>\n");
    tLocal3.n18 = sub_000000014381FB00();
    sub_0000000141971830(&tLocal3.p30);
    tLocal3.p30 = tLocal3.p10;
    tLocal3.n38 = 0;
    crashy::LogStackTrace(tLocal3.n18, 0, (void*)sub_000000014196D230, &tLocal3.p30, 0, 0, nArg6 + 1, 0, 0, 0);
    if (!tLocal3.n38)
    {
        sub_000000014196A560((void**)(&tLocal3), (void*)"%s\n", pArg1);
    }
    sub_000000014196A560((void**)(&tLocal3), (void*)"<:Exception.Assertion>\n");
    sub_000000014196A560((void**)(&tLocal3), (void*)"Registers:\n");
    crashy::LogThreadRegisters(tLocal3.n18, (void*)sub_000000014196AFA0, tLocal3.p10);
    sub_000000014196A560((void**)(&tLocal3), (void*)"Threads:\n");
    crashy::LogAllThreads((void(*)(void*,void*))sub_000000014196AFA0, tLocal3.p10, 0);
    sub_000000014196A560((void**)(&tLocal3), (void*)"<Exception.DebugModules:>\n");
    crashy::LogModules((void*)sub_000000014196AFA0, tLocal3.p10);
    sub_000000014196A560((void**)(&tLocal3), (void*)"<:Exception.DebugModules>\n");
    sub_000000014196A560((void**)(&tLocal3), (void*)"<Exception.HashBlock:>\n");
    sub_000000014196A560((void**)(&tLocal3), (void*)"DBG-OPTIONS<FunctionsOnly>\n");
    tLocal3.n38 = 0;
    crashy::LogStackTrace(tLocal3.n18, 0, (void*)sub_000000014196D230, &tLocal3.p30, 0, 0, nArg6 + 1, 0, 0, 0);
    if (!tLocal3.n38)
    {
        sub_000000014196A560((void**)(&tLocal3), (void*)"%s\n", pArg1);
    }
    sub_000000014196A560((void**)(&tLocal3), (void*)"DBG-OPTIONS<>\n");
    sub_000000014196A560((void**)(&tLocal3), (void*)"<:Exception.HashBlock>\n");
    sub_0000000141970620(g_000000014ADE2110, sub_0000000141973580(tLocal3.p10));
    sub_00000001419705E0(g_000000014ADE2110, (void*)"/Minidump.dmp");
    unsigned char nLocal4 = NDebugHelp::WriteMiniDump(g_000000014ADE2110, g_000000014600628B, 0, 0);
    if (nLocal4)
    {
        add_attachment((Object_1438237F0*)tLocal3.p10, g_000000014ADE2110, 0);
    }
    tLocal3.p20 = (Object_14196D270_3*)(&((Object_14196D270_2*)pArg3)[0].n00);
    void* pLocal5 = (void**)pArg3 + (nArg4);
    for (; tLocal3.p20 != pLocal5; tLocal3.p20 = (Object_14196D270_3*)(&tLocal3.p20->n08))
    {
        add_attachment((Object_1438237F0*)tLocal3.p10, tLocal3.p20->p00, 1);
    }
    crashy::Report::close((sub_0000000140B6F570Strc*)tLocal3.p10);
    Object_14196D270_4 tLocal6;
    sub_00000001419715C0((Object_1419715C0*)(&tLocal6));
    memset(&tLocal6, 0, 200);
    tLocal6.p00 = g_000000014ADE0028;
    tLocal6.n18 |= 4;
    if (nArg7)
    {
        tLocal6.n18 |= 1;
    }
    if (sub_000000014196A7C0())
    {
        tLocal6.n18 |= 16;
    }
    tLocal3.n08 = 0;
    for (; tLocal3.n08 < crashy::Report::num_attachments((char*)tLocal3.p10); ++tLocal3.n08)
    {
        if ((unsigned long long)(long long)tLocal3.n08 < 16)
        {
            ((long long*)&tLocal6.n20)[tLocal3.n08] = (long long)crashy::Report::attachment((Obj14074CAC0*)tLocal3.p10, tLocal3.n08);
            ++tLocal6.nA0;
        }
    }
    if (!sub_00000001437D7640())
    {
        crashy::SubmitReport(sub_00000001419735A0(tLocal3.p10), (Object_1438201A0_1*)(&tLocal6));
    }
    sub_0000000141971CD0((Object_141971CD0**)(&tLocal3.n28));
    sub_0000000141971A00(&nLocal1);
}
