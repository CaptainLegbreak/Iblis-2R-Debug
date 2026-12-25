// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_143FD4890;
struct Object_143FD4890_1;
struct Object_143FD4890_2;
struct Object_143FD4890_3;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_143FD4890_2
{
    char _unk0x00[0x10];
};
struct Object_143FD4890_3
{
    char _unk0x00[0x8];
    Object_143FD4890_2 t08;                 // 0x08
};
struct Object_143FD4890_1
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
struct Object_143FD4890
{
    char _unk0x00[0x20];
};
struct Widget
{
    void* AddCopy(void*, void*);   // 0x00000001415B1390
};
#pragma pack(push, 1)
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x324];
    Object_143FD4890_2 t324;                // 0x324
    char _unk0x334[0x69B4];
    unsigned char n6CE8;                    // 0x6CE8
};
#pragma pack(pop)

int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_0000000140727640(void*, void*, void*);   // 0x0000000140727640
void sub_000000014099D800(void*, void*);   // 0x000000014099D800
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930

// 0x0000000143FD4890
void sub_0000000143FD4890(sub_00000001415F2B80_Object* pArg1)
{
    Object_14069E520* pLocal1 = (Object_14069E520*)sub_00000001406994F0(pArg1, (void*)"NameTemplate");
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001415B16D0(pArg1, (void*)"ClickAreaTemplate");
        void* pLocal3 = sub_00000001415B16D0(pArg1, (void*)"MutedTemplate");
        for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
        {
            Object_143FD4890 tLocal5;
            sub_00000001403440A0(&tLocal5, (void*)"Figurine%d", nLocal4 + 1);
            Widget* pLocal6 = (Widget*)sub_00000001415B16D0(pArg1, &tLocal5);
            if (pLocal6)
            {
                sub_0000000140727640(pLocal6, pLocal1, (void*)"Name");
                if (pLocal2)
                    pLocal6->AddCopy(pLocal2, (void*)"ClickArea");
                if (pLocal3)
                {
                    pLocal6->AddCopy(pLocal3, (void*)"Muted");
                    Object_143FD4890_1* pLocal7 = (Object_143FD4890_1*)sub_00000001415B16D0(pLocal6, (void*)"Muted");
                    if (pLocal7)
                    {
                        pLocal7->Slot9(0);
                        pLocal7->Slot10(0);
                    }
                }
            }
        }
        pArg1->t324 = ((Object_143FD4890_3*)sub_000000014069E520(pLocal1))->t08;
        sub_00000001415B1930(pArg1, (void*)"NameTemplate");
        sub_00000001415B1930(pArg1, (void*)"ClickAreaTemplate");
        sub_00000001415B1930(pArg1, (void*)"MutedTemplate");
    }
    void* pLocal8 = &pArg1->n6CE8;
    sub_000000014099D800(pLocal8, (void*)64);
    sub_00000001415B01F0(pArg1);
}
