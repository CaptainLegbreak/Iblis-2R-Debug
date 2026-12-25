// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405CEF10;
struct Object_1405D1210_1;
struct Object_1405CF000;
struct Object_1405CF000
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
};

extern char g_0000000149E181E0[];   // 0x0000000149E181E0
extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
extern unsigned char g_0000000149E62ED4;   // 0x0000000149E62ED4
void sub_00000001405D1210(Object_1405D1210_1*, int, int, void*);   // 0x00000001405D1210
void* sub_00000001419FEBD0(int);   // 0x00000001419FEBD0

// 0x00000001405CF000
void sub_00000001405CF000(unsigned char nArg1, int nArg2)
{
    if (g_0000000149E62ED4)
    {
        return;
    }
    ++((Object_1405CF000*)g_0000000149E61760)[g_0000000149E62ED0].n08;
    ((Object_1405CF000*)g_0000000149E61760)[g_0000000149E62ED0].n0C += nArg2;
    sub_00000001405D1210((Object_1405D1210_1*)g_0000000149E181E0, 2, nArg2, sub_00000001419FEBD0(nArg1));
}
