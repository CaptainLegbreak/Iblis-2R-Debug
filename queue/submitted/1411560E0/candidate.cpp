// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411560E0;
struct Object_1411560E0_1;
struct Object_1411560E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1411560E0_1
{
    void* _unk0x00[2];
};


// 0x00000001411560E0
void* sub_00000001411560E0(void* pArg1, int nArg2)
{
    Object_1411560E0 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct MissileReleasePointComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)35;
    *(Object_1411560E0_1*)pArg1 = *(Object_1411560E0_1*)(&tLocal1);
    return pArg1;
}
