// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141623130;
struct Object_141623130_1;
struct PanelManager;
struct Object_141623130_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_141623130
{
    void* _unk0x00[2];
};
struct PanelManager
{
    void* GetChildPanel(void*);   // 0x0000000141621B80
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    Object_141623130_1* pD0;                // 0xD0
};

extern char g_0000000145FB2E70[];   // 0x0000000145FB2E70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014162FE10(void*, void*);   // 0x000000014162FE10
int sub_00000001437763E0(void*, void*);   // 0x00000001437763E0

// 0x0000000141623130
void UnloadPanel(PanelManager* pArg1, void* pArg2)
{
    Object_141623130 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FB2E70, 1);
    if (pArg2 && sub_00000001437763E0(pArg2, (void*)"GlobalData"))
    {
        Object_141623130_1* pLocal2 = (Object_141623130_1*)pArg1->GetChildPanel(pArg2);
        if (pLocal2)
        {
            if (pLocal2 == pArg1->pD0)
            {
                sub_000000014033AAB0(&tLocal1);
                return;
            }
            pLocal2->Slot9(0);
            pLocal2->Slot10(0);
            void* pLocal3 = &pArg1->nA0;
            sub_000000014162FE10(pLocal3, &pLocal2);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
