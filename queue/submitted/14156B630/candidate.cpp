// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156B630;
struct Object_14156B630_1;
struct Object_14156B630_2;
struct Object_14156B630_3;
struct Object_14156B630_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14156B630_2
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
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64(void*, void*, int);
};
struct Object_14156B630_1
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
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual bool Slot54(void*);
};
struct Object_14156B630
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_0000000145F93CF7;   // 0x0000000145F93CF7
void* sub_0000000140867C30(void*, void*);   // 0x0000000140867C30
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_00000001415748C0(void*, unsigned char);   // 0x00000001415748C0
bool sub_00000001415769D0(void*);   // 0x00000001415769D0

// 0x000000014156B630
void* sub_000000014156B630(void* pArg1, void* pArg2, Object_14156B630* pArg3)
{
    if (sub_00000001415769D0(&pArg3->n10))
    {
        Object_14156B630_1* pLocal1 = (Object_14156B630_1*)sub_00000001415610E0(pArg2);
        if (pLocal1->Slot54(&pArg3->n10))
        {
            Object_14156B630_2* pLocal2 = (Object_14156B630_2*)sub_00000001415610E0(pArg2);
            Object_14156B630_3 tLocal3;
            pLocal2->Slot64(&pArg3->n10, &tLocal3, 1);
            tLocal3.n04 = -2;
            if (tLocal3.n00 != -2)
            {
                sub_0000000140867C30(pArg1, &tLocal3);
                return pArg1;
            }
        }
    }
    sub_00000001415748C0(pArg1, g_0000000145F93CF7);
    return pArg1;
}
