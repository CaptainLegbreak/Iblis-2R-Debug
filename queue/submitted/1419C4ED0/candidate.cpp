// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140883B40;
struct Object_14088A6C0;
struct Object_1419C4ED0;
struct Object_1419C4ED0_1;
struct Object_1419C4ED0
{
    char _unk0x00[0x8];
    Object_1419C4ED0_1* p08;            // 0x08
};
struct Object_1419C4ED0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

struct Temp_140886B70
{
    Temp_140886B70(void*);   // 0x0000000140885AA0
    // iblis: differs a constructor
    ~Temp_140886B70();   // 0x0000000140886B70
    alignas(8) char aData[40];
};
Temp_140886B70 Member_145A51020_50();   // 0x0000000140885C30
// iblis: differs a constructor
void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void* sub_000000014088A6C0(Object_14088A6C0*);   // 0x000000014088A6C0

// 0x00000001419C4ED0
void* sub_00000001419C4ED0(Object_1419C4ED0* pArg1, void* pArg2)
{
    sub_00000001408858D0((Object_140883B40*)pArg2, (void*)&(const Temp_140886B70&)(pArg1->p08 ? Temp_140886B70(sub_000000014088A6C0((Object_14088A6C0*)(&pArg1->p08->n28))) : Member_145A51020_50()));
    return pArg2;
}
