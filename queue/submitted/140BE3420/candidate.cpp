// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2InventoryStrc;
struct UNIT;

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A6A9A0(void*, int);   // 0x0000000140A6A9A0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
void sub_0000000140C76EA0(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140BE3420
void sub_0000000140BE3420(D2GameStrc* pArg1, UNIT* pArg2)
{
    void* pLocal1 = sub_0000000140A6AB50(UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 125));
    while (pLocal1)
    {
        int nLocal2 = sub_0000000140A6ABF0((int*)pLocal1);
        sub_0000000140C76EA0(SUNIT_GetClientFromPlayer(pArg2), 10, 0, nLocal2);
        sub_0000000140C98F80(pArg1, SUNIT_GetServerUnit(pArg1, 0, nLocal2));
        pLocal1 = sub_0000000140A6AB70(pLocal1);
        sub_0000000140A6A9A0(UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 132), nLocal2);
    }
}
