// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140BAB250;
struct UNIT;
struct Object_140BAB250
{
    void* _unk0x00[2];
};

extern char g_0000000149E956F0[];   // 0x0000000149E956F0
extern int g_0000000149E9D6F0;   // 0x0000000149E9D6F0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void sub_0000000140BAA550(void*, void*, void*, ...);   // 0x0000000140BAA550
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730

// 0x0000000140BAB250
int sub_0000000140BAB250(void* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = INVENTORYGetHandItem(UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x4F4));
    if (!pLocal1)
    {
        sub_0000000140BAA550(pArg1, pArg2, (void*)"[testsave]: no hand item to save!");
        return 1;
    }
    Object_140BAB250 tLocal2;
    sub_0000000140BC1730(&tLocal2);
    int nLocal3 = sub_0000000140A4B2F0(pLocal1, g_0000000149E956F0, (void*)0x8000, 1, 1, 0, &tLocal2);
    g_0000000149E9D6F0 = 1;
    sub_0000000140BAA550(pArg1, pArg2, (void*)"[testsave]: hand item saved (%d bytes)!", nLocal3);
    return 1;
    return 0;
}
