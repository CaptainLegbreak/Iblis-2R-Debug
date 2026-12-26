// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14038FF10;
struct Object_141002DC0;
struct Object_1415B0380_1;
struct Object_142A47E70;
struct Setting_140451D80;
struct Object_1416A4240;
struct Object_1416A4240_1;
struct Object_1416A4240
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x16F];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x22F];
    unsigned char n430;                 // 0x430
};
struct Object_1416A4240_1
{
    void* p00;                          // 0x00
};
struct Interface_1416A4240
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1416A4240_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
Setting_140451D80& sub_0000000140451D80();   // 0x0000000140451D80
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_0000000141002DC0(int, int, int, int, Object_141002DC0*, int);   // 0x0000000141002DC0
void sub_000000014103CB80();   // 0x000000014103CB80
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void* sub_000000014158F420();   // 0x000000014158F420
// iblis: differs structs passed by value are written the way the compiler passes them
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

namespace oviePlayerWidget { void* Draw(Object_1416A4240* pArg1); }
// 0x00000001416A4240
void* oviePlayerWidget::Draw(Object_1416A4240* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"MoviePlayerWidget::Draw", sub_0000000140699950(pArg1));
    if (pArg1->n90)
    {
        Object_1416A4240_1 tLocal2;
        tLocal2.p00 = sub_000000014158F420();
        float aLocal3[] = { 0.0f, 0.0f, 0.0f, 1.0f };
        sub_0000000141002DC0(0, 0, *(int*)((char*)&tLocal2 + 0), *(int*)((char*)&tLocal2 + 4), (Object_141002DC0*)aLocal3, 1);
        sub_000000014103CB80();
        if (sub_0000000142A47E70((Object_142A47E70*)&sub_0000000140451D80()))
        {
            ((Interface_1416A4240*)(&pArg1->n200))->vf3();
        }
        if (sub_000000014038FF10((Object_14038FF10*)(&pArg1->n430)))
        {
            ((Interface_1416A4240_1*)(&pArg1->n430))->vf3();
        }
        Draw_1415B0380((Object_1415B0380_1*)pArg1);
    }
    return sub_0000000141418950(&nLocal1);
}
