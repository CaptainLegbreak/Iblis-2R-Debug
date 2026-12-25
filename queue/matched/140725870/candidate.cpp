// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_140725870;
struct Object_140725870_1;
struct Object_140725870_2;
struct Object_140725870_3;
struct Object_140725870_4;
struct Object_140725870_5;
struct Object_140725870_6;
struct Object_140725870_7;
struct Object_140725870_8;
struct Object_140725870_9;
struct UNIT;
struct Object_140725870_9
{
    void* _unk0x00[2];
};
struct Object_140725870_8
{
    void* _unk0x00[2];
};
struct Object_140725870_7
{
    void* _unk0x00[2];
};
struct Object_140725870_6
{
    void* _unk0x00[2];
};
struct Object_140725870_5
{
    char _unk0x00[0x8];
};
struct Object_140725870_4
{
    void* _unk0x00[2];
};
struct Object_140725870_3
{
    void* _unk0x00[2];
};
struct Object_140725870_2
{
    void* _unk0x00[2];
};
struct Object_140725870_1
{
    void* _unk0x00[2];
};
struct Object_140725870
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};

extern char g_0000000145C8056B[];   // 0x0000000145C8056B
extern char g_0000000145C8056C[];   // 0x0000000145C8056C
extern char g_0000000145C8056D[];   // 0x0000000145C8056D
extern char g_0000000145C8056E[];   // 0x0000000145C8056E
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_00000001405510D0(void*);   // 0x00000001405510D0
bool sub_0000000140552540(int);   // 0x0000000140552540
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000140725870
void* sub_0000000140725870(void* pArg1, void* pArg2, UNIT* pArg3)
{
    LootFilterString tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145C8056B, (unsigned long long)sub_0000000140335370(&nLocal2));
    LootFilterString tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)g_0000000145C8056C, (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_14038C1A0 tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)g_0000000145C8056D, (unsigned long long)sub_0000000140335370(&nLocal6));
    Object_140725870 tLocal7;
    Object_140725870* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"newline"));
    if (sub_00000001404032B0(24))
    {
        if (sub_00000001405510D0(pArg3))
        {
            Object_140725870_1 tLocal10;
            Object_140725870_1* pLocal11 = &tLocal10;
            void* pLocal12 = sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"InventoryItemTooltipKeyComboCtrlLC"));
            Object_140725870_2 tLocal13;
            Object_140725870_2* pLocal14 = &tLocal13;
            void* pLocal15 = sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"InventoryItemTooltipKeyComboCtrlShiftLC"));
            Object_140725870_3 tLocal16;
            Object_140725870_3* pLocal17 = &tLocal16;
            sub_00000001404109E0(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"InventoryItemTooltipAppenderMoveAdvStash")), pLocal12);
            if (sub_0000000140551010(pArg3))
            {
                Object_140725870_4 tLocal18;
                Object_140725870_4* pLocal19 = &tLocal18;
                sub_00000001404109E0(&tLocal5, sub_0000000140F44630(sub_0000000140384160(pLocal19, (void*)"InventoryItemTooltipAppenderMoveCube")), pLocal15);
            }
        }
        else if (sub_0000000140550CC0(pArg3))
        {
            Object_140725870_5 tLocal20;
            sub_0000000140550C10(&tLocal20);
            if (!sub_0000000140561840(&tLocal20) || !sub_0000000140552540(*(int*)sub_0000000140562960(&tLocal20)))
            {
                Object_140725870_6 tLocal21;
                Object_140725870_6* pLocal22 = &tLocal21;
                sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal22, (void*)"InventoryItemTooltipAppenderMove")));
            }
            sub_000000014055D6A0(&tLocal20);
        }
    }
    else if (sub_00000001404032B0(25))
    {
        if (sub_0000000140551010(pArg3))
        {
            Object_140725870_7 tLocal23;
            Object_140725870_7* pLocal24 = &tLocal23;
            sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal24, (void*)"InventoryItemTooltipAppenderMove")));
        }
    }
    else if (sub_00000001404032B0(1) && !sub_00000001404032B0(22) && !sub_00000001404032B0(13) && !sub_00000001404032B0(11))
    {
        Object_140725870_8 tLocal25;
        Object_140725870_8* pLocal26 = &tLocal25;
        sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal26, (void*)"InventoryItemTooltipAppenderDrop")));
    }
    if (sub_0000000140550B90(pArg3) && !sub_00000001404032B0(22))
    {
        Object_140725870_9 tLocal27;
        Object_140725870_9* pLocal28 = &tLocal27;
        sub_0000000140387B90(&tLocal3, sub_0000000140F44630(sub_0000000140384160(pLocal28, (void*)"InventoryItemTooltipAppenderUnequip")));
    }
    Buffer tLocal29;
    unsigned char nLocal30;
    sub_00000001403353E0(&tLocal29, (void const*)g_0000000145C8056E, (unsigned long long)sub_0000000140335370(&nLocal30));
    if (sub_0000000140363840(&tLocal1) > nullptr)
        sub_000000014038C1A0(&tLocal29, (Object_14038C1A0*)(&tLocal1));
    if (sub_0000000140363840(&tLocal3) > nullptr)
    {
        if (sub_0000000140363840(&tLocal29) > nullptr)
            sub_00000001403FEA90(&tLocal29, pLocal9);
        sub_000000014038C1A0(&tLocal29, (Object_14038C1A0*)(&tLocal3));
    }
    if (sub_0000000140363840(&tLocal5) > nullptr)
    {
        if (sub_0000000140363840(&tLocal29) > nullptr)
            sub_00000001403FEA90(&tLocal29, pLocal9);
        sub_000000014038C1A0(&tLocal29, &tLocal5);
    }
    sub_0000000140335390(pArg2, &tLocal29);
    FreeBuffer(tLocal29);
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
