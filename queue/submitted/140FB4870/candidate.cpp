// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_140FB4870;
struct Object_140FB4870_1;
struct Object_140FB4870_2;
struct Object_140FB5050;
struct Object_140FB51A0;
struct Object_140FB4870_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140FB4870_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140FB4870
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
    virtual void Slot10(bool);
};
struct Object_14038FF10
{
    char _unk0x00[0x170];
    Object_140FB4870* p170;                 // 0x170
    char _unk0x178[0x8];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x18BF];
    unsigned char n1A40;                    // 0x1A40
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001407447A0(void*);   // 0x00000001407447A0
void* sub_00000001408966D0(void*);   // 0x00000001408966D0
void sub_0000000140FB4AC0(void*);   // 0x0000000140FB4AC0
void* sub_0000000140FB5050(void*, Object_140FB5050*);   // 0x0000000140FB5050
void* sub_0000000140FB51A0(void*, Object_140FB51A0*);   // 0x0000000140FB51A0
bool sub_0000000143C5DD80(void*, unsigned char);   // 0x0000000143C5DD80

// 0x0000000140FB4870
void sub_0000000140FB4870(Object_14038FF10* pArg1)
{
    if (pArg1->p170)
    {
        Object_140FB4870* pLocal1 = pArg1->p170;
        void* pLocal2 = sub_000000014069D660(pLocal1, (void*)"CommunityLinkBodyText");
        Object_140FB4870* pLocal3 = pArg1->p170;
        void* pLocal4 = sub_00000001406A2C30(pLocal3, (void*)"CommunityLinkButton");
        Object_140FB4870_1* pLocal5 = (Object_140FB4870_1*)sub_0000000140FB51A0(pArg1, (Object_140FB51A0*)(&pArg1->n180));
        Object_140FB4870_2* pLocal6 = (Object_140FB4870_2*)sub_0000000140FB5050(pArg1, (Object_140FB5050*)(&pArg1->n1A40));
        bool bLocal7 = pLocal6 && !sub_00000001403975D0(&pLocal6->n00) && sub_0000000143C5DD80(&pLocal6->n00, 0);
        bool bLocal8 = !bLocal7 && pLocal5 && !sub_00000001403975D0(&pLocal5->n00) && pLocal4 && !sub_00000001403975D0(sub_00000001408966D0(pLocal4)) && pLocal2 && !sub_00000001403975D0(sub_00000001407447A0(pLocal2));
        bool bLocal9 = sub_000000014038FF10(pArg1);
        if (bLocal8 != bLocal9)
        {
            pArg1->p170->Slot9(bLocal8);
            pArg1->p170->Slot10(bLocal8);
            sub_0000000140FB4AC0(pArg1);
        }
    }
}
