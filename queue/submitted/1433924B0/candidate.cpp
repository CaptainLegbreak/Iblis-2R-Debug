// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_1433924B0;
struct Object_1433924B0_1;
struct Object_1433924B0_2;
struct Object_1433924B0_3;
struct Object_1433924B0_4;
struct Object_1433924B0_5;
struct Object_1433924B0_6;
struct Object_1433924B0_7;
struct Object_1433924B0_7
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
struct Object_1433924B0_6
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[3];
};
struct Object_1433924B0_5
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};
struct Object_1433924B0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1433924B0_4
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    Object_1433924B0_3 t1C;                 // 0x1C
};
struct Object_1433924B0_2
{
    char _unk0x00[0x30];
    Object_1433924B0_7* p30;                // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
};
struct Object_1433924B0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    void* p68;                              // 0x68
};
struct Object_1433924B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
};

extern int g_00000001481A4510[];   // 0x00000001481A4510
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

// 0x00000001433924B0
void sub_00000001433924B0(Object_1433924B0_2* pArg1, Object_1433924B0* srcBuffer_, Object_1433924B0_1* dstTexture_, Object_1433924B0_4* region)
{
    Object_1433924B0* srcBuffer = srcBuffer_;
    Object_1433924B0_1* dstTexture = dstTexture_;
    if (!sub_00000001433B33D0(&pArg1->n38))
        sub_000000014339A0A0(pArg1);
    unsigned char format = Format((Object_1432B3A10*)(&dstTexture->n18));
    Object_1433924B0_3 extent;
    extent = region->t1C;
    if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(format), 16)))
    {
        int blockWidth = sub_00000001433C8060(format);
        int blockHeight = sub_00000001433C8210(format);
        extent.n00 = bcAlignUp(extent.n00, blockWidth);
        extent.n04 = bcAlignUp(extent.n04, blockHeight);
    }
    Object_1433924B0_5 srcLocation;
    srcLocation.p00 = srcBuffer->p10;
    srcLocation.n08 = 1;
    srcLocation.p10 = (void*)(unsigned long long)region->n00;
    srcLocation.n18 = g_00000001481A4510[(unsigned long long)(unsigned int)format];
    srcLocation.n1C = extent.n00;
    srcLocation.n20 = extent.n04;
    srcLocation.n24 = extent.n08;
    srcLocation.n28 = region->n04;
    Object_1433924B0_6 dstLocation;
    dstLocation.p00 = dstTexture->p10;
    dstLocation.n08 = 0;
    dstLocation.n10 = sub_00000001433648C0(region->n0C, region->n08, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&dstTexture->n18)));
    pArg1->p30->Slot16(&dstLocation, region->n10, region->n14, region->n18, &srcLocation, nullptr);
    sub_0000000143365CF0(pArg1->p58, srcBuffer->p68);
    sub_0000000143365CF0(pArg1->p58, dstTexture->p68);
}
