// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum ECleanupCommonType : int;
struct Object_14343AB60;
struct Object_14347D0F0;
struct Object_14347FEA0_2;
struct Temp;
struct cleanupFunc;
struct Object_1434800C0;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1434800C0
{
    int n00;                            // 0x00
};

struct Temp_1433DA3A0
{
    Temp_1433DA3A0(unsigned char, void*, int);   // 0x00000001433D9EE0
    // iblis: differs a constructor
    ~Temp_1433DA3A0();   // 0x00000001433DA3A0
    alignas(8) char aData[64];
};
extern Object_14347FEA0_2* g_000000014B079EF0;   // 0x000000014B079EF0
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void ucln_common_registerCleanup_58(ECleanupCommonType, cleanupFunc*);   // 0x0000000143434BB0
void* sub_000000014343AB60(Object_14343AB60*);   // 0x000000014343AB60
void* sub_000000014347D0F0(Object_14347D0F0*, Temp, int*);   // 0x000000014347D0F0
// iblis: differs an object made on the spot is handed on
unsigned char sub_000000014347FEA0();   // 0x000000014347FEA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434800C0
void sub_00000001434800C0(Object_1434800C0* pArg1)
{
    !g_000000014B079EF0 || (_wassert(L"uni32Singleton == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uniset_props.cpp", 263), 0);
    void* pLocal1 = operator new(88);
    g_000000014B079EF0 = pLocal1 ? (Object_14347FEA0_2*)sub_000000014347D0F0((Object_14347D0F0*)pLocal1, Temp{ (void*)&(const Temp_1433DA3A0&)Temp_1433DA3A0(1, (void*)L"[:age=3.2:]", -1) }, (int*)pArg1) : 0;
    if (!g_000000014B079EF0)
    {
        pArg1->n00 = 7;
    }
    else
    {
        sub_000000014343AB60((Object_14343AB60*)g_000000014B079EF0);
    }
    ucln_common_registerCleanup_58((ECleanupCommonType)11, (cleanupFunc*)sub_000000014347FEA0);
}
