// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Entry14074CAC0;
struct Obj14074CAC0;
struct Object_1419715C0;
struct sub_0000000140B6F570Strc;
struct Object_1419692F0;
struct Object_1419692F0_1;
struct Object_1419692F0_2;
struct Object_1419692F0_3;
struct Object_1419692F0
{
    long long _unk0x00[2308];
};
struct Object_1419692F0_1
{
    void* _unk0x00[2];
};
struct Object_1419692F0_2
{
    void* p00;                          // 0x00
};
struct Object_1419692F0_3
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

extern void* g_000000014ADE0028;   // 0x000000014ADE0028
bool sub_000000014196A7C0();   // 0x000000014196A7C0
void sub_000000014196B260(void*, int);   // 0x000000014196B260
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419715C0(Object_1419715C0*);   // 0x00000001419715C0
void* sub_00000001419718B0(void*, void*);   // 0x00000001419718B0
namespace crashy { namespace Report {
Entry14074CAC0* attachment(Obj14074CAC0*, int);   // 0x0000000141973390
} }
void* sub_00000001419735A0(void*);   // 0x00000001419735A0
namespace crashy { namespace Report {
int num_attachments(char*);   // 0x0000000141973600
} }
bool sub_00000001437D7640();   // 0x00000001437D7640
namespace crashy {
void SubmitReport(void*, void*);   // 0x00000001438201A0
// iblis: differs this caller does not show the class behind the pointer
}
void sub_0000000143823490(void*);   // 0x0000000143823490
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143823500(void*);   // 0x0000000143823500
namespace crashy { namespace Report { 
bool open(void*, void*);   // 0x0000000143823530
// iblis: differs the object is seen here through a placeholder type of this unit
}}
namespace crashy { namespace Report {
bool close(sub_0000000140B6F570Strc*);   // 0x0000000143823770
} }
namespace crashy { namespace Report { 
void add_attachment(void*, void*, unsigned char);   // 0x00000001438237F0
// iblis: differs this caller does not show the class behind the pointer
}}
namespace crashy { namespace Report { 
int printf(void*, void*, ...);   // 0x00000001438239D0
// iblis: differs the object is seen here through a placeholder type of this unit
}}
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001419692F0
unsigned char sub_00000001419692F0(void* pArg1, void* pArg2)
{
    Object_1419692F0 tLocal1;
    sub_0000000143823490(&tLocal1);
    if (!crashy::Report::open(&tLocal1, (void*)"Bug.txt"))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143823500(&tLocal1);
        return (unsigned char)nLocal2;
    }
    Object_1419692F0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_000000014196B260(((Object_1419692F0_2*)sub_00000001419718B0(pLocal3, &tLocal1))->p00, 0);
    crashy::Report::printf(&tLocal1, (void*)"<Jira.Summary:>\n%s\n<:Jira.Summary>\n", pArg1);
    crashy::Report::close((sub_0000000140B6F570Strc*)(&tLocal1));
    if (pArg2)
    {
        crashy::Report::add_attachment(&tLocal1, pArg2, 0);
    }
    Object_1419692F0_3 tLocal5;
    sub_00000001419715C0((Object_1419715C0*)(&tLocal5));
    memset(&tLocal5, 0, 200);
    tLocal5.p00 = g_000000014ADE0028;
    if (sub_000000014196A7C0())
    {
        tLocal5.n18 |= 16;
    }
    int nLocal6 = 0;
    for (; nLocal6 < crashy::Report::num_attachments((char*)(&tLocal1)); ++nLocal6)
    {
        if ((unsigned long long)(long long)nLocal6 < 16)
        {
            tLocal5.a20[nLocal6] = (long long)crashy::Report::attachment((Obj14074CAC0*)(&tLocal1), nLocal6);
            ++tLocal5.nA0;
        }
    }
    if (!sub_00000001437D7640())
    {
        crashy::SubmitReport(sub_00000001419735A0(&tLocal1), &tLocal5);
    }
    unsigned char nLocal7 = 1;
    sub_0000000143823500(&tLocal1);
    return (unsigned char)nLocal7;
}
