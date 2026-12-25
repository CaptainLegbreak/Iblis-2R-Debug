// The names are placeholders.
struct Block_142E2CEC0
{
    char aData[0x18];
};
struct Object_142E2CEC0
{
    char _unk0x00[0x270];
    char a270[0x10];                        // 0x270
    char a280[0x94];                        // 0x280
    int n314;                               // 0x314
    Block_142E2CEC0 t318;                   // 0x318
    int n330;                               // 0x330
    bool b334;                              // 0x334
};
extern Block_142E2CEC0 g_0000000149D2C4D0;   // 0x0000000149D2C4D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DF3C00(void*);   // 0x0000000142DF3C00
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2CEC0
void sub_0000000142E2CEC0(Object_142E2CEC0* pThis)
{
    pThis->b334 = true;
    pThis->n314 = 0;
    pThis->t318 = g_0000000149D2C4D0;
    sub_0000000142DF3C00(pThis->a270);
    sub_0000000142DF3F00(pThis->a280);
}
