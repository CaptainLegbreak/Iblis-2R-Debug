// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D7310;
struct Object_1437D7310_1;
struct Object_1437D7310
{
    char _unk0x00[0x11020];
    int n11020;                         // 0x11020
};
struct Object_1437D7310_1
{
    int n00;                            // 0x00
};

void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_0000000143700160(void*, int);   // 0x0000000143700160
namespace SErrStatic { 
void* Get();   // 0x00000001437E1C10
}
void* sub_000000014536A1D0(int);   // 0x000000014536A1D0
void sub_000000014536A230(int, void*);   // 0x000000014536A230
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D7310
void sub_00000001437D7310()
{
    Object_1437D7310* serrstatic = (Object_1437D7310*)SErrStatic::Get();
    void* base = sub_000000014536A1D0(serrstatic->n11020);
    if (base)
    {
        int nLocal4;
        void* pLocal3 = &nLocal4;
        sub_0000000143700160(base, ((Object_1437D7310_1*)sub_00000001414C0AC0(pLocal3, 0))->n00);
        sub_000000014536A230(serrstatic->n11020, 0);
    }
}
