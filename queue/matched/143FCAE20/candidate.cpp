// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
typedef void (*Fn_143FCAE20)(void*, bool, bool, int);
struct Object_143FCAE20;
struct Object_143FCAE20_1;
struct Object_143FCAE20_2;
struct Object_143FCAE20_3;
struct Object_143FCAE20_3
{
    char _unk0x00[0x10];
    Fn_143FCAE20 p10;                       // 0x10
};
struct Object_143FCAE20_2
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
    virtual int Slot13();
};
struct Object_143FCAE20_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x7];
    unsigned char n0A;                      // 0x0A
};
struct Object_143FCAE20
{
    Object_143FCAE20_3* p00;                // 0x00
    char _unk0x08[0x8];
    Object_143FCAE20_1* p10;                // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
};

extern unsigned char g_00000001489DA384;   // 0x00000001489DA384
bool sub_00000001406412E0(void*, int);   // 0x00000001406412E0
bool sub_00000001406461D0(void*);   // 0x00000001406461D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
void* sub_0000000143FBDAF0(void*);   // 0x0000000143FBDAF0
void* sub_0000000143FCE090(void*, void*);   // 0x0000000143FCE090
bool sub_0000000143FCE0F0(void*, void*);   // 0x0000000143FCE0F0
void* sub_0000000143FD1050(void*, unsigned char);   // 0x0000000143FD1050
void sub_0000000143FD1370(void*);   // 0x0000000143FD1370
void* sub_0000000143FD1570(void*, void*);   // 0x0000000143FD1570
bool sub_0000000143FD15E0(void*);   // 0x0000000143FD15E0
void* sub_0000000143FD4250(void*);   // 0x0000000143FD4250

// 0x0000000143FCAE20
void sub_0000000143FCAE20(Object_143FCAE20* pArg1, unsigned char nArg2)
{
    if (!pArg1->p38 || !pArg1->p10)
    {
        LogWrite((char const*)"RuleDetailListEntry_Subcategory", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 270, (char const*)"Tried to refresh checkbox state when entry is not initialized yet");
        return;
    }
    long long nLocal1 = (long long)sub_0000000143FBDAF0(&pArg1->n48);
    if ((unsigned long long)nLocal1 < 1)
    {
        LogWrite((char const*)"RuleDetailListEntry_Subcategory", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp", 277, (char const*)"Failed to refresh checkbox, Subcategory %s has no child items", &pArg1->p10->n02);
        return;
    }
    int nLocal2;
    sub_0000000143FD1050(&nLocal2, g_00000001489DA384);
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < nLocal1; ++nLocal3)
    {
        void* pLocal4;
        if (Byte(sub_0000000143F20AA0((pLocal4 = &pArg1->n48, sub_0000000143FD1570(pLocal4, (void*)(long long)nLocal3)))) == Byte(3))
            continue;
        if (pArg1->p10->n0A && sub_00000001406461D0(pArg1->p38))
        {
            void* pLocal5 = pArg1->p38;
            void* pLocal6 = &pArg1->n48;
            Object_143FCAE20_2* pLocal7 = (Object_143FCAE20_2*)sub_0000000143FD1570(pLocal6, (void*)(long long)nLocal3);
            int nLocal8 = pLocal7->Slot13();
            if (!sub_00000001406412E0(pLocal5, nLocal8))
                continue;
        }
        if (!sub_0000000143FD15E0(&nLocal2))
        {
            void* pLocal9 = &pArg1->n48;
            bool bLocal10 = sub_0000000143F20A80(sub_0000000143FD1570(pLocal9, (void*)(long long)nLocal3));
            sub_0000000143FCE090(&nLocal2, &bLocal10);
        }
        else
        {
            void* pLocal11 = &pArg1->n48;
            bool bLocal12 = sub_0000000143F20A80(sub_0000000143FD1570(pLocal11, (void*)(long long)nLocal3));
            if (sub_0000000143FCE0F0(&bLocal12, &nLocal2))
            {
                unsigned char nLocal13 = 2;
                sub_0000000143FCE090(&nLocal2, &nLocal13);
                break;
            }
        }
    }
    if (sub_0000000143FD15E0(&nLocal2) && Byte(*(unsigned char*)sub_0000000143FD4250(&nLocal2)) != Byte(pArg1->n28))
    {
        Fn_143FCAE20 pLocal14 = pArg1->p00->p10;
        unsigned char nLocal15 = *(unsigned char*)sub_0000000143FD4250(&nLocal2);
        pLocal14(pArg1, *(bool*)&nLocal15, *(bool*)&nArg2, 0);
    }
    sub_0000000143FD1370(&nLocal2);
}
