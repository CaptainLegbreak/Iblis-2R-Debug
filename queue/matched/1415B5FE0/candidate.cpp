// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct sub_00000001415D2FC0_Self;
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct sub_00000001415D2FC0_Self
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
    char _unk0x08[0x49];
    unsigned char bVisible;                 // 0x51
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001415D2FC0(sub_00000001415D2FC0_Self*);   // 0x00000001415D2FC0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40

// 0x00000001415B5FE0
void sub_00000001415B5FE0(sub_00000001415D2FC0_Self* pArg1)
{
    sub_00000001415D2FC0(pArg1);
    Object_1403D4670 tLocal1;
    if (sub_000000014294EC40(pArg1->bVisible ? (void*)"Close Panel" : (void*)"Open Panel", sub_00000001403D4670(&tLocal1, -1.0f, 0.0f)))
        pArg1->Slot10(!pArg1->bVisible ? true : false);
}
