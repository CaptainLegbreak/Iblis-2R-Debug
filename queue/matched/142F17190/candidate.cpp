// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_14052C7D0_3;
struct Object_143791140;
struct Object_142F17190;
struct Object_142F17190_1;
struct Object_142F17190_2;
struct Object_142F17190_3;
struct Object_142F17190_4;
struct Object_142F17190
{
    void* _unk0x00[3];
};
struct Object_142F17190_1
{
    long long _unk0x00[12];
};
struct Object_142F17190_2
{
    char _unk0x00[0x38018];
    unsigned char n38018;
    char _unk0x38019[0x3];
    unsigned char n3801C;
    char _unk0x3801D[0x3];
    unsigned char n38020;
    char _unk0x38021[0x3];
    unsigned char n38024;
    char _unk0x38025[0x10041B];
    unsigned char n138440;
    char _unk0x138441[0x3];
    unsigned char n138444;
    char _unk0x138445[0x3];
    unsigned char n138448;
    unsigned char n138449;
    char _unk0x13844A[0xD];
    unsigned char n138457;
    unsigned char n138458;
    unsigned char n138459;
    char _unk0x13845A[0x2];
    unsigned char n13845C;
    char _unk0x13845D[0x1];
    unsigned char n13845E;
    unsigned char n13845F;
    char _unk0x138460[0x8];
    unsigned char n138468;
    char _unk0x138469[0x16F];
    unsigned char n1385D8;
    char _unk0x1385D9[0xE27];
    unsigned char n139400;
    char _unk0x139401[0x3];
    unsigned char n139404;
};
struct Object_142F17190_3
{
    void* p00;                          // 0x00
};
struct Object_142F17190_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
extern int g_000000014ADD2A18;   // 0x000000014ADD2A18
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_0000000140345050(void*);   // 0x0000000140345050
void sub_0000000140345710(void*);   // 0x0000000140345710
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
void sub_00000001403E5490(void*, void*);   // 0x00000001403E5490
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
unsigned char sub_00000001404E7BF0(void*, void*, bool*, int);   // 0x00000001404E7BF0
bool sub_000000014052C7D0(void*, void*, Object_14052C7D0_3*, int);   // 0x000000014052C7D0
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
bool sub_000000014143AEF0(void*, void*, void*, int);   // 0x000000014143AEF0
void sub_0000000142D1B6B0(void*, void*, void*, int);   // 0x0000000142D1B6B0
void* sub_0000000142F25950();   // 0x0000000142F25950
void sub_0000000142F33510(void*, void*, void*, int);   // 0x0000000142F33510
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(Object_143791140*, void*, int, int);   // 0x0000000143791140
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0

// 0x0000000142F17190
void sub_0000000142F17190(Object_142F17190_2* pArg1)
{
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140((Object_143791140*)(&pLocal1), sub_0000000142F25950(), 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    void* pLocal3 = bcGetFileSize(&pLocal1);
    if (!pLocal3)
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    Object_142F17190 tLocal4;
    sub_0000000140345050(&tLocal4);
    sub_00000001403E5490(&tLocal4, pLocal3);
    int nLocal5 = (int)(long long)sub_0000000140348280(&tLocal4);
    void* pLocal6 = sub_0000000140347B60(&tLocal4);
    int nLocal8;
    int nLocal7 = bcReadFile(&pLocal1, pLocal6, nLocal5, &nLocal8);
    Object_142F17190_1 tLocal9;
    sub_0000000140354060((Object_140354060*)(&tLocal9), 0, (void*)1024, 0);
    void* pLocal10 = (void*)(unsigned long long)(unsigned int)nLocal8;
    void* pLocal11 = sub_0000000140347B60(&tLocal4);
    sub_0000000140F6A960(&tLocal9, pLocal11, pLocal10);
    if (sub_00000001403DC650(&tLocal9))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal9));
        sub_0000000140345710(&tLocal4);
        sub_0000000143790650(&pLocal1);
        return;
    }
    int nLocal12 = g_000000014ADD2A18;
    sub_0000000142F33510(&tLocal9, (void*)"unitDebugDrawFlags", &nLocal12, 1);
    g_000000014ADD2A18 = nLocal12;
    sub_000000014143AEF0(&tLocal9, (void*)"gridSize", &pArg1->n138440, 1);
    sub_000000014143AEF0(&tLocal9, (void*)"gridStep", &pArg1->n138444, 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"drawGrid", (bool*)(&pArg1->n138448), 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"drawLights", (bool*)(&pArg1->n138449), 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"drawModelBounds", (bool*)(&pArg1->n138457), 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"drawAnimBounds", (bool*)(&pArg1->n138458), 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"drawWorldPosBounds", (bool*)(&pArg1->n138459), 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"drawSkybox", (bool*)(&pArg1->n13845C), 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"m_invertCameraY", (bool*)(&pArg1->n13845E), 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"m_drawGameCameraFrustum", (bool*)(&pArg1->n13845F), 1);
    sub_0000000142D1B6B0(&tLocal9, (void*)"visualDataOverridePath", &pArg1->n138468, 1);
    sub_00000001404E7BF0(&tLocal9, (void*)"zoomByCtrlMouseWheelEnabled", (bool*)(&pArg1->n1385D8), 1);
    void* pLocal13;
    sub_000000014035CE50(&tLocal9, &pLocal13, (void*)"clearColor");
    void* pLocal15;
    void* pLocal14 = &pLocal15;
    void* pLocal16;
    if (sub_0000000140357070(&pLocal13, ((Object_142F17190_3*)sub_00000001403541B0((void**)pLocal14, (void**)View((Object_14035E5A0*)(&tLocal9), &pLocal16)))->p00) && sub_000000014035E5A0((Object_14035E5A0*)(&((Object_142F17190_4*)sub_00000001403574D0(&pLocal13))->n10)))
    {
        void* pLocal17 = &((Object_142F17190_4*)sub_00000001403574D0(&pLocal13))->n10;
        void* pLocal18;
        sub_00000001403FF9C0(pLocal17, &pLocal18);
        sub_000000014052C7D0(&pLocal18, (void*)"r", (Object_14052C7D0_3*)(&pArg1->n38018), 1);
        sub_000000014052C7D0(&pLocal18, (void*)"g", (Object_14052C7D0_3*)(&pArg1->n3801C), 1);
        sub_000000014052C7D0(&pLocal18, (void*)"b", (Object_14052C7D0_3*)(&pArg1->n38020), 1);
        sub_000000014052C7D0(&pLocal18, (void*)"a", (Object_14052C7D0_3*)(&pArg1->n38024), 1);
        ((sub_00000001403FF9C0_Value*)(&pLocal18))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
    void* pLocal19;
    sub_000000014035CE50(&tLocal9, &pLocal19, (void*)"triDensity");
    void* pLocal21;
    void* pLocal20 = &pLocal21;
    void* pLocal22;
    if (sub_0000000140357070(&pLocal19, ((Object_142F17190_3*)sub_00000001403541B0((void**)pLocal20, (void**)View((Object_14035E5A0*)(&tLocal9), &pLocal22)))->p00) && sub_000000014035E5A0((Object_14035E5A0*)(&((Object_142F17190_4*)sub_00000001403574D0(&pLocal19))->n10)))
    {
        void* pLocal23 = &((Object_142F17190_4*)sub_00000001403574D0(&pLocal19))->n10;
        void* pLocal24;
        sub_00000001403FF9C0(pLocal23, &pLocal24);
        sub_000000014052C7D0(&pLocal24, (void*)"min", (Object_14052C7D0_3*)(&pArg1->n139400), 1);
        sub_000000014052C7D0(&pLocal24, (void*)"max", (Object_14052C7D0_3*)(&pArg1->n139404), 1);
        ((sub_00000001403FF9C0_Value*)(&pLocal24))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal9));
    sub_0000000140345710(&tLocal4);
    sub_0000000143790650(&pLocal1);
}
