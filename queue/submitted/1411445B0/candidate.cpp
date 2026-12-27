

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140675AB0;
struct Object_140680A10;
struct Object_141142B90_11;
struct Object_141142B90_2;
struct Object_141142B90_22;
struct Object_14129F4F0;
struct UNIT;
struct UnitTranslationLayer;
struct Object_1411445B0;
struct Object_1411445B0_1;
struct Object_1411445B0_2;
struct Object_1411445B0_3;
struct Object_1411445B0_4;
struct Object_1411445B0_5;
struct Object_1411445B0_6;
struct Object_1411445B0_7;
struct Object_1411445B0_8;
struct Object_1411445B0_9;
struct Object_1411445B0_10;
struct Object_1411445B0_10;
struct Object_1411445B0_12;
struct Object_1411445B0_12;
struct Object_1411445B0_12;
struct Object_1411445B0_12;
struct Object_1411445B0_16;
struct Object_1411445B0_16;
struct Object_1411445B0_16;
struct Object_1411445B0_16;
struct Object_1411445B0_20;
struct Object_1411445B0_10;
struct Object_1411445B0_12;
struct Object_1411445B0_23;
struct Value_1410630C0
{
    Value_1410630C0(void*);   // 0x00000001410630C0
    // iblis: differs a constructor
    ~Value_1410630C0();   // 0x0000000140679190
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Object_140675AB0
{
    Object_140675AB0(void*);   // 0x0000000140675AB0
    Object_140675AB0(const Object_140675AB0&);
    void* _unk0x00[2];
};
struct Value_140675AB0
{
    Value_140675AB0(void*);   // 0x0000000140675AB0
    // iblis: differs a constructor
    ~Value_140675AB0();   // 0x0000000140679190
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Object_1411445B0
{
    void* _unk0x00[2];
};
struct Object_1411445B0_1
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};
struct Object_1411445B0_2
{
    void* _unk0x00[3];
};
struct Object_1411445B0_3
{
    void* _unk0x00[3];
};
struct Object_1411445B0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1411445B0_5
{
    void* _unk0x00[2];
};
struct Object_1411445B0_6
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};
struct Object_1411445B0_7
{
    long long _unk0x00[10];
};
struct Object_1411445B0_8
{
    void* _unk0x00[3];
};
struct Object_1411445B0_9
{
    long long _unk0x00[24];
};
struct Made_14114E080
{
    long long _unk0x00[12];
};
struct alignas(8) Object_1411445B0_10
{
    void* _unk0x00[12];
};
struct Object_1411445B0_12
{
    void* _unk0x00[2];
};
struct Object_1411445B0_16
{
    Object_1411445B0_16() = default; Object_1411445B0_16(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_1411445B0_20
{
    long long _unk0x00[24];
};
struct Object_1411445B0_23
{
    void* _unk0x00[2];
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct Class_14114E080
{
    Made_14114E080 sub_000000014114E080(UNIT*);   // 0x000000014114E080
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* Object_140675A40(void*, void*);   // 0x0000000140675A40
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730
void sub_0000000141092B90(void*);   // 0x0000000141092B90
bool sub_000000014113DF10(void*, Object_140675AB0);   // 0x000000014113DF10
// iblis: differs an object is passed by value
void* sub_0000000141146510(void*, void*, UNIT*);   // 0x0000000141146510
void BlockUntilStreamingComplete(UnitTranslationLayer*, Object_140675AB0, void*);   // 0x000000014114CD20
// iblis: differs an object is passed by value
void sub_0000000141194EF0(void*, void*);   // 0x0000000141194EF0
void* sub_000000014124F990(void*, int);   // 0x000000014124F990
void* sub_000000014129F4F0(Object_14129F4F0*, void*, void**, void**);   // 0x000000014129F4F0
bool sub_00000001412D3F50(void*, void*);   // 0x00000001412D3F50
void* sub_000000014137B320(void*, void*);   // 0x000000014137B320
void* sub_00000001413846B0(void*);   // 0x00000001413846B0
void* sub_00000001413E3BA0(void*, void*);   // 0x00000001413E3BA0
void* sub_00000001413E8A80(void*, void*, void*);   // 0x00000001413E8A80
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
struct UnitTranslationLayer
{
    static void* BeginCreateUnitInstance(Object_141142B90_22*, void*, void*, Object_1411445B0_16, Object_1411445B0_12, Object_141142B90_2*, int, Object_1411445B0_10, unsigned char, void*);   // 0x0000000141142B90
    // iblis: differs a struct is passed by value
};

extern Object_1411445B0_16 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1411445B0_12 g_0000000145E49368;   // 0x0000000145E49368
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001411445B0
void* sub_00000001411445B0(void* pArg1, void* pArg2, Object_1411445B0_6* pArg3, void* pArg4, Object_1411445B0_1* pArg5, unsigned char nArg6)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal2 = sub_000000014124F990(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
    Object_1411445B0 tLocal3;
    ((Value_1410630C0*)(&tLocal3))->Value_1410630C0::Value_1410630C0(0);
    void* pLocal4 = pArg5->pD8;
    void* pLocal5 = pLocal2;
    Object_1411445B0_2 tLocal6;
    sub_00000001413E8A80(pLocal5, &tLocal6, &pLocal4);
    void* pLocal7 = pLocal2;
    Object_1411445B0_3 tLocal8;
    if (sub_00000001412D3F50(&tLocal6, sub_00000001413E3BA0(pLocal7, &tLocal8)))
    {
        sub_0000000141068730(&tLocal3, &((Object_1411445B0_4*)sub_00000001413846B0(&tLocal6))->n08);
    }
    else
    {
        Object_1411445B0_5 tLocal9;
        ((Value_1410630C0*)(&tLocal9))->Value_1410630C0::Value_1410630C0(0);
        void* pLocal10 = pLocal2;
        ((Class_1410686D0*)sub_000000014137B320(pLocal10, &pLocal4))->operator=(&tLocal9);
        ((SharedRef_140679190*)(&tLocal9))->SharedRef_140679190::~SharedRef_140679190();
        void* pLocal11 = pArg3->pD8;
        Object_1411445B0_8 tLocal13;
        Object_1411445B0_7 tLocal12;
        sub_0000000141194EF0(&tLocal12, sub_000000014129F4F0((Object_14129F4F0*)(&tLocal13), pArg1, &pLocal11, &pLocal4));
        Object_1411445B0_9 tLocal14;
        sub_0000000141146510(pArg1, &tLocal14, (UNIT*)pArg5);
        Object_1411445B0_10 tLocal15;
        Object_1411445B0_10 xTmp201;
        xTmp201 = *(Object_1411445B0_10*)(void*)&(const Made_14114E080&)((Class_14114E080*)pArg1)->sub_000000014114E080((UNIT*)pArg5);
        auto xTmp101 = xTmp201;
        auto xTmp203 = xTmp101;
        tLocal15 = xTmp203;
        int nLocal16 = UnitGetType((UNIT*)pArg5);
        Object_1411445B0_12 tLocal17;
        tLocal17 = g_0000000145E49368;
        Object_1411445B0_12 tLocal18;
        tLocal18 = tLocal17;
        Object_1411445B0_12 tLocal19;
        tLocal19 = tLocal18;
        Object_1411445B0_16 tLocal20;
        tLocal20 = g_0000000145E49358;
        Object_1411445B0_16 tLocal21;
        tLocal21 = tLocal20;
        Object_1411445B0_16 tLocal22;
        tLocal22 = tLocal21;
        Object_1411445B0_20 tLocal24;
        void* pLocal23 = c_str(sub_0000000141146510(pArg1, &tLocal24, (UNIT*)pArg5));
        Object_1411445B0_23 tLocal27;
        ((Class_1410686D0*)(&tLocal3))->operator=(UnitTranslationLayer::BeginCreateUnitInstance((Object_141142B90_22*)pArg1, &tLocal27, pLocal23, tLocal22, tLocal19, 0, nLocal16, tLocal15, nArg6, &tLocal12));
        ((SharedRef_140679190*)(&tLocal27))->SharedRef_140679190::~SharedRef_140679190();
        FreeBuffer(*(Buffer*)(&tLocal24));
        if (nArg6)
        {
            BlockUntilStreamingComplete((UnitTranslationLayer*)pArg1, Object_140675AB0(&tLocal3), (void*)"creating unit clone");
        }
        FreeBuffer(*(Buffer*)(&tLocal14));
        sub_0000000141092B90(&tLocal12);
    }
    Object_140675A40(pArg2, (void*)&(sub_000000014067AF70(&tLocal3) && !sub_000000014113DF10(pArg1, Object_140675AB0(&tLocal3)) ? *(const Value_140675AB0*)(void*)&(const Value_140675AB0&)Value_140675AB0(&tLocal3) : *(const Value_140675AB0*)(void*)&(const Value_1410630C0&)Value_1410630C0(0)));
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
    return pArg2;
}
