// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140788430;
struct Object_140788430_1;
struct Object_140788430_2;
struct Object_140788430_3;
struct Object_140F51940;
struct Object_140788430_3
{
    void* _unk0x00[6];
};
struct Object_140788430_2
{
    char _unk0x00[0x30C];
    unsigned char n30C;                     // 0x30C
};
struct Object_140788430_1
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_140788430
{
    char _unk0x00[0x30C];
};
struct Object_140F51940
{
    void* _unk0x00[448];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140340B70(void*, void*);   // 0x0000000140340B70
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void* sub_00000001407862C0(void*);   // 0x00000001407862C0
void sub_0000000140787BA0(void*);   // 0x0000000140787BA0
void sub_0000000140788B40(void*, void*, void*);   // 0x0000000140788B40
bool sub_0000000140F518D0(void*);   // 0x0000000140F518D0
unsigned char sub_0000000140F51940(Object_140F51940*);   // 0x0000000140F51940
bool sub_0000000140F51980(void*, void*);   // 0x0000000140F51980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140788430
unsigned char sub_0000000140788430(Object_140788430_1* pArg1, Object_140788430_2* pArg2)
{
    Object_140788430 tLocal1 = {};
    sub_0000000140783820(&tLocal1, *pArg1->p00);
    sub_0000000140340B70(&tLocal1, &pArg2->n30C);
    Object_140F51940 tLocal2;
    sub_00000001407862C0(&tLocal2);
    if (!sub_0000000140F51980(&tLocal1, &tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 380, (char const*)"Failed to load save data for: %s", &tLocal1);
        unsigned char nLocal3 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal3;
    }
    if (sub_0000000140F518D0(&tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 388, (char const*)"Skipping ladder character: %s", &tLocal1);
        unsigned char nLocal4 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal4;
    }
    if (sub_0000000140F51940(&tLocal2))
    {
        LogWrite((char const*)"\"BVT\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp", 393, (char const*)"Skipping dead HC character: %s", &tLocal1);
        unsigned char nLocal5 = 1;
        sub_0000000140787BA0(&tLocal2);
        return nLocal5;
    }
    void* pLocal6 = pArg1->p08;
    Object_140788430_3 tLocal7;
    Object_140788430_3* pLocal8 = &tLocal7;
    int nLocal9;
    void* pLocal10 = sub_00000001403353E0(pLocal8, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&nLocal9));
    sub_0000000140788B40(pLocal6, pLocal10, &tLocal2);
    unsigned char nLocal11 = 1;
    sub_0000000140787BA0(&tLocal2);
    return nLocal11;
}
