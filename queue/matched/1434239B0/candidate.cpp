// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143422880;
struct Object_1434239B0;
struct Object_1434239B0_1;
struct Object_1434239B0_1
{
    char _unk0x00[0xE0];
};
struct Object_1434239B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143422880
{
    char _unk0x00[0xE0];
};

extern char g_00000001481D8541[];   // 0x00000001481D8541
extern void* g_000000014B079978;   // 0x000000014B079978
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001433D7BD0(void*);   // 0x00000001433D7BD0
void* sub_0000000143421A10(void*);   // 0x0000000143421A10
void* sub_0000000143421A90(Object_143422880*, void*, void*, char*, void*);   // 0x0000000143421A90
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_0000000143422080(void*, void*);   // 0x0000000143422080
bool sub_0000000143423870();   // 0x0000000143423870
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434239B0
void sub_00000001434239B0(int* pArg1)
{
    (void)(!g_000000014B079978 || (_wassert((wchar_t const*)L"gLocaleCache == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\locid.cpp", 134), 0));
    Object_1434239B0* pLocal1 = (Object_1434239B0*)sub_00000001433D7BD0((void*)0x10A8);
    void* pLocal2;
    if (pLocal1)
    {
        pLocal1->p00 = (void*)19;
        VectorConstructorIterator(&pLocal1->n08, 224, 19, (void(*)(void*))sub_0000000143421A10);
        pLocal2 = &pLocal1->n08;
    }
    else
        pLocal2 = nullptr;
    g_000000014B079978 = pLocal2;
    if (!g_000000014B079978)
    {
        *pArg1 = 7;
        return;
    }
    sub_0000000143434BB0(5, (void*)sub_0000000143423870);
    Object_143422880 tLocal3;
    void* pLocal4 = sub_0000000143421A90(&tLocal3, g_00000001481D8541, nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[18], pLocal4);
    sub_0000000143421FE0(&tLocal3);
    Object_143422880 tLocal5;
    void* pLocal6 = sub_0000000143421A90(&tLocal5, (void*)"en", nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[0], pLocal6);
    sub_0000000143421FE0(&tLocal5);
    Object_143422880 tLocal7;
    void* pLocal8 = sub_0000000143421A90(&tLocal7, (void*)"fr", nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[1], pLocal8);
    sub_0000000143421FE0(&tLocal7);
    Object_143422880 tLocal9;
    void* pLocal10 = sub_0000000143421A90(&tLocal9, (void*)"de", nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[2], pLocal10);
    sub_0000000143421FE0(&tLocal9);
    Object_143422880 tLocal11;
    void* pLocal12 = sub_0000000143421A90(&tLocal11, (void*)"it", nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[3], pLocal12);
    sub_0000000143421FE0(&tLocal11);
    Object_143422880 tLocal13;
    void* pLocal14 = sub_0000000143421A90(&tLocal13, (void*)"ja", nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[4], pLocal14);
    sub_0000000143421FE0(&tLocal13);
    Object_143422880 tLocal15;
    void* pLocal16 = sub_0000000143421A90(&tLocal15, (void*)"ko", nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[5], pLocal16);
    sub_0000000143421FE0(&tLocal15);
    Object_143422880 tLocal17;
    void* pLocal18 = sub_0000000143421A90(&tLocal17, (void*)"zh", nullptr, nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[6], pLocal18);
    sub_0000000143421FE0(&tLocal17);
    Object_143422880 tLocal19;
    void* pLocal20 = sub_0000000143421A90(&tLocal19, (void*)"fr", (void*)"FR", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[7], pLocal20);
    sub_0000000143421FE0(&tLocal19);
    Object_143422880 tLocal21;
    void* pLocal22 = sub_0000000143421A90(&tLocal21, (void*)"de", (void*)"DE", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[8], pLocal22);
    sub_0000000143421FE0(&tLocal21);
    Object_143422880 tLocal23;
    void* pLocal24 = sub_0000000143421A90(&tLocal23, (void*)"it", (void*)"IT", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[9], pLocal24);
    sub_0000000143421FE0(&tLocal23);
    Object_143422880 tLocal25;
    void* pLocal26 = sub_0000000143421A90(&tLocal25, (void*)"ja", (void*)"JP", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[10], pLocal26);
    sub_0000000143421FE0(&tLocal25);
    Object_143422880 tLocal27;
    void* pLocal28 = sub_0000000143421A90(&tLocal27, (void*)"ko", (void*)"KR", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[11], pLocal28);
    sub_0000000143421FE0(&tLocal27);
    Object_143422880 tLocal29;
    void* pLocal30 = sub_0000000143421A90(&tLocal29, (void*)"zh", (void*)"CN", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[12], pLocal30);
    sub_0000000143421FE0(&tLocal29);
    Object_143422880 tLocal31;
    void* pLocal32 = sub_0000000143421A90(&tLocal31, (void*)"zh", (void*)"TW", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[13], pLocal32);
    sub_0000000143421FE0(&tLocal31);
    Object_143422880 tLocal33;
    void* pLocal34 = sub_0000000143421A90(&tLocal33, (void*)"en", (void*)"GB", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[14], pLocal34);
    sub_0000000143421FE0(&tLocal33);
    Object_143422880 tLocal35;
    void* pLocal36 = sub_0000000143421A90(&tLocal35, (void*)"en", (void*)"US", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[15], pLocal36);
    sub_0000000143421FE0(&tLocal35);
    Object_143422880 tLocal37;
    void* pLocal38 = sub_0000000143421A90(&tLocal37, (void*)"en", (void*)"CA", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[16], pLocal38);
    sub_0000000143421FE0(&tLocal37);
    Object_143422880 tLocal39;
    void* pLocal40 = sub_0000000143421A90(&tLocal39, (void*)"fr", (void*)"CA", nullptr, nullptr);
    sub_0000000143422080(&((Object_1434239B0_1*)g_000000014B079978)[17], pLocal40);
    sub_0000000143421FE0(&tLocal39);
}
