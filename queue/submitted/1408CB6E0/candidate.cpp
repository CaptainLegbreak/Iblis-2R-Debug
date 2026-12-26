// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_14038C1A0;
struct Object_140C6BB50;
struct UNIT;
struct Object_1408CB6E0;
struct Object_1408CB6E0_1;
struct Object_1408CB6E0_2;
struct Object_1408CB6E0_3;
struct Object_1408CB6E0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408CB6E0
{
    long long _unk0x00[5];
};
struct Object_1408CB6E0_1
{
    long long _unk0x00[5];
};
struct Object_1408CB6E0_2
{
    long long _unk0x00[5];
};
struct Object_1408CB6E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1408CB6E0_4
{
    long long _unk0x00[5];
};

extern char g_0000000145CB31EC[];   // 0x0000000145CB31EC
extern char g_0000000145CB31ED[];   // 0x0000000145CB31ED
extern char g_0000000145CB31EE[];   // 0x0000000145CB31EE
extern char g_0000000145CB31EF[];   // 0x0000000145CB31EF
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Name_143507760(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* Format(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_0000000140551C50(UNIT*);   // 0x0000000140551C50
void* sub_0000000140892460(unsigned char*, unsigned char*);   // 0x0000000140892460
unsigned char sub_0000000140892660();   // 0x0000000140892660
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x00000001408CB6E0
void* sub_00000001408CB6E0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    Object_1408CB6E0 tLocal1;
    String_143E5C680(&tLocal1, g_0000000145CB31EC, (unsigned long long)Allocator_143E5C680(&nLocal2));
    Object_1408CB6E0_1 tLocal3;
    unsigned char nLocal4;
    String_143E5C680(&tLocal3, g_0000000145CB31ED, (unsigned long long)Allocator_143E5C680(&nLocal4));
    unsigned char nLocal6;
    Object_1408CB6E0_2 tLocal5;
    String_143E5C680(&tLocal5, g_0000000145CB31EE, (unsigned long long)Allocator_143E5C680(&nLocal6));
    void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"newline"));
    unsigned char nLocal8 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pArg3);
    if (sub_0000000140550B90(pArg3))
    {
        void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipKeyComboCtrlLC"));
        Format(&tLocal1, StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderMoveInventory")), pLocal9);
        if (nLocal8 > 1)
        {
            unsigned char nLocal10 = sub_0000000140892660();
            unsigned char nLocal11 = ((Object_1408CB6E0_3*)sub_0000000140892460(&nLocal10, &nLocal8))->n00;
            sub_000000014033DA40(&tLocal1, StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderBulkMovePostfix")), nLocal11);
        }
    }
    if (sub_0000000140551010((UNIT*)pArg3))
    {
        void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipKeyComboCtrlShiftLC"));
        Format(&tLocal3, StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderMoveCube")), pLocal12);
        if (nLocal8 > 1)
        {
            unsigned char nLocal13 = sub_0000000140892660();
            unsigned char nLocal14 = ((Object_1408CB6E0_3*)sub_0000000140892460(&nLocal13, &nLocal8))->n00;
            sub_000000014033DA40(&tLocal3, StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderBulkMovePostfix")), nLocal14);
        }
    }
    if (sub_0000000140551C50((UNIT*)pArg3))
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal5), StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderEquip")));
    }
    unsigned char nLocal16;
    Object_1408CB6E0_4 tLocal15;
    String_143E5C680(&tLocal15, g_0000000145CB31EF, (unsigned long long)Allocator_143E5C680(&nLocal16));
    if (sub_0000000140363840(&tLocal1) > (void*)0)
    {
        sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal1));
    }
    if (sub_0000000140363840(&tLocal5) > (void*)0)
    {
        if (sub_0000000140363840(&tLocal15) > (void*)0)
        {
            sub_00000001403FEA90(&tLocal15, pLocal7);
        }
        sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal5));
    }
    if (sub_0000000140363840(&tLocal3) > (void*)0)
    {
        if (sub_0000000140363840(&tLocal15) > (void*)0)
        {
            sub_00000001403FEA90(&tLocal15, pLocal7);
        }
        sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal3));
    }
    Name_143507760(pArg2, &tLocal15);
    FreeBuffer(*(Buffer*)(&tLocal15));
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
