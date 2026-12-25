// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BCA0;
struct Object_14347FEA0;
struct Object_14347FBB0;
struct Object_14347FBB0_1;
struct Object_14347FBB0
{
    long long _unk0x00[2];
};
struct Object_14347FBB0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern Object_14347FEA0 g_000000014B079E30[];   // 0x000000014B079E30
void sub_000000014347CC70(int, void*);   // 0x000000014347CC70
void sub_0000000143481400(Object_14342BCA0*, void(*)(int,void*), int, int*);   // 0x0000000143481400
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014347FBB0
void* sub_000000014347FBB0(int nArg1, void* pArg2)
{
    nArg1 >= 0 && nArg1 < 12 || (_wassert(L"src >=0 && src<UPROPS_SRC_COUNT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uniset_props.cpp", 254), 0);
    Object_14347FBB0_1* pLocal1 = (Object_14347FBB0_1*)((Object_14347FBB0*)g_000000014B079E30 + nArg1);
    sub_0000000143481400((Object_14342BCA0*)(&pLocal1->n08), (void(*)(int,void*))sub_000000014347CC70, nArg1, (int*)pArg2);
    return pLocal1->p00;
}
