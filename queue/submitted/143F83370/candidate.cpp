// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14158FB40_Arg2;
struct Object_143F83370;
struct Object_143F83370_1;
struct Object_143F83370_2;
struct TipWidget_140603F60;
struct Object_14158FB40_Arg2
{
    char _unk0x00[0x10];
};
struct Object_143F83370_2
{
    void* _unk0x00[2];
};
struct Object_143F83370_1
{
    void* _unk0x00[2];
};
struct Object_143F83370
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct TipWidget_140603F60
{
    char _unk0x00[0x558];
    Object_143F83370 t558;                  // 0x558
    char _unk0x560[0x138];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x27];
    unsigned char n6C0;                     // 0x6C0
};

extern char g_00000001489D0C32[];   // 0x00000001489D0C32
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014158FB40(void*, Object_14158FB40_Arg2, void*, void*);   // 0x000000014158FB40
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x0000000143F83370
void sub_0000000143F83370(TipWidget_140603F60* pArg1)
{
    sub_00000001415E69A0(pArg1);
    (&pArg1->t558)->Slot3();
    if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) || sub_00000001415E72B0(pArg1))
    {
        Object_143F83370_1 tLocal1;
        Object_143F83370_2 tLocal2;
        tLocal2 = *(Object_143F83370_2*)sub_000000014069E3F0(pArg1, &tLocal1);
        void* pLocal3 = sub_000000014033DC20(&pArg1->n698);
        sub_000000014158FB40(pLocal3, *(Object_14158FB40_Arg2*)(&tLocal2), &pArg1->n6C0, g_00000001489D0C32);
    }
}
