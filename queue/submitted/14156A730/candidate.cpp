// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156A730;
struct Object_14156A730_1;
struct Object_14156A730_2;
struct Object_14156A730_3;
struct Object_14156A730_4;
struct Object_14156A730_4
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
    virtual void Slot53(void*);
};
struct Object_14156A730_3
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
struct Object_14156A730_2
{
    void* _unk0x00[4];
};
struct Object_14156A730_1
{
    void* _unk0x00[2];
};
struct Object_14156A730
{
    void* _unk0x00[2];
};

extern char g_0000000145F95DE8[];   // 0x0000000145F95DE8
extern char g_000000014AADFCA0[];   // 0x000000014AADFCA0
extern char g_000000014AADFCE8[];   // 0x000000014AADFCE8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void sub_0000000141560C70(void*);   // 0x0000000141560C70
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_0000000141574B60(void*);   // 0x0000000141574B60
void* sub_00000001415760D0(void*, void*);   // 0x00000001415760D0
bool sub_000000014157D5E0(void*);   // 0x000000014157D5E0
void* sub_000000014157E2F0(void*);   // 0x000000014157E2F0
void sub_000000014157E920(void*);   // 0x000000014157E920

// 0x000000014156A730
void sProcessSoundStopRequests()
{
    Object_14156A730 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F95DE8, 1);
    while (true)
    {
        Object_14156A730_1 tLocal2;
        sub_0000000141574B60(&tLocal2);
        void* pLocal3;
        sub_0000000140A26B90(&pLocal3, g_000000014AADFCE8);
        if (sub_000000014157D5E0(g_000000014AADFCA0))
        {
            sub_0000000140A26BD0(&pLocal3);
            sub_0000000141560C70(&tLocal2);
            break;
        }
        sub_00000001415760D0(&tLocal2, sub_000000014157E2F0(g_000000014AADFCA0));
        sub_000000014157E920(g_000000014AADFCA0);
        sub_0000000140A26BD0(&pLocal3);
        Object_14156A730_2 tLocal4;
        GetSoundEngine(&tLocal4);
        Object_14156A730_3* pLocal5 = (Object_14156A730_3*)sub_00000001415610E0(&tLocal4);
        if (pLocal5->Slot54(&tLocal2))
        {
            Object_14156A730_4* pLocal6 = (Object_14156A730_4*)sub_00000001415610E0(&tLocal4);
            pLocal6->Slot53(&tLocal2);
        }
        sub_0000000141560B90(&tLocal4);
        sub_0000000141560C70(&tLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}
