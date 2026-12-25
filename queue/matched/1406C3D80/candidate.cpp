// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C7060;
struct Object_1406C91E0_1;
struct Registry_1409A3300;
struct Object_1406C3D80;
struct Object_1406C3D80_1;
struct Object_1406C3D80_2;
struct Object_1406C3D80
{
    char _unk0x00[0x55500];
    unsigned char n55500;               // 0x55500
};
struct Object_1406C3D80_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Object_1406C3D80_2
{
    void* _unk0x00[2];
};

extern char g_0000000149E8A170[];   // 0x0000000149E8A170
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_00000001406C7060(Object_1406C7060*);   // 0x00000001406C7060
void sub_00000001406C72C0(void*, void*, void*);   // 0x00000001406C72C0
void* sub_00000001406C7530(void*, void*);   // 0x00000001406C7530
void* sub_00000001406C7F40(void*);   // 0x00000001406C7F40
void* sub_00000001406C8F40(void*);   // 0x00000001406C8F40
void* sub_00000001406C8FB0(void*);   // 0x00000001406C8FB0
void* sub_00000001406C91E0(Object_1406C91E0_1*, void*, void*);   // 0x00000001406C91E0
void* sub_00000001406C9C20(void*);   // 0x00000001406C9C20

// 0x00000001406C3D80
void* sub_00000001406C3D80(void* pArg1, void* pArg2)
{
    if (sub_00000001406C9C20(sub_00000001406C7F40(g_0000000149E8A170)) == sub_00000001406C8FB0(sub_00000001406C7F40(g_0000000149E8A170)))
    {
        void* pLocal1 = sub_00000001406C7F40(g_0000000149E8A170);
        void* pLocal2 = &((Object_1406C3D80*)sub_00000001406C8F40(sub_00000001406C7F40(g_0000000149E8A170)))->n55500;
        void* pLocal3 = sub_00000001406C8F40(sub_00000001406C7F40(g_0000000149E8A170));
        sub_00000001406C91E0((Object_1406C91E0_1*)pLocal1, pLocal3, pLocal2);
    }
    void* pLocal4 = sub_00000001406C9C20(sub_00000001406C7F40(g_0000000149E8A170));
    Object_1406C3D80_1* pLocal5 = (Object_1406C3D80_1*)sub_00000001406C7060((Object_1406C7060*)sub_00000001406C7F40(g_0000000149E8A170));
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal5->n18), pArg2);
    sub_00000001406C7030((Registry_1409A3300*)(&pLocal5->n38), (void*)"<unknown>");
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal5->n68), (void*)"<unknown>");
    Object_1406C3D80_2 tLocal6;
    sub_00000001406C72C0(pArg1, &pLocal4, sub_00000001406C7530(&tLocal6, pLocal5));
    return pArg1;
}
