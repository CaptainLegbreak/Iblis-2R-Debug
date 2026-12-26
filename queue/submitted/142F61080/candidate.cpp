// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ModelAssetCacheTraits;
struct Object_141119BE0;
struct Object_14154FB50;
struct Object_142F60060;
struct Object_142F61080;
struct Object_142F61080_1;
struct Object_142F61080
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
};
struct Object_142F61080_1
{
    void* _unk0x00[5];
    ~Object_142F61080_1();   // 0x0000000142F60890
    Object_142F61080_1(void*, void*, int*);   // 0x0000000142F60060
};

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
struct Class_14110FCC0
{
    void* operator->();   // 0x000000014110FCC0
    void* _unk0x00[1];
};
struct Future_140356950
{
    ~Future_140356950();   // 0x0000000140356950
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
bool sub_00000001415476D0(void*, void*);   // 0x00000001415476D0
void* Object_141549BC0(void*, void*);   // 0x0000000141549BC0
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_0000000142B380A0(void*);   // 0x0000000142B380A0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool TryParse(ModelAssetCacheTraits*, void*, int);   // 0x0000000142F5C260
struct Store_142F61080
{
    Future_140356950 sub_0000000142F5DC40(const Object_142F61080_1*, int, unsigned char);   // 0x0000000142F5DC40
    // iblis: differs a member that hands back a class
};
void sub_0000000142F629E0(void*, void*, void*);   // 0x0000000142F629E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F61080
void sub_0000000142F61080(Object_142F61080* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350());
    void* pLocal2 = c_str(&pArg1->n00);
    void* pLocal3;
    sub_0000000142F629E0(pLocal1, &pLocal3, pLocal2);
    if (sub_00000001415476D0(&pLocal3, 0))
    {
        LogWrite("Render", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp", 137, "Model asset was deleted before the file finished loading! %s", c_str(&pArg1->n00));
        ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
        return;
    }
    if (nArg3 == 3)
    {
        if (pArg1->nBC)
        {
            while (!sub_00000001413AE720(((Class_14110FCC0*)(&pLocal3))->operator->()))
            {
                int nLocal4 = pArg1->nB8;
                void* pLocal6;
                void* pLocal5 = &pLocal6;
                void* pLocal7 = Object_141549BC0(pLocal5, &pLocal3);
                TryParse((ModelAssetCacheTraits*)pLocal7, pArg2, nLocal4);
            }
        }
        else
        {
            void* pLocal8 = sub_0000000141974FF0();
            const Object_142F61080_1* pInput;
            ((Store_142F61080*)pLocal8)->sub_0000000142F5DC40((pInput = &(const Object_142F61080_1&)Object_142F61080_1{sub_0000000142B380A0(&pLocal3), pArg2, &pArg1->nB8}), 0, 1);
        }
    }
    else
    {
        void* pLocal12 = ((Class_14110FCC0*)(&pLocal3))->operator->();
        sub_000000014154FB50((Object_14154FB50*)pLocal12, 4);
    }
    ((sub_000000014316CA30_Value*)(&pLocal3))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
}
