// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14039A230;
struct Object_14577D1B0;
struct Object_14577D1B0_2;
struct Object_14579F8B0_1;
struct Object_1457A4A20;
struct Object_1457A4A20_1;
struct Object_1457A4CC0;
struct Object_14577B720;
struct Object_14577B720_1;
struct Object_14577B720_2;
struct Object_14577B720_3;
struct Object_14577B720_4;
struct Object_14577B720_5;
struct Object_14577B720_6;
struct Object_14577B720_7;
struct Object_14577B720_8;
struct Object_14577B720_9;
struct Object_14577B720_10;
struct Object_14577B720_11;
struct Object_14577B720
{
    void* _unk0x00[2];
};
struct Object_14577B720_1
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xB0];
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    char _unk0xC8[0x8];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xF7];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x1F];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                 // 0x218
};
struct alignas(8) Object_14577B720_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[2];
};
struct Object_14577B720_3
{
    void* _unk0x00[16];
};
struct Object_14577B720_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xAB];
    unsigned int nBC;                   // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    char _unk0xC8[0x8];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x27];
    int nF8;                            // 0xF8
    char _unk0xFC[0xCC];
    void* p1C8;                         // 0x1C8
    char _unk0x1D0[0x18];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                 // 0x218
};
struct Object_14577B720_5
{
    void* _unk0x00[5];
};
struct Object_14577B720_6
{
    long long _unk0x00[5];
};
struct Object_14577B720_7
{
    void* _unk0x00[3];
};
struct Object_14577B720_8
{
    void* _unk0x00[3];
};
struct Object_14577B720_9
{
    unsigned char n00;                  // 0x00
};
struct Object_14577B720_10
{
    void* _unk0x00[2];
};
struct Object_14577B720_11
{
    void* _unk0x00[3];
};

struct Part_140335510
{
    Part_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    void* aData[5];
};
struct Held_140335510
{
    ~Held_140335510();   // 0x0000000140335510
    Part_140335510 tPart;
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
bool sub_00000001403C6630(void*, void*);   // 0x00000001403C6630
void* sub_00000001403E73E0(void*);   // 0x00000001403E73E0
void* sub_0000000140A5EF10(int*, int*, void*);   // 0x0000000140A5EF10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143EF6B70(void*, void*, void*);   // 0x0000000143EF6B70
void sub_0000000145157A00(void*);   // 0x0000000145157A00
void* sub_000000014577D1B0(Object_14577D1B0*, Object_14577D1B0_2*);   // 0x000000014577D1B0
void sub_000000014577D210(void*, void*);   // 0x000000014577D210
void sub_000000014577D280(void*, void*);   // 0x000000014577D280
void sub_000000014577D2F0(void*, void*);   // 0x000000014577D2F0
void* sub_000000014577D420(void*);   // 0x000000014577D420
void* sub_000000014577D430(void*);   // 0x000000014577D430
void* sub_000000014577D450(void*, void*);   // 0x000000014577D450
void* sub_000000014577D540(void*, void*);   // 0x000000014577D540
void* sub_000000014577D630(void*);   // 0x000000014577D630
void* sub_000000014577D700(void*);   // 0x000000014577D700
void* sub_000000014577D7D0(void*, void*, void*);   // 0x000000014577D7D0
void* sub_000000014577D840(void*, void*, void*);   // 0x000000014577D840
void* sub_000000014577DC90(void*, void*);   // 0x000000014577DC90
void sub_000000014577ECA0(void*);   // 0x000000014577ECA0
void sub_000000014577ECE0(void*);   // 0x000000014577ECE0
void sub_000000014577ED20(void*);   // 0x000000014577ED20
void sub_000000014577ED60(void*);   // 0x000000014577ED60
void sub_000000014577EDA0(void*);   // 0x000000014577EDA0
void sub_000000014577EE40(void*);   // 0x000000014577EE40
void sub_000000014577EE60(void*);   // 0x000000014577EE60
void sub_000000014577EE80(void*);   // 0x000000014577EE80
void sub_000000014577EF00(void*, void*);   // 0x000000014577EF00
bool sub_000000014577EF60(void*);   // 0x000000014577EF60
bool sub_000000014577EFA0(void*);   // 0x000000014577EFA0
bool sub_000000014577EFE0(void*);   // 0x000000014577EFE0
bool sub_000000014577F020(void*);   // 0x000000014577F020
bool sub_000000014577F060(void*);   // 0x000000014577F060
void* sub_000000014577F0A0(void*);   // 0x000000014577F0A0
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
void* sub_000000014577F0E0(void*);   // 0x000000014577F0E0
bool sub_000000014577F330(void*, void*);   // 0x000000014577F330
int sub_000000014577F3A0();   // 0x000000014577F3A0
unsigned char sub_000000014577F3C0(void*, void*);   // 0x000000014577F3C0
void* sub_00000001457801E0(void*, int);   // 0x00000001457801E0
void* sub_000000014579F8B0(void*, Object_14579F8B0_1*);   // 0x000000014579F8B0
void* sub_00000001457A4A20(Object_1457A4A20*, Object_1457A4A20_1*);   // 0x00000001457A4A20
void* sub_00000001457A4BF0(void*, void*);   // 0x00000001457A4BF0
bool sub_00000001457A4CA0(void*);   // 0x00000001457A4CA0
bool sub_00000001457A4CC0(Object_1457A4CC0*);   // 0x00000001457A4CC0
void sub_0000000145A05FD0(void*, void*);   // 0x0000000145A05FD0

// 0x000000014577B720
void* sub_000000014577B720(void* pArg1, Object_14577B720_1* pArg2)
{
    Object_14577B720 tLocal1;
    sub_000000014577D450(&tLocal1, pArg2);
    Object_14577B720_2 tLocal6;
    if (!sub_00000001403975D0(&pArg2->nD0))
    {
        unsigned char nLocal4;
        unsigned char nLocal2;
        unsigned char nLocal3;
        if (sub_000000014577F330(&pArg2->nD0, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"://", Allocator_143E5C680(&nLocal2)) }) && !sub_000000014577F3C0(&pArg2->nD0, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"http://", Allocator_143E5C680(&nLocal3)) }) && !sub_000000014577F3C0(&pArg2->nD0, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"https://", Allocator_143E5C680(&nLocal4)) }))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            {
                LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 61, "Invalid schema: options.customHostName = %s", c_str(&pArg2->nD0));
            }
            unsigned char nLocal5 = 0;
            sub_000000014577D1B0((Object_14577D1B0*)pArg1, (Object_14577D1B0_2*)sub_000000014577D840(&tLocal6.n60, &nLocal5, &tLocal1));
            sub_000000014577EE60(&tLocal6.n60);
            sub_000000014577ECE0(&tLocal1);
            return pArg1;
        }
    }
    Object_14577B720_3 tLocal7;
    sub_00000001457A4A20((Object_1457A4A20*)(&tLocal7), (Object_1457A4A20_1*)pArg2);
    ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n0C = 1;
    Object_14577B720_5 tLocal9;
    void* pLocal8 = sub_00000001457A4BF0(&tLocal7, &tLocal9);
    String_000000014005D040(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0, pLocal8);
    FreeBuffer(*(Buffer*)(&tLocal9));
    ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nF8 = 0;
    void* pLocal10 = &((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0;
    Object_14577B720_6 tLocal12;
    unsigned char nLocal11 = (unsigned char)sub_00000001403BD260(substr((Object_14039A230*)pLocal10, &tLocal12, 0, (void*)4), (void*)"http");
    ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n01 = nLocal11;
    FreeBuffer(*(Buffer*)(&tLocal12));
    if (sub_00000001457A4CA0(&tLocal7) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
    {
        LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 77, "Requested URL: %s", c_str(&pArg2->nD0));
    }
    if (!sub_00000001457A4CC0((Object_1457A4CC0*)(&tLocal7)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
        {
            LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 81, "Invalid deduced URL: %s", c_str(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0));
        }
        unsigned char nLocal13 = 0;
        Object_14577B720_7 tLocal14;
        sub_000000014577D1B0((Object_14577D1B0*)pArg1, (Object_14577D1B0_2*)sub_000000014577D840(&tLocal14, &nLocal13, &tLocal1));
        sub_000000014577EE60(&tLocal14);
        sub_000000014577EE80(&tLocal7);
        sub_000000014577ECE0(&tLocal1);
        return pArg1;
    }
    if (!sub_00000001403975D0(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0))
    {
        unsigned char nLocal15;
        unsigned char nLocal17;
        unsigned char nLocal16;
        if (sub_000000014577F330(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"://", Allocator_143E5C680(&nLocal15)) }) && !sub_000000014577F3C0(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"http://", Allocator_143E5C680(&nLocal16)) }) && !sub_000000014577F3C0(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0, (void*)&(const Held_140335510&)Held_140335510{ Part_140335510((void*)"https://", Allocator_143E5C680(&nLocal17)) }))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            {
                LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 96, "Invalid schema: options.customHostName = %s", c_str(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nD0));
            }
            unsigned char nLocal18 = 0;
            Object_14577B720_8 tLocal19;
            sub_000000014577D1B0((Object_14577D1B0*)pArg1, (Object_14577D1B0_2*)sub_000000014577D840(&tLocal19, &nLocal18, &tLocal1));
            sub_000000014577EE60(&tLocal19);
            sub_000000014577EE80(&tLocal7);
            sub_000000014577ECE0(&tLocal1);
            return pArg1;
        }
    }
    if (!pArg2->n08)
    {
        ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n08 = 1000;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            int nLocal20 = ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n08;
            int nLocal21 = pArg2->n08;
            LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 105, "Options.maxQueueSize: %u is invalid, adjusted it to %u", nLocal21, nLocal20);
        }
    }
    if (!pArg2->nBC)
    {
        ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nBC = 5;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            int nLocal22 = ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nBC;
            int nLocal23 = pArg2->nBC;
            LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 112, "Options.maxBatchSize: %u is invalid, adjusted it to %u", nLocal23, nLocal22);
        }
    }
    if (pArg2->n04 < ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nBC)
    {
        unsigned int nLocal24 = ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nBC;
        ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n04 = nLocal24;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            int nLocal25 = ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n04;
            int nLocal26 = pArg2->n04;
            LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 120, "Options.maxPendingMessages: %u is invalid, adjusted it to %u (should be equal or greater than maxBatchSize)", nLocal26, nLocal25);
        }
    }
    if (!pArg2->nC0)
    {
        ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nC0 = 2;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            int nLocal27 = ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nC0;
            int nLocal28 = pArg2->nC0;
            LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 127, "Options.minBatchSize: %u is invalid, adjusted it to %u", nLocal28, nLocal27);
        }
    }
    if (!pArg2->nC4)
    {
        ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nC4 = 0x1388;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            int nLocal29 = ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->nC4;
            int nLocal30 = pArg2->nC4;
            LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 134, "Options.batchTimeout: %u is invalid, adjusted it to %u", nLocal30, nLocal29);
        }
    }
    if (sub_00000001403C6630(&pArg2->n1C8, sub_00000001403E73E0(&tLocal6.n18)))
    {
        int nLocal31 = 5;
        void* pLocal32;
        int nLocal33;
        sub_0000000143EF6B70(&pLocal32, sub_0000000140A5EF10(&nLocal33, &nLocal31, 0), 0);
        void* pLocal34 = pLocal32;
        ((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->p1C8 = pLocal34;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            void* pLocal35 = sub_0000000140347B20(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->p1C8);
            void* pLocal36 = sub_0000000140347B20(&pArg2->n1C8);
            LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 141, "Options.httpMaxTimeout: %llu is invalid, adjusted it to %llu", pLocal36, pLocal35);
        }
    }
    if (!sub_000000014577EFE0(&pArg2->n1E8))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 146, "Options.platform: not set, using StandardPlatform");
        }
        void* pLocal37 = sub_000000014577D630(&tLocal6.n20);
        sub_000000014577D280(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n1E8, pLocal37);
        sub_000000014577ED60(&tLocal6.n20);
    }
    if (!sub_000000014577F060(&pArg2->n218))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 152, "Options.timeSource not set, using default");
        }
        void* pLocal38 = sub_000000014577D700(&tLocal6.n30);
        sub_000000014577D2F0(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n218, pLocal38);
        sub_000000014577EDA0(&tLocal6.n30);
    }
    if (!sub_000000014577EFA0(&pArg2->n1F8))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 158, "Options.persistence not set, using default");
        }
        void* pLocal39 = sub_00000001457801E0(&tLocal6.n40, 0);
        sub_000000014577EF00(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n1F8, pLocal39);
        sub_0000000145157A00(&tLocal6.n40);
    }
    if (!sub_000000014577F020(&pArg2->n208))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 164, "Options.retryPolicy: not set, using default");
        }
        void* pLocal40 = sub_000000014577D540(&tLocal6.n50, pArg2);
        sub_000000014577D210(&((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n208, pLocal40);
        sub_000000014577ED20(&tLocal6.n50);
    }
    sub_000000014579F8B0(&tLocal6, (Object_14579F8B0_1*)sub_000000014577F0E0(&tLocal1));
    unsigned char nLocal41 = ((Object_14577B720_9*)sub_000000014577D430(&tLocal6))->n00;
    Object_14577B720_10 tLocal42;
    sub_000000014577DC90(&tLocal42, sub_000000014577D420(&tLocal6));
    if (sub_000000014577EF60(&tLocal42))
    {
        void* pLocal43 = &((Object_14577B720_4*)sub_000000014577F0A0(&tLocal1))->n10;
        void* pLocal44 = sub_000000014577F0C0(&tLocal42);
        sub_0000000145A05FD0(pLocal43, pLocal44);
    }
    if (!nLocal41 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
    {
        LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\options.cpp", 182, "Failed to validated default context");
    }
    Object_14577B720_11 tLocal45;
    sub_000000014577D1B0((Object_14577D1B0*)pArg1, (Object_14577D1B0_2*)sub_000000014577D7D0(&tLocal45, &nLocal41, &tLocal1));
    sub_000000014577EE60(&tLocal45);
    sub_000000014577ECA0(&tLocal42);
    sub_000000014577EE40(&tLocal6);
    sub_000000014577EE80(&tLocal7);
    sub_000000014577ECE0(&tLocal1);
    return pArg1;
}
