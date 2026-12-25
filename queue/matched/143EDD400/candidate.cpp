// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDD400;
struct Object_143EDD400_1;
struct Object_143EDD400_2;
struct Object_143EDD400_2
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
    virtual void Slot10(bool);
};
struct Object_143EDD400_1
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
    virtual void Slot10(bool);
};
struct Object_143EDD400
{
    char _unk0x00[0x168];
    Object_143EDD400_1* p168;               // 0x168
    Object_143EDD400_2* p170;               // 0x170
};

class UISystem
{
public:
    static bool GetRenderingToHD();   // 0x000000014158F0B0
};

// 0x0000000143EDD400
void sub_0000000143EDD400(Object_143EDD400* pArg1, unsigned char nArg2)
{
    if (!UISystem::GetRenderingToHD())
    {
        pArg1->p168->Slot10(*(bool*)&nArg2);
        pArg1->p170->Slot10(*(bool*)&nArg2);
    }
}
