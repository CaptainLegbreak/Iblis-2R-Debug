// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct AnimationAsset;
struct Object_140A18BF0;
struct Object_142EB6600;
struct Object_142EB6600_3;
struct Object_142EB6600_4;
struct Object_142EB4FF0;
struct Object_142EB4FF0_1;
struct Object_142EB4FF0_2;
struct Object_142EB4FF0
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x3];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x7F];
    unsigned char n268;                 // 0x268
};
struct Object_142EB4FF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x8F];
};
struct Object_142EB4FF0_2
{
    int _unk0x00[33];
};

void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
void* sub_0000000141062620(void*);   // 0x0000000141062620
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_0000000141384750(void*);   // 0x0000000141384750
bool sub_0000000142EAF720(void*, void*);   // 0x0000000142EAF720
bool sub_0000000142EB6600(Object_142EB6600_3*, void*, void*, void*, Object_142EB6600*, void*, Object_142EB6600_4*, float, int, float, float, unsigned char);   // 0x0000000142EB6600
// iblis: differs the caller passes a float
void* sub_0000000142EB8190(void*, void*);   // 0x0000000142EB8190
void* sub_0000000142EB9160(void*);   // 0x0000000142EB9160
void* GetDefaultTimeline(AnimationAsset*, void*);   // 0x0000000142FFACF0
void* sub_00000001430020E0(void*, void*);   // 0x00000001430020E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142EB4FF0
void sub_0000000142EB4FF0(Object_142EB4FF0* pArg1, void* pArg2, void* pArg3, void* pArg4, float fArg5, int nArg6, float fArg7, float fArg8, unsigned char nArg9, void* pArg10, void* pArg11)
{
    void* pLocal1 = sub_0000000142EB9160(sub_0000000141384520(pArg2));
    if (pArg1->n268)
    {
        void* pLocal2 = sub_0000000141384520(pArg2);
        pLocal1 = sub_00000001430020E0(pLocal2, &pArg1->n1E4);
        if (!pLocal1)
        {
            LogWrite("Animation", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp", 177, "Can't find model for additive layer '%s'.", &pArg1->n1E8);
        }
    }
    void* pLocal3;
    sub_0000000141062620(&pLocal3);
    Object_142EB4FF0_1 tLocal4;
    sub_0000000140A18BF0((Object_140A18BF0*)(&tLocal4.n10));
    if (sub_0000000142EAF720(pArg10, 0))
    {
        sub_0000000142EB8190(&pLocal3, pArg10);
        *(Object_142EB4FF0_2*)(&tLocal4.n10) = *(Object_142EB4FF0_2*)pArg11;
    }
    else
    {
        void* pLocal5 = sub_0000000141384750(pArg3);
        sub_0000000142EB8190(&pLocal3, GetDefaultTimeline((AnimationAsset*)pLocal5, &tLocal4));
        sub_00000001406E4A20(&tLocal4);
        *(Object_142EB4FF0_2*)(&tLocal4.n10) = *(Object_142EB4FF0_2*)pArg4;
    }
    if (pLocal1)
    {
        sub_0000000142EB6600((Object_142EB6600_3*)pArg1, pArg2, pLocal1, pArg3, (Object_142EB6600*)pArg4, &pLocal3, (Object_142EB6600_4*)(&tLocal4.n10), fArg5, nArg6, fArg7, fArg8, nArg9);
    }
    sub_00000001406E4A20(&pLocal3);
}
