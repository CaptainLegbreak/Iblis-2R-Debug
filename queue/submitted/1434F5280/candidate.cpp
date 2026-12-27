// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Mapping_140B55870;
struct Object_14351A9B0_1;
struct Object_14351AAC0_1;
struct Reader_140AA3080;
struct sub_000000014033A950_Object;
struct Object_1434F5280;
struct Object_1434F5280_1;
struct Object_1434F5280_2;
struct Object_1434F5280
{
    char _unk0x00[0x1420];
    unsigned char n1420;                // 0x1420
    char _unk0x1421[0x27];
    unsigned char n1448;                // 0x1448
};
struct Object_1434F5280_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    Object_1434F5280_2* p18;            // 0x18
    unsigned int n20;                   // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    unsigned int n48;                   // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
};
struct Object_1434F5280_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x117];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
bool sub_0000000142A2DCA0(void*, void*);   // 0x0000000142A2DCA0
unsigned long sub_0000000142A2EF10(Mapping_140B55870*);   // 0x0000000142A2EF10
void* sub_00000001434F01A0();   // 0x00000001434F01A0
int sub_00000001434F3B70(Reader_140AA3080*, int, long long, unsigned int);   // 0x00000001434F3B70
int sub_00000001434F4DE0(void*, void*);   // 0x00000001434F4DE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434F5010(void*, int, void*, void*, void*);   // 0x00000001434F5010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434F9700(void**, unsigned int*, void*);   // 0x00000001434F9700
void* sub_00000001434FBCC0(void*);   // 0x00000001434FBCC0
void* sub_00000001434FCF80(void*, int);   // 0x00000001434FCF80
void sub_00000001434FE6D0(void*, void*);   // 0x00000001434FE6D0
void* sub_000000014351A9B0(Object_14351A9B0_1*, void*, void*);   // 0x000000014351A9B0
namespace IOCursorUnit {
void* Seek(Object_14351AAC0_1*, long long, int);   // 0x000000014351AAC0
}

struct Value_1434F5280_1
{
    ~Value_1434F5280_1();   // 0x00000001434FBB20
    unsigned char a00;
};
struct Value_1434F5280_2
{
    ~Value_1434F5280_2();   // 0x000000014033A950
    void* a00;
};
Value_1434F5280_1 sub_00000001434FB640();   // 0x00000001434FB640
// iblis: differs the object is seen here through a placeholder type of this unit
Value_1434F5280_2 Lock_143E5C680(void*);   // 0x0000000140339D20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434F5280
int sub_00000001434F5280(void* pArg1)
{
    Object_1434F5280* sfilestatic = (Object_1434F5280*)sub_00000001434F01A0();
    void* lastarchive = 0;
    int lastarchivelocation = 0;
    while (!sub_000000014033AD00(&sfilestatic->n1448))
    {
        void* urgentreq;
        void* nextreq;
        unsigned int lowcompletetime;
        sub_00000001434F5010(lastarchive, lastarchivelocation, &nextreq, &urgentreq, &lowcompletetime);
        unsigned int millisecondSleepTime = 250;
        bool haveurgent = urgentreq && lowcompletetime <= 1000;
        bool havenext = nextreq && sub_00000001434F4DE0(nextreq, &millisecondSleepTime);
        if (!haveurgent && !havenext)
        {
            void* pLocal10;
            sub_0000000142A2DCA0(&sfilestatic->n1420, sub_00000001434F9700(&pLocal10, &millisecondSleepTime, 0));
            continue;
        }
        Object_1434F5280_1* request = haveurgent ? (Object_1434F5280_1*)urgentreq : (Object_1434F5280_1*)nextreq;
        {
        Value_1434F5280_1 cd = sub_00000001434FB640();
        sub_00000001434FE6D0(sub_00000001434FBCC0(&cd), request);
        }
        {
        Value_1434F5280_2 lock = Lock_143E5C680(&request->p18->n10);
        lastarchive = request->p18->p130;
        lastarchivelocation = request->n24;
        void* readbuffer = request->p38;
        unsigned int bytestoread = request->n48;
        if (readbuffer)
        {
            void* handle = request->p18->p128;
            if (!handle)
            {
                request->n50 = sub_00000001434F3B70((Reader_140AA3080*)request->p18, request->n20, (long long)readbuffer, bytestoread);
            }
            else
            {
                IOCursorUnit::Seek((Object_14351AAC0_1*)handle, (unsigned long long)request->n20, 0);
                request->n50 = (int)(long long)sub_000000014351A9B0((Object_14351A9B0_1*)handle, readbuffer, (void*)(unsigned long long)bytestoread);
            }
        }
        else
        {
            request->n50 = 0;
        }
        }
        void* event = request->p10;
        if (request->n4C)
        {
            void* pLocal18 = request;
            void* pLocal19;
            if (pLocal18)
            {
                pLocal19 = sub_00000001434FCF80(pLocal18, 1);
            }
            else
            {
                pLocal19 = 0;
            }
        }
        if (event)
        {
            sub_0000000142A2EF10((Mapping_140B55870*)event);
        }
    }
    sub_000000014033ABD0(&sfilestatic->n1448, 0);
    return 0;
}
