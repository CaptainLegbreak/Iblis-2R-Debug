// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1457F4EA0;
struct Object_14580B120;
struct Object_14580B120_1;
struct Object_14580B120_2;
struct Object_14580B120
{
    void* _unk0x00[5];
};
struct Object_14580B120_1_Base1 { void* _bytes[2]; };
struct Object_14580B120_1_Base2 { void* _first; };
struct Object_14580B120_1 : Object_14580B120_1_Base1, Object_14580B120_1_Base2
{
    char _unk0x18[0x88];
};
struct Object_14580B120_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

extern void* g_00000001494AD980;   // 0x00000001494AD980
extern void* g_00000001494B2168;   // 0x00000001494B2168
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_00000001457F4EA0(Object_1457F4EA0*, void*, void*);   // 0x00000001457F4EA0
void sub_000000014580AFB0(void*, void*);   // 0x000000014580AFB0

// 0x000000014580B120
void* sub_000000014580B120(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14580B120 tLocal1;
    sub_000000014580AFB0(&tLocal1, pArg2);
    void* pLocal2 = &tLocal1;
    Object_14580B120_1 tLocal3;
    sub_00000001403BECE0(&tLocal3, 24, 1);
    void* pLocal4 = pArg3;
    Object_14580B120_2* pLocal5 = (Object_14580B120_2*)sub_00000001403C2A10(pLocal4);
    void* pLocal6 = sub_00000001403C2E20(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_14580B120_2*)(&pLocal5->n28))
    {
        void* pLocal7 = pLocal5;
        sub_00000001457F4EA0((Object_1457F4EA0*)(&tLocal3), pLocal7, pLocal2);
    }
    void* pLocal8 = sub_00000001403BD1A0(sub_00000001403BD1A0(&(Object_14580B120_1_Base2&)tLocal3, g_00000001494B2168), (void*)"--");
    void* pLocal9 = g_00000001494AD980;
    void* pLocal10 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal8, pLocal9), (void*)"--");
    void* pLocal11 = g_00000001494B2168;
    sub_00000001403BD1A0(pLocal10, pLocal11);
    sub_00000001403C4690((Object_1403C4690*)(&tLocal3), pArg1);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
