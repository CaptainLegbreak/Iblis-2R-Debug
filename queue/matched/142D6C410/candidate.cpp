// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6C410;
struct Object_142D6C410_1;
struct Object_142D6C410_2;
struct Object_142D6C410
{
    long long _unk0x00[387];
};
struct Object_142D6C410_1
{
    void* p00;                          // 0x00
};
struct Object_142D6C410_2
{
    long long _unk0x00[5];
};

extern int g_000000014B0199B4;   // 0x000000014B0199B4
extern char g_000000014B0199C0[];   // 0x000000014B0199C0
// iblis: differs only its bytes are used here
void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_0000000142D64780(void*, void*);   // 0x0000000142D64780
void sub_0000000142D68120(void*);   // 0x0000000142D68120
void* sub_0000000142D6FDF0(void*);   // 0x0000000142D6FDF0
void* sub_0000000142D71A00(void*);   // 0x0000000142D71A00

// one object in the frame
struct Group_142D6C410_4
{
    void* pLocal4;
    Object_142D6C410_2 tLocal5;
};

// 0x0000000142D6C410
unsigned char sub_0000000142D6C410(Object_142D6C410_1* pArg1, void* pArg2)
{
    if (sub_0000000142D71A00((Object_142D6C410*)g_000000014B0199C0 + g_000000014B0199B4) == sub_0000000142D6FDF0((Object_142D6C410*)g_000000014B0199C0 + g_000000014B0199B4))
    {
        unsigned char nLocal2 = 0;
        sub_0000000140C8B890(pArg2);
        return (unsigned char)nLocal2;
    }
    void* pLocal3 = (Object_142D6C410*)g_000000014B0199C0 + g_000000014B0199B4;
    Group_142D6C410_4 tGroup4;
    tGroup4.pLocal4 = pArg1->p00;
    sub_0000000140C8B2D0(&tGroup4.tLocal5, pArg2);
    sub_0000000142D64780(pLocal3, &tGroup4.pLocal4);
    sub_0000000142D68120(&tGroup4.pLocal4);
    unsigned char nLocal6 = 1;
    sub_0000000140C8B890(pArg2);
    return (unsigned char)nLocal6;
}
