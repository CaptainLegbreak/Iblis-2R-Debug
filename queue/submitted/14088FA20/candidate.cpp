// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ItemsTxt;
struct LootFilterString;
struct Object_14088FA20;
struct Object_14088FA20_1;
struct Object_14088FA20_10;
struct Object_14088FA20_11;
struct Object_14088FA20_12;
struct Object_14088FA20_13;
struct Object_14088FA20_14;
struct Object_14088FA20_15;
struct Object_14088FA20_16;
struct Object_14088FA20_2;
struct Object_14088FA20_3;
struct Object_14088FA20_4;
struct Object_14088FA20_5;
struct Object_14088FA20_6;
struct Object_14088FA20_7;
struct Object_14088FA20_8;
struct Object_14088FA20_9;
struct UNIT;
struct Object_14088FA20_16
{
    void* _unk0x00[2];
};
struct Object_14088FA20_15
{
    void* _unk0x00[2];
};
struct Object_14088FA20_14
{
    void* _unk0x00[2];
};
struct Object_14088FA20_13
{
    void* _unk0x00[2];
};
struct Object_14088FA20_12
{
    void* _unk0x00[2];
};
struct Object_14088FA20_11
{
    void* _unk0x00[2];
};
struct Object_14088FA20_10
{
    void* _unk0x00[2];
};
struct Object_14088FA20_9
{
    char _unk0x00[0x8];
};
struct Object_14088FA20_8
{
    void* _unk0x00[2];
};
struct Object_14088FA20_7
{
    void* _unk0x00[2];
};
struct Object_14088FA20_6
{
    void* _unk0x00[2];
};
struct Object_14088FA20_5
{
    void* _unk0x00[2];
};
struct Object_14088FA20_4
{
    void* _unk0x00[2];
};
struct Object_14088FA20_3
{
    void* _unk0x00[2];
};
struct Object_14088FA20_2
{
    void* _unk0x00[2];
};
struct Object_14088FA20_1
{
    void* _unk0x00[2];
};
struct Object_14088FA20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual bool Slot36();
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct D2ItemsTxt
{
    char _unk0x00[0x1B5];
    unsigned char n1B5;                     // 0x1B5
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
unsigned short sub_00000001404B9340();   // 0x00000001404B9340
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_0000000140551C50(void*);   // 0x0000000140551C50
bool sub_0000000140552540(int);   // 0x0000000140552540
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* GetImbueItem();   // 0x0000000140698380
bool sub_00000001406983C0(void*);   // 0x00000001406983C0
bool sub_0000000140746560();   // 0x0000000140746560
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
void* sub_0000000140892290(void*);   // 0x0000000140892290
void* sub_0000000140892310(void*);   // 0x0000000140892310
void* sub_0000000140892390(void*);   // 0x0000000140892390
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_0000000140A48CF0(void*);   // 0x0000000140A48CF0
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014088FA20
void* sub_000000014088FA20(Object_14088FA20* pArg1, void* pArg2)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    unsigned char nLocal2 = sub_0000000140892390(pArg1) ? true : false;
    UNIT* pLocal3 = (UNIT*)sub_000000014088DBF0(pArg1);
    UNIT* pLocal4 = UnitGetControl(sub_0000000140367E00());
    bool bLocal5 = pArg1->Slot36();
    bool bLocal6 = pLocal3 == pLocal4 || sub_00000001405526A0(pLocal3) || bLocal5;
    UNIT* pLocal7 = (UNIT*)sub_000000014088DC80(pArg1, nullptr);
    if (pLocal7 && !sub_00000001406509C0(pLocal7) && sub_0000000140536D40() != 5)
    {
        if (bLocal6)
        {
            Object_14088FA20_1 tLocal8;
            Object_14088FA20_1* pLocal9 = &tLocal8;
            sub_0000000140387B90(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"ControllerPromptItemDropOnGround")));
            void* pLocal10 = nullptr;
            if (sub_00000001404032B0(13))
            {
                UNIT* pLocal11 = (UNIT*)GetImbueItem();
                if (sub_00000001406983C0(pLocal7) && !pLocal11)
                {
                    Object_14088FA20_2 tLocal12;
                    Object_14088FA20_2* pLocal13 = &tLocal12;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"ControllerPromptItemMoveToImbue"));
                }
                else if (sub_0000000140550B90(pLocal7) && pLocal7 == pLocal11)
                {
                    Object_14088FA20_3 tLocal14;
                    Object_14088FA20_3* pLocal15 = &tLocal14;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal15, (void*)"ControllerPromptItemMoveToInventory"));
                }
                if (pLocal11)
                    sub_00000001403965F0(&tLocal1);
            }
            else if (sub_00000001404032B0(11))
            {
                if (sub_0000000140A48CF0(pLocal7) && UnitGetMode((UNIT const*)pLocal7) != 2)
                {
                    Object_14088FA20_4 tLocal16;
                    Object_14088FA20_4* pLocal17 = &tLocal16;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"NPCSellItems"));
                }
            }
            else if (sub_00000001404032B0(25))
            {
                if (sub_0000000140551010(pLocal7))
                {
                    Object_14088FA20_5 tLocal18;
                    Object_14088FA20_5* pLocal19 = &tLocal18;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal19, (void*)"ControllerPromptItemMoveToHoradricCube"));
                }
                else if (sub_0000000140550B90(pLocal7) && !nLocal2)
                {
                    Object_14088FA20_6 tLocal20;
                    Object_14088FA20_6* pLocal21 = &tLocal20;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal21, (void*)"ControllerPromptItemMoveToInventory"));
                }
            }
            else if (sub_00000001404032B0(24))
            {
                if (sub_0000000140746560() && !bLocal5 && sub_0000000140551010(pLocal7))
                {
                    Object_14088FA20_7 tLocal22;
                    Object_14088FA20_7* pLocal23 = &tLocal22;
                    pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal23, (void*)"ControllerPromptItemMoveToHoradricCube"));
                }
                else if (sub_0000000140550B90(pLocal7) && !nLocal2)
                {
                    Object_14088FA20_8 tLocal24;
                    Object_14088FA20_8* pLocal25 = &tLocal24;
                    void* pLocal26 = sub_0000000140F44630(sub_0000000140384160(pLocal25, (void*)"ControllerPromptItemMoveToInventory"));
                    if (!bLocal5)
                        pLocal10 = pLocal26;
                    else
                        sub_0000000140387B90(&tLocal1, pLocal26);
                }
                else if (sub_0000000140550CC0(pLocal7))
                {
                    Object_14088FA20_9 tLocal27;
                    sub_0000000140550C10(&tLocal27);
                    if (sub_0000000140561840(&tLocal27))
                    {
                        if (!sub_0000000140552540(*(int*)sub_0000000140562960(&tLocal27)))
                        {
                            Object_14088FA20_10 tLocal28;
                            Object_14088FA20_10* pLocal29 = &tLocal28;
                            pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal29, (void*)"ControllerPromptItemMoveToSharedStash"));
                        }
                    }
                    else
                    {
                        Object_14088FA20_11 tLocal30;
                        Object_14088FA20_11* pLocal31 = &tLocal30;
                        pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal31, (void*)"ControllerPromptItemMoveToPrivateStash"));
                    }
                    sub_000000014055D6A0(&tLocal27);
                }
            }
            else if (sub_00000001404032B0(22))
                sub_00000001403965F0(&tLocal1);
            else if (sub_0000000140892310(pArg1) && sub_0000000140551C50(pLocal7))
            {
                Object_14088FA20_12 tLocal32;
                Object_14088FA20_12* pLocal33 = &tLocal32;
                pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal33, (void*)"ControllerPromptItemMoveToBelt"));
            }
            else if (sub_0000000140892290(pArg1) && sub_0000000140550B90(pLocal7))
            {
                Object_14088FA20_13 tLocal34;
                Object_14088FA20_13* pLocal35 = &tLocal34;
                pLocal10 = sub_0000000140F44630(sub_0000000140384160(pLocal35, (void*)"ControllerPromptItemMoveToInventory"));
            }
            if (pLocal10)
            {
                Object_14088FA20_14 tLocal36;
                Object_14088FA20_14* pLocal37 = &tLocal36;
                sub_000000014033DA40(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal37, (void*)"ControllerPromptHoldFormatString")), pLocal10);
            }
        }
        else if (sub_00000001404032B0(11) && sub_0000000140A48CF0(pLocal7))
        {
            int nLocal38 = UnitGetClassEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 967);
            unsigned char nLocal39 = UnitGetGameVersion((UNIT const*)pLocal7);
            D2ItemsTxt* pLocal40 = DATATBLS_GetItemsTxtRecord(nLocal39, nLocal38);
            int nLocal41;
            unsigned char nLocal42;
            bool bLocal43;
            if (pLocal40 && pLocal40->n1B5 && (nLocal41 = (short)sub_00000001404B9340(), (bLocal43 = sub_000000014036AEC0(), (nLocal42 = UnitGetGameVersion((UNIT const*)pLocal7), sub_0000000140A72B50(nLocal42, bLocal43, nLocal41, pLocal7)))))
            {
                Object_14088FA20_15 tLocal44;
                Object_14088FA20_15* pLocal45 = &tLocal44;
                void* pLocal46 = sub_0000000140F44630(sub_0000000140384160(pLocal45, (void*)"NPCBulkBuy"));
                Object_14088FA20_16 tLocal47;
                Object_14088FA20_16* pLocal48 = &tLocal47;
                void* pLocal49 = sub_0000000140F44630(sub_0000000140384160(pLocal48, (void*)"ControllerPromptHoldFormatStringStandalone"));
                sub_00000001404109E0(&tLocal1, pLocal49, pLocal46);
            }
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
