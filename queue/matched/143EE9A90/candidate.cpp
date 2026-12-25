// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct LootFilterString;
struct Object_143EE9A90;
struct Object_143EE9A90_1;
struct Object_143EE9A90_2;
struct Object_143EE9A90_2
{
    char _unk0x00[0x8];
};
struct Object_143EE9A90_1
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
};
struct Object_143EE9A90
{
    char _unk0x00[0x1A0];
    Object_143EE9A90_1* p1A0;               // 0x1A0
    char _unk0x1A8[0x58];
    unsigned char n200;                     // 0x200
};
struct LootFilterString
{
    char _unk0x00[0x28];
};

extern char g_00000001489B401D[];   // 0x00000001489B401D
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_0000000143EE9850(void*);   // 0x0000000143EE9850
void* sub_0000000143EEAF10(void*);   // 0x0000000143EEAF10
void sub_0000000143F9B770(void*);   // 0x0000000143F9B770

// 0x0000000143EE9A90
void sub_0000000143EE9A90(Object_143EE9A90* pArg1)
{
    LootFilterString tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001489B401D, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_0000000141598490(pArg1->p1A0);
    Object_143EE9A90_2* pLocal4 = (Object_143EE9A90_2*)sub_00000001415991D0(pLocal3);
    for (Object_143EE9A90_2* pLocal5 = (Object_143EE9A90_2*)sub_0000000141599280(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_143EE9A90_2* pLocal6 = pLocal4;
        D2UIWidgetStrc* pLocal7 = (D2UIWidgetStrc*)sub_0000000143EEAF10(sub_000000014072C410(pLocal6));
        if (pLocal7 && sub_00000001415E72F0(pLocal7))
        {
            sub_0000000140387B90(&tLocal1, sub_0000000140699950(pLocal7));
            break;
        }
    }
    sub_0000000143F9B770(&pArg1->n200);
    pArg1->p1A0->Slot24();
    sub_0000000143EE9850(pArg1);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
