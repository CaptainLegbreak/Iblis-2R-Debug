// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140356B90;
struct Object_143FB4320;
struct Object_143FB4320_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143FB4320_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    Object_143FB4320* p58;                  // 0x58
};
struct Object_143FB4320
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    virtual void Slot6();
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000143EF8CB0(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg, void*);   // 0x0000000143EF8CB0
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
void sub_0000000143FB3E50(void*);   // 0x0000000143FB3E50
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0
void sub_0000000143FB48D0(void*);   // 0x0000000143FB48D0
void* sub_0000000143FB9140(void*, void*);   // 0x0000000143FB9140
void* sub_0000000143FBDAD0(void*);   // 0x0000000143FBDAD0

// 0x0000000143FB4320
bool sub_0000000143FB4320(Object_143FB4320_1* pArg1, unsigned short nArg2)
{
    Object_143FB4320* pLocal1 = (Object_143FB4320*)sub_0000000143FB47B0(pArg1, nArg2);
    if (!pLocal1)
        return false;
    pLocal1->Slot6();
    unsigned char nLocal2 = 0;
    if (Byte(sub_0000000143F20AA0(pLocal1)) == Byte(1))
    {
        if (pArg1->p58 != pLocal1)
        {
            sub_0000000143FB48D0(pArg1);
            nLocal2 = 1;
        }
        pArg1->p58 = pLocal1->Slot5() ? pLocal1 : nullptr;
    }
    sub_0000000143FB3E50(pArg1);
    if (nLocal2)
    {
        unsigned short nLocal3 = 0;
        for (int nLocal4 = 0; (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000143FBDAD0(&pArg1->n40); ++nLocal4)
        {
            void* pLocal5;
            if (*(Object_143FB4320**)(pLocal5 = &pArg1->n40, sub_0000000143FB9140(pLocal5, (void*)(long long)nLocal4)) == pLocal1)
            {
                nLocal3 = (unsigned short)nLocal4;
                break;
            }
        }
        if (nLocal3)
        {
            Object_140356B90 tLocal6;
            ((UISystem*)sub_0000000143EF8CB0(&tLocal6, sub_000000014035B680_Arg((void*)"LootFilterItemPanelMessage", (void*)26), sub_000000014035B680_Arg((void*)"SetFocusIndex", (void*)13), &nLocal3))->Broadcast();
            sub_0000000140356B90(&tLocal6);
        }
    }
    return true;
}
