// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0370;
struct Object_1433A0370_1;
struct _GUID;
struct Object_14339D740_1;
struct Object_14339D740_2;
struct Object_14339D740_3;
struct Object_14339D740_4;
struct Object_14339D740_5;
struct Object_14339D740_6;
struct _GUID
{
    int Data1;                              // 0x00
    unsigned short Data2;                   // 0x04
    unsigned short Data3;                   // 0x06
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};
struct Object_14339D740_1
{
    Object_14339D740_4* p00;                // 0x00
};
struct Object_14339D740_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14339D740_3
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x4F];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    char _unk0xD0[0xC8];
    void* p198;                             // 0x198
};
struct Object_14339D740_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14339D740_5
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14339D740_6
{
    long long _unk0x00[2];
};
struct Interface_14339D740
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, void*, void*);
    virtual int vf4(void*, int, void*);
};

void* sub_000000014336E0D0(void*, void*);   // 0x000000014336E0D0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014339F9D0(void*, void*);   // 0x000000014339F9D0
// iblis: differs the types here are placeholders, and the code is the same
namespace pmD3DX12Residency { namespace Internal {
void InsertTailList(Object_1433A0370_1*, Object_1433A0370*);   // 0x00000001433A0370
} }
void sub_00000001433AF180(void*);   // 0x00000001433AF180
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014339D740
int sub_000000014339D740(Object_14339D740_3* pArg1, void* Queue, Object_14339D740_1* QueueFence)
{
    _GUID FenceGuid;
    FenceGuid.Data1 = 240;
    FenceGuid.Data2 = 0;
    FenceGuid.Data3 = 13;
    FenceGuid.n08 = 0;
    FenceGuid.n09 = 0;
    FenceGuid.n0A = 0;
    FenceGuid.n0B = 0;
    FenceGuid.n0C = 0;
    FenceGuid.n0D = 0;
    FenceGuid.n0E = 0;
    FenceGuid.n0F = 0;
    memcpy(&FenceGuid.n08, &Queue, 8);
    QueueFence->p00 = 0;
    int hr = 0;
    int Size = 16;
    Object_14339D740_2 CommandQueuePrivateData;
    hr = ((Interface_14339D740*)Queue)->vf3(&FenceGuid, &Size, &CommandQueuePrivateData);
    if (hr < 0 || pArg1->p198 != CommandQueuePrivateData.p08)
    {
        int nLocal5 = 1;
        QueueFence->p00 = (Object_14339D740_4*)sub_000000014336E0D0(pArg1->pC0, &nLocal5);
        hr = sub_000000014339F9D0(QueueFence->p00, pArg1->pC8);
        pmD3DX12Residency::Internal::InsertTailList((Object_1433A0370_1*)(&pArg1->n60), (Object_1433A0370*)(&QueueFence->p00->n10));
        sub_00000001433AF180(&pArg1->n70);
        if (hr >= 0)
        {
            Object_14339D740_5 tLocal6;
            tLocal6.p00 = QueueFence->p00;
            tLocal6.p08 = pArg1->p198;
            *(Object_14339D740_6*)(&CommandQueuePrivateData) = *(Object_14339D740_6*)(&tLocal6);
            hr = ((Interface_14339D740*)Queue)->vf4(&FenceGuid, 16, &CommandQueuePrivateData);
        }
    }
    QueueFence->p00 = (Object_14339D740_4*)CommandQueuePrivateData.p00;
    return hr;
}
