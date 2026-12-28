// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Entry14074CAC0;
struct Obj14074CAC0;
struct Object_1419715C0;
struct Object_143823490;
struct Object_143823530_2;
struct Object_1438239D0;
struct sub_0000000140B6F570Strc;
struct Object_14196CBB0;
struct Object_14196CBB0_1;
struct Object_14196CBB0_2;
struct Object_14196CBB0_3;
struct Object_14196CBB0_4;
struct Object_14196CBB0_5;
struct Object_14196CBB0_6;
struct Object_14196CBB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14196CBB0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    Object_14196CBB0* p28;              // 0x28
};
struct Object_14196CBB0_2
{
};
struct Object_14196CBB0_3
{
    long long _unk0x00[2308];
};
struct Object_14196CBB0_4
{
    void* _unk0x00[2];
};
struct Object_14196CBB0_5
{
    void* p00;                          // 0x00
};
struct Object_14196CBB0_6
{
    void* p00;                          // 0x00
    void* _unk0x08[2];
    int n18;                            // 0x18
    int _unk0x1C;
    long long a20[16];
    int nA0;                            // 0xA0
    int _unk0xA4;
    void* _unk0xA8[5];
};

extern char g_000000014600628A[];   // 0x000000014600628A
extern void* g_000000014ADE0028;   // 0x000000014ADE0028
extern int gbWritingCrashReport;   // 0x000000014ADE167C
extern char g_000000014ADE17D0[];   // 0x000000014ADE17D0
extern char g_000000014ADE1FF4[];   // 0x000000014ADE1FF4
void sub_000000014196A560(void**, void*, ...);   // 0x000000014196A560
bool sub_000000014196A7C0();   // 0x000000014196A7C0
int sub_000000014196AF60(void*, void*);   // 0x000000014196AF60
void sub_000000014196B260(void*, int);   // 0x000000014196B260
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419705E0(void*, void*);   // 0x00000001419705E0
void sub_0000000141970620(void*, void*);   // 0x0000000141970620
void sub_0000000141970A00(void*, void*);   // 0x0000000141970A00
void* sub_00000001419715C0(Object_1419715C0*);   // 0x00000001419715C0
void* sub_00000001419718B0(void*, void*);   // 0x00000001419718B0
void sub_0000000141971B40(void*);   // 0x0000000141971B40
namespace crashy { namespace Report {
Entry14074CAC0* attachment(Obj14074CAC0*, int);   // 0x0000000141973390
} }
int sub_00000001419734E0(void*, int, int);   // 0x00000001419734E0
void* sub_0000000141973580(void*);   // 0x0000000141973580
void* sub_00000001419735A0(void*);   // 0x00000001419735A0
namespace crashy { namespace Report {
int num_attachments(char*);   // 0x0000000141973600
} }
bool sub_00000001437D7640();   // 0x00000001437D7640
int sub_000000014381FB00();   // 0x000000014381FB00
void sub_000000014381FB20(int);   // 0x000000014381FB20
namespace crashy {
void SubmitReport(void*, void*);   // 0x00000001438201A0
// iblis: differs this caller does not show the class behind the pointer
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
void LogStackFrames(int, void*, int, void*, void*, unsigned char, unsigned char, int, void*, int);   // 0x0000000143821BB0
// iblis: differs this caller does not show the class behind the pointer
}
namespace crashy {
void LogAllThreads(void(*)(void*,void*), void*, int);   // 0x0000000143821F70
}
void* sub_0000000143823490(Object_143823490*);   // 0x0000000143823490
void sub_0000000143823500(void*);   // 0x0000000143823500
bool open(Object_143823530_2*, void*);   // 0x0000000143823530
namespace crashy { namespace Report {
bool close(sub_0000000140B6F570Strc*);   // 0x0000000143823770
} }
namespace crashy { namespace Report { 
void add_attachment(void*, void*, unsigned char);   // 0x00000001438237F0
// iblis: differs this caller does not show the class behind the pointer
}}
int sub_00000001438239D0(Object_1438239D0*, void*, ...);   // 0x00000001438239D0
namespace NDebugHelp {
unsigned char WriteMiniDump(void*, void*, void*, int);   // 0x00000001438247E0
}
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014196CBB0
int sub_000000014196CBB0(Object_14196CBB0_1* pArg1, void* pArg2)
{
    void* pLocal4 = pArg1->p28->p08;
    int nLocal5 = 2;
    int nLocal6 = sub_00000001419734E0(g_000000014ADE1FF4, 1, 5);
    Object_14196CBB0_2 tLocal8 = {};
    unsigned short nLocal7;
    sub_0000000141970A00(&nLocal7, &tLocal8);
    if (nLocal6)
    {
        int nLocal1 = nLocal5;
        sub_0000000141971B40(&nLocal7);
        return nLocal1;
    }
    gbWritingCrashReport = 1;
    Object_14196CBB0_3 tLocal9;
    sub_0000000143823490((Object_143823490*)(&tLocal9));
    void* pLocal10;
    sub_00000001419718B0(&pLocal10, &tLocal9);
    if (!open((Object_143823530_2*)(&tLocal9), (void*)"Crash.txt"))
    {
        gbWritingCrashReport = 0;
        sub_000000014381FB20(-1);
        int nLocal2 = nLocal5;
        sub_0000000143823500(&tLocal9);
        sub_0000000141971B40(&nLocal7);
        return nLocal2;
    }
    Object_14196CBB0_4 tLocal12;
    void* pLocal11 = &tLocal12;
    sub_000000014196B260(((Object_14196CBB0_5*)sub_00000001419718B0(pLocal11, &tLocal9))->p00, 1);
    sub_000000014196A560(&pLocal10, (void*)"<Exception.Summary:>\n%s", pArg1->p00);
    if ((char)((unsigned char*)pArg1->p08)[0])
    {
        sub_000000014196A560(&pLocal10, (void*)" (%s)", pArg1->p08);
    }
    sub_000000014196A560(&pLocal10, (void*)"\n<:Exception.Summary>\n");
    sub_000000014196A560(&pLocal10, (void*)"<Exception.Assertion:>\n");
    int nLocal13 = 0;
    if (!pLocal4 && !pArg1->p10)
    {
        nLocal13 = pArg1->n1C;
        if (pArg1->n20 == sub_000000014381FB00())
        {
            nLocal13 += 2;
        }
    }
    if (pArg1->p10)
    {
        crashy::LogStackFrames(pArg1->n20, pArg1->p10, pArg1->n18, (void*)sub_000000014196AF60, &tLocal9, 0, 1, 0, 0, 0);
    }
    else
    {
        crashy::LogStackTrace(pArg1->n20, pLocal4, (void*)sub_000000014196AF60, &tLocal9, 0, 1, nLocal13, 0, 0, 0);
    }
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"<:Exception.Assertion>\n");
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"Registers:\n");
    crashy::LogThreadRegisters(pArg1->n20, (void*)sub_000000014196AF60, &tLocal9);
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"Threads:\n");
    crashy::LogAllThreads((void(*)(void*,void*))sub_000000014196AF60, &tLocal9, pArg1->n20);
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"<Exception.DebugModules:>\n");
    crashy::LogModules((void*)sub_000000014196AF60, &tLocal9);
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"<:Exception.DebugModules>\n");
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"<Exception.HashBlock:>\n");
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"DBG-OPTIONS<FunctionsOnly>\n");
    if (pArg1->p10)
    {
        crashy::LogStackFrames(pArg1->n20, pArg1->p10, pArg1->n18, (void*)sub_000000014196AF60, &tLocal9, 0, 0, 0, 0, 0);
    }
    else
    {
        crashy::LogStackTrace(pArg1->n20, pLocal4, (void*)sub_000000014196AF60, &tLocal9, 0, 0, nLocal13, 0, 0, 0);
    }
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"DBG-OPTIONS<>\n");
    sub_0000000141970620(g_000000014ADE17D0, sub_0000000141973580(&tLocal9));
    sub_00000001419705E0(g_000000014ADE17D0, (void*)"/Minidump.dmp");
    unsigned char nLocal14 = NDebugHelp::WriteMiniDump(g_000000014ADE17D0, g_000000014600628A, pArg1->p28, 0);
    if (nLocal14)
    {
        crashy::Report::add_attachment(&tLocal9, g_000000014ADE17D0, 0);
    }
    sub_00000001438239D0((Object_1438239D0*)(&tLocal9), (void*)"<:Exception.HashBlock>\n");
    crashy::Report::close((sub_0000000140B6F570Strc*)(&tLocal9));
    Object_14196CBB0_6 tLocal15;
    sub_00000001419715C0((Object_1419715C0*)(&tLocal15));
    memset(&tLocal15, 0, 200);
    tLocal15.p00 = g_000000014ADE0028;
    tLocal15.n18 |= 4;
    if (sub_000000014196A7C0())
    {
        tLocal15.n18 |= 16;
    }
    int nLocal16 = 0;
    for (; nLocal16 < crashy::Report::num_attachments((char*)(&tLocal9)); ++nLocal16)
    {
        if ((unsigned long long)(long long)nLocal16 < 16)
        {
            tLocal15.a20[nLocal16] = (long long)crashy::Report::attachment((Obj14074CAC0*)(&tLocal9), nLocal16);
            ++tLocal15.nA0;
        }
    }
    if (!sub_00000001437D7640() && true)
    {
        crashy::SubmitReport(sub_00000001419735A0(&tLocal9), &tLocal15);
    }
    gbWritingCrashReport = 0;
    sub_000000014381FB20(-1);
    int nLocal3 = nLocal5;
    sub_0000000143823500(&tLocal9);
    sub_0000000141971B40(&nLocal7);
    return nLocal3;
}
