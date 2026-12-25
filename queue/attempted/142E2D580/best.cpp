// The code of 0x0000000142E2CFE0 with other addresses and constants; the names are placeholders.
struct Block_142E2D580
{
    char aData[0x140];
};
struct Object_142E2D580
{
    char _unk0x00[0x548];
    char a270[0x138];                        // 0x540
    char a280[0x94];                        // 0x550
    int n314;                               // 0x5EC
    Block_142E2D580 t318;                   // 0x5F0
    int n330;                               // 0x330
    bool b334;                              // 0x60C
};
extern Block_142E2D580 g_0000000149D2C4D0;   // 0x0000000149D2C4D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142DF3CC0(void*);   // 0x0000000142DF3CC0
void sub_0000000142DF3F00(void*);   // 0x0000000142DF3F00

// 0x0000000142E2D580
void sub_0000000142E2D580(Object_142E2D580* pThis)
{
    pThis->b334 = true;
    pThis->n314 = 0;
    pThis->t318 = g_0000000149D2C4D0;
    sub_0000000142DF3CC0(pThis->a270);
    sub_0000000142DF3F00(pThis->a280);
}
