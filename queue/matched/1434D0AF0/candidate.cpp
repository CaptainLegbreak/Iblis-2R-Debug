// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1434D0AF0;
struct Object_1434D0AF0_1;
struct Object_1434D0AF0_2;
struct Object_1434D0AF0_3;
struct Object_1434D0AF0_4;
struct Object_1434D0AF0_5;
struct Object_1434D0AF0_6;
struct Object_1434D0AF0_7;
struct Object_1434D0AF0_8;
struct Object_1434D0AF0
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x14B];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1434D0AF0_1
{
    void* _unk0x00[3];
};
struct Object_1434D0AF0_2
{
    void* _unk0x00[3];
};
struct Object_1434D0AF0_3
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1434D0AF0_4
{
    void* p00;                          // 0x00
};
struct Object_1434D0AF0_5
{
    void* p00;                          // 0x00
};
struct Object_1434D0AF0_6
{
    void* p00;                          // 0x00
};
struct Object_1434D0AF0_7
{
    void* p00;                          // 0x00
};
struct Object_1434D0AF0_8
{
    void* p00;                          // 0x00
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* sub_00000001434D8B10(void**, void*, void*, void*);   // 0x00000001434D8B10
void* sub_00000001434D90F0(void*, void*);   // 0x00000001434D90F0
bool sub_00000001434DC5A0(void*, void*);   // 0x00000001434DC5A0
void* sub_00000001434DCEA0(void*);   // 0x00000001434DCEA0
void sub_00000001434DD0C0(void*);   // 0x00000001434DD0C0
void sub_00000001434E4EE0(void*, void*);   // 0x00000001434E4EE0
void* sub_00000001434E4FE0(void*, void*);   // 0x00000001434E4FE0
void sub_00000001434E57D0(void*, void*);   // 0x00000001434E57D0
void* sub_00000001434E58B0(void*, void*);   // 0x00000001434E58B0
void* sub_00000001434E63D0(void*, void*, void*, void*);   // 0x00000001434E63D0

// a local with a destructor
struct Scoped_1434D0AF0_1
{
    Scoped_1434D0AF0_1(void*);   // 0x0000000140339D20
    ~Scoped_1434D0AF0_1();   // 0x000000014033A950
    void* a00;
};
// 0x00000001434D0AF0
void sub_00000001434D0AF0(void* pArg1)
{
    if (!((Object_1434D0AF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n54)
    {
        return;
    }
    Scoped_1434D0AF0_1 pLocal1(&((Object_1434D0AF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1C0);
    void* pLocal2 = &((Object_1434D0AF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1A0;
    Object_1434D0AF0_1 tLocal3;
    sub_00000001434E4EE0(pLocal2, &tLocal3);
    Object_1434D0AF0_2 tLocal4;
    sub_00000001434E57D0(pLocal2, &tLocal4);
    for (; sub_00000001434DC5A0(&tLocal3, &tLocal4); sub_00000001434DD0C0(&tLocal3))
    {
        Object_1434D0AF0_3* pLocal5 = (Object_1434D0AF0_3*)sub_00000001434DCEA0(&tLocal3);
        void* pLocal6 = &pLocal5->n38;
        void* pLocal8;
        void* pLocal7 = ((Object_1434D0AF0_4*)sub_00000001434E58B0(pLocal6, &pLocal8))->p00;
        void* pLocal10;
        Object_1434D0AF0_8* pLocal9 = (Object_1434D0AF0_8*)sub_00000001434D90F0(&pLocal10, &pArg1);
        void* pLocal12;
        Object_1434D0AF0_7* pLocal11 = (Object_1434D0AF0_7*)sub_00000001434E58B0(pLocal6, &pLocal12);
        void* pLocal14;
        void* pLocal15;
        void* pLocal13 = ((Object_1434D0AF0_5*)sub_00000001434D8B10(&pLocal14, ((Object_1434D0AF0_6*)sub_00000001434E4FE0(pLocal6, &pLocal15))->p00, pLocal11->p00, pLocal9->p00))->p00;
        void* pLocal16;
        sub_00000001434E63D0(pLocal6, &pLocal16, pLocal13, pLocal7);
    }
}
