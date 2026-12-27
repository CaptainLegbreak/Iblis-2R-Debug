// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_1433928C0;
struct Object_1433928C0_1;
struct Object_1433928C0_2;
struct Object_1433928C0_3;
struct Object_1433928C0_4;
struct Object_1433928C0_5;
struct Object_1433928C0_6;
struct Object_1433928C0_7;
struct Object_1433928C0_8;
struct Object_1433928C0_8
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
    virtual void Slot16(void*, int, int, int, void*, void*);
};
struct Object_1433928C0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1433928C0_6
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[3];
};
struct Object_1433928C0_5
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[3];
};
struct Object_1433928C0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1433928C0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_1433928C0_3 t28;                 // 0x28
};
struct Object_1433928C0_2
{
    char _unk0x00[0x30];
    Object_1433928C0_8* p30;                // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
};
struct Object_1433928C0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    void* p68;                              // 0x68
};
struct Object_1433928C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    void* p68;                              // 0x68
};

int bcAlignUp(int, int);   // 0x00000001410173A0
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int Format(Object_1432B3A10*);   // 0x00000001432B3A10
namespace pmPackedTextureDesc {
int MipLevels(Object_1432B3BC0*);   // 0x00000001432B3BC0
}
int sub_00000001433648C0(int, int, int);   // 0x00000001433648C0
void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210

// 0x00000001433928C0
void sub_00000001433928C0(Object_1433928C0_2* pArg1, Object_1433928C0* pArg2, Object_1433928C0_1* pArg3, Object_1433928C0_4* pArg4)
{
    Object_1433928C0* pLocal1 = pArg2;
    Object_1433928C0_1* pLocal2 = pArg3;
    if (!sub_00000001433B33D0(&pArg1->n38))
        sub_000000014339A0A0(pArg1);
    unsigned char nLocal3 = Format((Object_1432B3A10*)(&pLocal1->n18));
    Object_1433928C0_3 tLocal4;
    tLocal4 = pArg4->t28;
    if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal3), 16)))
    {
        int nLocal5 = sub_00000001433C8060(nLocal3);
        int nLocal6 = sub_00000001433C8210(nLocal3);
        tLocal4.n00 = bcAlignUp(tLocal4.n00, nLocal5);
        tLocal4.n04 = bcAlignUp(tLocal4.n04, nLocal6);
    }
    Object_1433928C0_5 tLocal7;
    tLocal7.p00 = pLocal1->p10;
    tLocal7.n08 = 0;
    tLocal7.n10 = sub_00000001433648C0(pArg4->n04, pArg4->n00, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&pLocal1->n18)));
    Object_1433928C0_6 tLocal8;
    tLocal8.p00 = pLocal2->p10;
    tLocal8.n08 = 0;
    tLocal8.n10 = sub_00000001433648C0(pArg4->n18, pArg4->n14, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&pLocal2->n18)));
    Object_1433928C0_7 tLocal9;
    tLocal9.n00 = pArg4->n08;
    tLocal9.n04 = pArg4->n0C;
    tLocal9.n08 = pArg4->n10;
    tLocal9.n0C = pArg4->n08 + tLocal4.n00;
    tLocal9.n10 = pArg4->n0C + tLocal4.n04;
    tLocal9.n14 = pArg4->n10 + tLocal4.n08;
    pArg1->p30->Slot16(&tLocal8, pArg4->n1C, pArg4->n20, pArg4->n24, &tLocal7, &tLocal9);
    sub_0000000143365CF0(pArg1->p58, pLocal1->p68);
    sub_0000000143365CF0(pArg1->p58, pLocal2->p68);
}
