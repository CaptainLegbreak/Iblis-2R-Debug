// The code of 0x0000000142E2CEC0 with other addresses and constants; the names are placeholders.
struct Block_142E2CFE0
{
    char aData[0x18];
};
struct Object_142E2CFE0
{
    char _unk0x00[0x418];
    char a270[0x10];                        // 0x418
    char a280[0x94];                        // 0x428
    int n314;                               // 0x4BC
    Block_142E2CFE0 t318;                   // 0x4C0
    int n330;                               // 0x330
    bool b334;                              // 0x4DC
};
extern Block_142E2CFE0 g_0000000149D2C4D0;   // 0x0000000149D2C4D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DF3C00(void*);   // 0x0000000142DF3C00
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2CFE0
void sub_0000000142E2CFE0(Object_142E2CFE0* pThis)
{
    pThis->b334 = true;
    pThis->n314 = 0;
    pThis->t318 = g_0000000149D2C4D0;
    sub_0000000142DF3C00(pThis->a270);
    sub_0000000142DF3F00(pThis->a280);
}
