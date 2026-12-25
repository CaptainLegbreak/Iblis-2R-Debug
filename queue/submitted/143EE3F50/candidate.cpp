// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EE3F50;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143EE3F50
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
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140369570();   // 0x0000000140369570
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_000000014158FA10();   // 0x000000014158FA10
void sub_00000001415FE740(void*, unsigned char);   // 0x00000001415FE740

// 0x0000000143EE3F50
void sub_0000000143EE3F50(void* pArg1, void* pArg2)
{
    Object_143EE3F50* pLocal1 = (Object_143EE3F50*)sub_0000000140762AD0(pArg2, (void*)"OfflineDifficultyScaling");
    if (pLocal1)
    {
        if (sub_000000014158FA10() && (!sub_0000000140369570() || sub_0000000140369570() == 5 || sub_0000000140369570() == 7))
        {
            pLocal1->Slot25();
            Buffer tLocal2;
            unsigned char nLocal3;
            sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"OptionsMenuOfflineDifficultyScalingTooltip")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_000000014072C340(pLocal1, &tLocal2);
            FreeBuffer(tLocal2);
            sub_00000001415FE740(pLocal1, 1);
            return;
        }
        pLocal1->Slot24();
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg((void*)"OptionsMenuOfflineDifficultyScalingDisabledTooltip")), (unsigned long long)sub_0000000140335370(&nLocal5));
        sub_000000014072C340(pLocal1, &tLocal4);
        FreeBuffer(tLocal4);
        sub_00000001415FE740(pLocal1, 0);
    }
}
