// The code of 0x00000001435601A0 with other addresses and constants; the names are placeholders.
struct Object_14358B6B0;
struct Object_14358B6B0_1;
struct Object_14358B6B0_1
{
    char _unk0x00[0xA8];
};
struct Object_14358B6B0
{
    char _unk0x00[0xA8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014358B490(void*);   // 0x000000014358B490
namespace Entry_140ACF580
{
void* Entry_140ACF580(void*, void*);   // 0x000000014358C100
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x000000014358B6B0
void* sub_000000014358B6B0(Object_14358B6B0* pArg1, Object_14358B6B0_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_14358B6B0* pLocal1 = pArg1;
    Object_14358B6B0* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)0xA8, pArg1);
    Object_14358B6B0_1* pLocal4 = pArg2;
    void* pLocal5 = sub_000000014358B490(pLocal4);
    void* pLocal6 = Entry_140ACF580::Entry_140ACF580(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)0xA8, pLocal1);
        Object_14358B6B0_1* pLocal8 = pArg2;
        void* pLocal9 = sub_000000014358B490(pLocal8);
        Entry_140ACF580::Entry_140ACF580(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
