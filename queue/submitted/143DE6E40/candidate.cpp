// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE6E40;
struct Object_143DE6E40_1;
struct Object_143DE6E40_2;
struct Object_143DE6E40_3;
struct Object_143DE6E40_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143DE6E40_2
{
    void* _unk0x00[3];
};
struct Object_143DE6E40_1
{
    void* _unk0x00[3];
};
struct Object_143DE6E40
{
    char _unk0x00[0x30];
};

extern void* g_0000000149C7F3D0;   // 0x0000000149C7F3D0
extern void* g_0000000149C7F3D8;   // 0x0000000149C7F3D8
extern void* g_0000000149C7F3E0;   // 0x0000000149C7F3E0
extern char g_000000014B7A3728[];   // 0x000000014B7A3728
extern char g_000000014B7A3748[];   // 0x000000014B7A3748
extern char g_000000014B7A3768[];   // 0x000000014B7A3768
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void* sub_00000001408D6900(void*);   // 0x00000001408D6900
void* sub_0000000140BC8AF0(void*, void*);   // 0x0000000140BC8AF0
int sub_0000000141979B90();   // 0x0000000141979B90
int sub_000000014199C060();   // 0x000000014199C060
void* sub_000000014199DD70(int);   // 0x000000014199DD70
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143DE7200(void*);   // 0x0000000143DE7200
bool sub_0000000143DE8480(void*, void*);   // 0x0000000143DE8480
void* sub_0000000143DE84D0(void*);   // 0x0000000143DE84D0
void* sub_0000000143DE8BA0(void*, void*);   // 0x0000000143DE8BA0
void* sub_0000000143DE8C30(void*, void*, void*);   // 0x0000000143DE8C30

// 0x0000000143DE6E40
void sub_0000000143DE6E40(char* pArg1, unsigned int nArg2, char* pArg3, unsigned int nArg4)
{
    int nLocal1 = sub_0000000143DE7200(sub_000000014199DD70(sub_000000014199C060()));
    int nLocal2 = sub_0000000141979B90();
    Object_143DE6E40 tLocal3;
    sub_00000001408D6900(&tLocal3);
    void* pLocal4 = nullptr;
    void* pLocal5 = (void*)"unknown";
    void* pLocal6 = (void*)"unknown";
    switch (nLocal2)
    {
    case 3:
        pLocal4 = g_000000014B7A3748;
        pLocal6 = g_0000000149C7F3D0;
        sub_0000000140BC8AF0(&tLocal3, (void*)"PROD");
        break;
    case 2:
    case 4:
        pLocal4 = g_000000014B7A3768;
        pLocal6 = g_0000000149C7F3D8;
        sub_0000000140BC8AF0(&tLocal3, (void*)"CERT");
        break;
    case 1:
        pLocal4 = g_000000014B7A3728;
        pLocal6 = g_0000000149C7F3E0;
        sub_0000000140BC8AF0(&tLocal3, (void*)"TEST");
        break;
    default:
        LogWrite((char const*)"BGSEnvironmentMap", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSEnvironmentMap.cpp", 106, (char const*)"Unhandled environment: %d", nLocal2);
        sub_0000000140BC8AF0(&tLocal3, (void*)"...");
    }
    if (pLocal4)
    {
        Object_143DE6E40_1 tLocal7;
        sub_0000000143DE8C30(pLocal4, &tLocal7, &nLocal1);
        Object_143DE6E40_2 tLocal8;
        if (sub_0000000143DE8480(&tLocal7, sub_0000000143DE8BA0(pLocal4, &tLocal8)))
            pLocal5 = ((Object_143DE6E40_3*)sub_0000000143DE84D0(&tLocal7))->p08;
        else
            LogWrite((char const*)"BGSEnvironmentMap", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSEnvironmentMap.cpp", 120, (char const*)"Could not find region: %d in endpoint map for environment: %d", nLocal1, nLocal2);
    }
    else
        LogWrite((char const*)"BGSEnvironmentMap", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSEnvironmentMap.cpp", 125, (char const*)"Could not find a map that corresponds to environment: %d", nLocal2);
    if (pArg1 && nArg2 > 0 && !pArg1[0])
        bcStrCopy(pArg1, (void*)(unsigned long long)nArg2, pLocal5);
    if (pArg3 && nArg4 > 0 && !pArg3[0])
        bcStrCopy(pArg3, (void*)(unsigned long long)nArg4, pLocal6);
    if (pArg1 && pArg3)
        LogWrite((char const*)"BGSEnvironmentMap", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSEnvironmentMap.cpp", 140, (char const*)"Environment Status: %s - %s - %s", sub_000000014033DC20(&tLocal3), pArg1, pArg3);
    sub_0000000140877DB0(&tLocal3);
}
