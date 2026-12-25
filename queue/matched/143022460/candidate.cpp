// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E6D8B0;
struct Object_142E6E190;
struct Object_142E6E2A0;
struct ShaderManager;
struct Object_143022460;
struct Object_143022460_1;
struct Object_143022460
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x1DC0];
    unsigned char n1DE0;                // 0x1DE0
    char _unk0x1DE1[0x11D7];
    unsigned char n2FB8;                // 0x2FB8
};
struct Object_143022460_1
{
    void* _unk0x00[2];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern char g_000000014B026BF0[];   // 0x000000014B026BF0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void Reserve(void*, void*);   // 0x0000000142CF9700
void* sub_0000000142E6D8B0(Object_142E6D8B0*);   // 0x0000000142E6D8B0
void sub_0000000142E6DB00(void*, unsigned int, unsigned int);   // 0x0000000142E6DB00
void sub_0000000142E6E190(Object_142E6E190*, float);   // 0x0000000142E6E190
void sub_0000000142E6E2A0(Object_142E6E2A0*, float);   // 0x0000000142E6E2A0
void* sub_000000014302D5D0(void*);   // 0x000000014302D5D0
void sub_000000014302E580(void*, void*);   // 0x000000014302E580
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000143022460
void sub_0000000143022460(Object_143022460* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = nArg4;
    pArg1->n14 = nArg5;
    pArg1->n18 = nArg6;
    pArg1->n1C = nArg7;
    int nLocal1 = pArg1->n18;
    for (; nLocal1 < pArg1->n1C; ++nLocal1)
    {
        void* pLocal2 = (void**)g_000000014B026BF0 + nLocal1;
        void* pLocal3 = operator new(384);
        sub_000000014302E580(pLocal2, pLocal3 ? sub_0000000142E6D8B0((Object_142E6D8B0*)pLocal3) : 0);
        void* pLocal4 = sub_000000014302D5D0(pLocal2);
        int nLocal5 = pArg1->n14;
        int nLocal6 = pArg1->n10;
        sub_0000000142E6DB00(pLocal4, nLocal6, nLocal5);
        void* pLocal7 = sub_000000014302D5D0(pLocal2);
        sub_0000000142E6E190((Object_142E6E190*)pLocal7, 25.0f);
        void* pLocal8 = sub_000000014302D5D0(pLocal2);
        sub_0000000142E6E2A0((Object_142E6E2A0*)pLocal8, 0.00999999978f);
    }
    void* pLocal9 = &pArg1->n2FB8;
    Reserve(pLocal9, (void*)1024);
    void* pLocal10 = sub_0000000142B63A00();
    Object_143022460_1 tLocal11;
    sub_0000000142B6ECA0(&pArg1->n1DE0, sub_0000000142B72160((ShaderManager*)pLocal10, &tLocal11, (void*)"fullscreen_v", (void*)"generate_depth_mips_p"));
    ((SharedRef_1407E4300*)(&tLocal11))->SharedRef_1407E4300::~SharedRef_1407E4300();
}
