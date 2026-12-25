// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Handler_1406013D0;
struct Object_14088DF50;
struct StringView_1406013D0;
struct Unk_14010F420_UI;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_14088DF50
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
    virtual void Slot34(void*);
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* GetItemInCursor();   // 0x000000014054CA80
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* GetImbueItem();   // 0x0000000140698380
void* sub_00000001406B4530();   // 0x00000001406B4530
void sub_000000014088FA20(void*, void*);   // 0x000000014088FA20
void sub_0000000140890770(void*, void*);   // 0x0000000140890770
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0

// 0x000000014088DF50
void sub_000000014088DF50(Object_14088DF50* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        StringView_1406013D0 tLocal2;
        pArg1->Slot34(&tLocal2);
        if (!sub_00000001403975D0(&tLocal2))
        {
            Unk_14010F420_UI* pLocal3;
            if ((pLocal3 = GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x182055E62062653)))
            {
                StringView_1406013D0 tLocal4;
                unsigned char nLocal5;
                sub_00000001403353E0(&tLocal4, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"itemLinkTooltipController")), (unsigned long long)sub_0000000140335370(&nLocal5));
                sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
                FreeBuffer(*(Buffer*)(&tLocal4));
            }
            else
                sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal2));
        }
        else
            sub_00000001415DE6A0(pLocal1, 0);
        if (!GetItemInCursor() || GetImbueItem())
        {
            StringView_1406013D0 tLocal6;
            sub_000000014088FA20(pArg1, &tLocal6);
            Unk_14010F420_UI* pLocal7;
            if (!sub_00000001403975D0(&tLocal6) && !(pLocal7 = GetPropertyStore(), sub_000000014040C970(pLocal7, (void*)0x182055E62062653)))
                sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal6));
            else
                sub_00000001415DE6A0(pLocal1, 1);
            StringView_1406013D0 tLocal8;
            sub_0000000140890770(pArg1, &tLocal8);
            StringView_1406013D0* pLocal9 = &tLocal8;
            if (!sub_00000001403975D0(pLocal9))
                sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)pLocal9);
            else
                sub_00000001415DE6A0(pLocal1, 2);
            FreeBuffer(*(Buffer*)(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal6));
        }
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
}
