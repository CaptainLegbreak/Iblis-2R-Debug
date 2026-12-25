// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FEDB50;
struct Object_143FEDB50_1;
struct Object_143FEDB50_2;
struct Object_143FEDB50_3;
struct Object_143FEDB50_4;
struct Object_143FEDB50_4
{
    char _unk0x00[0x90];
};
struct Object_143FEDB50_3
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
    virtual void Slot9(bool);
};
struct Object_143FEDB50_2
{
    char _unk0x00[0x90];
};
struct Object_143FEDB50_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143FEDB50
{
    char _unk0x00[0x90];
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int sub_0000000140F4E1C0();   // 0x0000000140F4E1C0
bool sub_0000000143FED950(void*);   // 0x0000000143FED950
void sub_0000000143FEDCD0(void*);   // 0x0000000143FEDCD0
void sub_0000000143FEE120(void*);   // 0x0000000143FEE120
void* sub_0000000143FEF770(void*, void*);   // 0x0000000143FEF770

// 0x0000000143FEDB50
void sub_0000000143FEDB50(void* pArg1, Object_143FEDB50_1* pArg2)
{
    if (sub_0000000143FED950(pArg1))
    {
        Object_143FEDB50 tLocal1;
        void* pLocal2;
        if ((pLocal2 = &pArg2->n88, sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal1, (void*)"ToMainMenu", (void*)10))))
        {
            sub_0000000143FEDCD0(pArg1);
            return;
        }
        void* pLocal3 = &pArg2->n88;
        Object_143FEDB50_2 tLocal4;
        if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"TriggerSignIn", (void*)13)))
        {
            Object_143FEDB50_3* pLocal5 = (Object_143FEDB50_3*)sub_0000000143FEF770(pArg1, (void*)"MoviePlayer");
            if (pLocal5)
                pLocal5->Slot9(true);
            sub_0000000143FEE120(pArg1);
            return;
        }
        void* pLocal6 = &pArg2->n88;
        Object_143FEDB50_4 tLocal7;
        if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"ToExit", (void*)6)))
            sub_0000000140F4E1C0();
    }
}
