#include "D2Assert.h"
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// The report alone: the condition is tested by the statement around it.

struct Mapping_140B55870;
struct Object_142A2DF50;
struct Object_1434F1D20;
struct FILEREC;
struct UseGlob;
struct Object_14351A9B0_1;
struct MD5_CTX;
struct Reader_140AA3080;
struct Object_1434EE0D0;
struct SOVERLAPPED;
struct Object_1434EE0D0_2;
struct Object_1434EE0D0_3;
struct Object_1434EE0D0_4;
struct Object_1434EE0D0_5;
struct Object_1434EE0D0_6;
struct Object_1434EE0D0_7;
struct Object_1434EE0D0_8;
struct Object_1434EE0D0_9;
struct Object_1434EE0D0_10;
struct Object_1434EE0D0_11;
struct Object_1434EE0D0_12;
struct Object_1434EE0D0_13;
struct Object_1434EE0D0_14;
struct Object_1434EE0D0_15;
struct Object_1434EE0D0_16;
struct Object_1434EE0D0_17;
struct Object_1434EE0D0
{
    unsigned int n00;                       // 0x00
};
struct SOVERLAPPED
{
    char _unk0x00[0x8];
    int Offset;                             // 0x08
    char _unk0x0C[0x4];
    void* pEvent;                           // 0x10
};
struct Object_1434EE0D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x10B];
    void* p128;                             // 0x128
    Object_1434EE0D0_11* p130;              // 0x130
    char _unk0x138[0xC];
    int n144;                               // 0x144
    char _unk0x148[0x10];
    int n158;                               // 0x158
    char _unk0x15C[0x20];
    int n17C;                               // 0x17C
    char _unk0x180[0x18];
    void* p198;                             // 0x198
    unsigned int n1A0;                      // 0x1A0
    unsigned int n1A4;                      // 0x1A4
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x57];
    unsigned char n218;                     // 0x218
};
struct Object_1434EE0D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1434EE0D0_4
{
    char _unk0x00[0x1A4];
    int n1A4;                               // 0x1A4
};
struct Object_1434EE0D0_5
{
    char _unk0x00[0x198];
    void* p198;                             // 0x198
};
struct Object_1434EE0D0_6
{
    unsigned char n00;                      // 0x00
};
struct Object_1434EE0D0_7
{
    int n00;                                // 0x00
};
struct Object_1434EE0D0_8
{
    int n00;                                // 0x00
};
struct Object_1434EE0D0_9
{
    char _unk0x00[0x294];
    int n294;                               // 0x294
};
struct Object_1434EE0D0_10
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EE0D0_11
{
    char _unk0x00[0x294];
    int n294;                               // 0x294
    char _unk0x298[0x4C];
    int n2E4;                               // 0x2E4
};
struct Object_1434EE0D0_12
{
    char _unk0x00[0x294];
    int n294;                               // 0x294
};
struct Object_1434EE0D0_13
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1434EE0D0_14
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
};
struct Object_1434EE0D0_15
{
    void* _unk0x00[2];
};
struct Object_1434EE0D0_16
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_1434EE0D0_17
{
    int n00;                                // 0x00
};

struct Lock_1434F09A0
{
    ~Lock_1434F09A0();                      // 0x00000001434FB950
    Lock_1434F09A0(void*);                  // 0x00000001434FAF00
    // iblis: differs a constructor
    void* _unk0x00[1];
};
namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
void* sub_0000000142A2DF50(Object_142A2DF50*, unsigned char, unsigned char);   // 0x0000000142A2DF50
unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10
void sub_00000001434F1D20(Object_1434F1D20*);   // 0x00000001434F1D20
int sub_00000001434F3B70(Reader_140AA3080*, int, long long, unsigned int);   // 0x00000001434F3B70
void* sub_00000001434F4BC0(FILEREC*, unsigned int, void*, void*, int, unsigned int, int, void*, int, int);   // 0x00000001434F4BC0
void sub_00000001434FA470(void*, void*);   // 0x00000001434FA470
void* sub_00000001434FA840(void*, void*);   // 0x00000001434FA840
void* sub_00000001434FB2F0(void*, void*);   // 0x00000001434FB2F0
void* sub_00000001434FB670(UseGlob*);   // 0x00000001434FB670
void sub_00000001434FB870(void*);   // 0x00000001434FB870
void sub_00000001434FBA40(void*);   // 0x00000001434FBA40
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void* sub_00000001434FCF80(void*, int);   // 0x00000001434FCF80
void* sub_00000001434FD020(void*, int);   // 0x00000001434FD020
void* sub_00000001434FD2F0(void*);   // 0x00000001434FD2F0
void sub_00000001434FFBF0(void*);   // 0x00000001434FFBF0
void* sub_000000014351A9B0(Object_14351A9B0_1*, void*, void*);   // 0x000000014351A9B0
void MD5Final(void*, MD5_CTX*);   // 0x000000014351D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
void SErrDisplayError(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments
void SErrSetLastError(unsigned long);   // 0x00000001437D6850
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001434EE0D0
int SFileReadFileEx2(void* handle, void* pArg2, unsigned int bytestoread, Object_1434EE0D0* pArg4, SOVERLAPPED* overlapped, int nArg6, void* pArg7)
{
    if (pArg4)
    {
        pArg4->n00 = 0;
    }
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0x1421, "SFileReadFileEx2(%p, %p, %u, *bytesread, %p, %d, %p)", handle, pArg2, bytestoread, overlapped, nArg6, pArg7);
    }
    void* fileptr;
    sub_00000001434FB2F0(&fileptr, handle);
    if (sub_00000001434FBBC0(&fileptr, 0))
    {
        int nLocal2 = 0;
        sub_00000001434FBA40(&fileptr);
        return nLocal2;
    }
    if (!bytestoread)
    {
        if (overlapped && overlapped->pEvent)
        {
            sub_0000000142A2EF10((Mapping_140B55870*)overlapped->pEvent);
        }
        int nLocal3 = 1;
        sub_00000001434FBA40(&fileptr);
        return nLocal3;
    }
    if (!pArg2)
    {
#line 5167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
        D2_ASSERT_FAIL("buffer");
        SErrSetLastError(87);
        int nLocal4 = 0;
        sub_00000001434FBA40(&fileptr);
        return nLocal4;
    }
    if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p128 && !overlapped)
    {
        void* actualBytesRead = sub_000000014351A9B0((Object_14351A9B0_1*)((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p128, pArg2, &((Object_1434EE0D0_3*)((unsigned long long)bytestoread))->n00);
        if (pArg4)
        {
            pArg4->n00 = *(int*)((char*)&actualBytesRead + 0);
        }
        int nLocal6 = 1;
        sub_00000001434FBA40(&fileptr);
        return nLocal6;
    }
    if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p198 && ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A0 < ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A4 && !overlapped)
    {
        unsigned int nLocal8;
        if (bytestoread < ((Object_1434EE0D0_4*)sub_00000001434FBCA0(&fileptr))->n1A4 - ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A0)
        {
            nLocal8 = bytestoread;
        }
        else
        {
            nLocal8 = ((Object_1434EE0D0_4*)sub_00000001434FBCA0(&fileptr))->n1A4 - ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A0;
        }
        unsigned int satisfybytes = nLocal8;
        memcpy(pArg2, (char*)((Object_1434EE0D0_5*)sub_00000001434FBCA0(&fileptr))->p198 + ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A0, satisfybytes);
        Object_1434EE0D0_7* pLocal12 = (Object_1434EE0D0_7*)(&((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n17C);
        pLocal12->n00 += satisfybytes;
        Object_1434EE0D0_8* pLocal13 = (Object_1434EE0D0_8*)(&((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A0);
        pLocal13->n00 += satisfybytes;
        pArg2 = &((char*)pArg2)[satisfybytes];
        bytestoread -= satisfybytes;
        if (pArg4)
        {
            pArg4->n00 = satisfybytes;
        }
        if (!bytestoread)
        {
            int nLocal14;
            if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1AC && ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1B0 == 4 && ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1B4 != ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n158)
            {
                nLocal14 = 1;
            }
            else
            {
                nLocal14 = 0;
            }
            int nLocal15 = nLocal14;
            if (nLocal15)
            {
                SErrDisplayError(-0x7AEFFF7D, &((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1C, -4, 0, 0, 1, 0, 0x11111111);
            }
            int nLocal16 = !nLocal15;
            sub_00000001434FBA40(&fileptr);
            return nLocal16;
        }
    }
    void* readbuffer = pArg2;
    unsigned int readbytes = bytestoread;
    if (!overlapped)
    {
        Object_1434EE0D0_9* pLocal19 = (Object_1434EE0D0_9*)((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p130;
        Object_1434EE0D0_10* pLocal20 = (Object_1434EE0D0_10*)sub_00000001434FBCA0(&fileptr);
        unsigned int nLocal21;
        if ((unsigned int)(pLocal19->n294 - (pLocal20->n17C & ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p130->n294 - 1)) > 0x1000)
        {
            nLocal21 = 0x1000;
        }
        else
        {
            Object_1434EE0D0_12* pLocal22 = (Object_1434EE0D0_12*)((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p130;
            Object_1434EE0D0_13* pLocal23 = (Object_1434EE0D0_13*)sub_00000001434FBCA0(&fileptr);
            nLocal21 = pLocal22->n294 - (pLocal23->n17C & ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p130->n294 - 1);
        }
        unsigned int desiredreadahead;
        if (bytestoread < (desiredreadahead = nLocal21))
        {
            readbuffer = ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p198;
            readbytes = desiredreadahead;
        }
    }
    if (!readbytes)
    {
        if (overlapped && overlapped->pEvent)
        {
            sub_0000000142A2EF10((Mapping_140B55870*)overlapped->pEvent);
        }
        int nLocal25 = 1;
        sub_00000001434FBA40(&fileptr);
        return nLocal25;
    }
    void* glob;
    sub_00000001434FB670((UseGlob*)(&glob));
    unsigned int useChunkSize = ((Object_1434EE0D0_14*)sub_00000001434FBCE0(&glob))->n14;
    sub_00000001434FBB50(&glob);
    int location = overlapped ? overlapped->Offset : ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n17C;
    unsigned int totalbytesread = 0;
    if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p128 || ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p130->n2E4)
    {
        Object_1434EE0D0_16* requestptr = 0;
        void* pLocal31;
        if (overlapped)
        {
            pLocal31 = overlapped->pEvent;
        }
        else
        {
            void* pLocal32 = operator new(8);
            void* pLocal33 = pLocal32 ? sub_0000000142A2DF50((Object_142A2DF50*)pLocal32, 1, 0) : 0;
            pLocal31 = pLocal33;
        }
        void* event = pLocal31;
        unsigned int blocks = (readbytes + useChunkSize - 1) / useChunkSize;
        unsigned int loop = 0;
        for (; loop < blocks; ++loop)
        {
            int lastblock = loop == blocks - 1;
            unsigned int offset = loop * useChunkSize;
            int bytes = useChunkSize < readbytes - offset ? (int)useChunkSize : readbytes - offset;
            int nLocal40;
            if (!overlapped && lastblock)
            {
                nLocal40 = 0;
            }
            else
            {
                nLocal40 = 1;
            }
            void* pLocal41;
            if (lastblock)
            {
                pLocal41 = event;
            }
            else
            {
                pLocal41 = 0;
            }
            int nLocal42;
            if (overlapped)
            {
                nLocal42 = 0;
            }
            else
            {
                nLocal42 = 1;
            }
            requestptr = (Object_1434EE0D0_16*)sub_00000001434F4BC0((FILEREC*)sub_00000001434FD2F0(&fileptr), location + loop * useChunkSize, &((char*)readbuffer)[offset], readbuffer, bytes, 0x7FFFFFFF, nLocal42, pLocal41, nLocal40, lastblock);
            if (!lastblock)
            {
                totalbytesread += bytes;
            }
        }
        if (overlapped)
        {
            int nLocal43 = 1;
            sub_00000001434FBA40(&fileptr);
            return nLocal43;
        }
        blz::mutex::unlock(&((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n10);
        Object_1434EE0D0_15 _scopeGuard0;
        void* pLocal45;
        sub_00000001434FA470(&_scopeGuard0, sub_00000001434FA840(&pLocal45, &fileptr));
        sub_00000001434FFBF0(event);
        sub_00000001434FB870(&_scopeGuard0);
        totalbytesread += requestptr->n50;
        void* pLocal46 = event;
        void* pLocal47;
        if (pLocal46)
        {
            pLocal47 = sub_00000001434FD020(pLocal46, 1);
        }
        else
        {
            pLocal47 = 0;
        }
        void* pLocal48 = requestptr;
        void* pLocal49;
        if (pLocal48)
        {
            pLocal49 = sub_00000001434FCF80(pLocal48, 1);
        }
        else
        {
            pLocal49 = 0;
        }
    }
    else
    {
        void* archiveptr;
        ((Lock_1434F09A0*)(&archiveptr))->Lock_1434F09A0::Lock_1434F09A0(((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->p130);
        totalbytesread = sub_00000001434F3B70((Reader_140AA3080*)sub_00000001434FD2F0(&fileptr), location, (long long)readbuffer, readbytes);
        ((Lock_1434F09A0*)(&archiveptr))->Lock_1434F09A0::~Lock_1434F09A0();
    }
    if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A8 == ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n144)
    {
        if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1B8 && ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1BC == 2)
        {
            memset(&((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n218, 0, 16);
            MD5Final(&((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n218, (MD5_CTX*)(&((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1C0));
            sub_00000001434F1D20((Object_1434F1D20*)sub_00000001434FD2F0(&fileptr));
        }
        else
        {
            if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1AC && ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1B0 == 2)
            {
                ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1B0 = 4;
            }
        }
    }
    if (overlapped && overlapped->pEvent)
    {
        sub_0000000142A2EF10((Mapping_140B55870*)overlapped->pEvent);
    }
    unsigned int userbytesread = bytestoread < totalbytesread ? bytestoread : totalbytesread;
    if (readbuffer != pArg2)
    {
        memcpy(pArg2, readbuffer, (unsigned long long)userbytesread);
        ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A0 = userbytesread;
        ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1A4 = totalbytesread;
    }
    if (!overlapped)
    {
        Object_1434EE0D0_17* pLocal52 = (Object_1434EE0D0_17*)(&((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n17C);
        pLocal52->n00 += userbytesread;
    }
    if (pArg4)
    {
        pArg4->n00 += userbytesread;
    }
    if (userbytesread != bytestoread)
    {
        int nLocal53 = 1;
        sub_00000001434FBA40(&fileptr);
        return nLocal53;
    }
    int nLocal54;
    if (((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1AC && ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1B0 == 4 && ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1B4 != ((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n158)
    {
        nLocal54 = 1;
    }
    else
    {
        nLocal54 = 0;
    }
    int nLocal55 = nLocal54;
    if (nLocal55)
    {
        SErrDisplayError(-0x7AEFFF7D, &((Object_1434EE0D0_2*)sub_00000001434FBCA0(&fileptr))->n1C, -4, 0, 0, 1, 0, 0x11111111);
    }
    int nLocal56 = !nLocal55;
    sub_00000001434FBA40(&fileptr);
    return nLocal56;
}
