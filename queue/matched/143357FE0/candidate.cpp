// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143357FE0;
struct Object_143357FE0_1;
struct Object_143357FE0_2;
struct Object_143357FE0_3;
struct Object_143357FE0_4;
struct Object_143357FE0_5;
struct Object_143357FE0_6;
struct Object_143365730;
struct Object_143365730_1;
struct Object_143357FE0_6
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
    virtual void* Slot11();
};
struct Object_143357FE0_5
{
    char _unk0x00[0x8];
};
struct Object_143357FE0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143357FE0_3
{
    void* _unk0x00[3];
};
struct Object_143357FE0_2
{
    char _unk0x00[0x10];
};
struct Object_143357FE0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143357FE0
{
    char _unk0x00[0x10];
    Object_143357FE0_6* p10;                // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x47];
    void* p68;                              // 0x68
};
struct Object_143365730
{
    char _unk0x00[0x38];
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};
struct Object_143365730_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

extern int g_00000001481A4BF8[];   // 0x00000001481A4BF8
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pmPackedBufferDesc {
void Pack(void*, void*);   // 0x00000001432E9860
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143365730(Object_14101D360*, Object_143365730*, Object_143365730_1*);   // 0x0000000143365730
void* sub_000000014336DD60(void*);   // 0x000000014336DD60
void* sub_0000000143376F00(void*, void*);   // 0x0000000143376F00
void* sub_0000000143378930(void*, void*, void*);   // 0x0000000143378930
void sub_000000014337EEE0(void*);   // 0x000000014337EEE0
void sub_00000001433919C0(void*);   // 0x00000001433919C0
void* sub_00000001433C1AB0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001433C1AB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143357FE0
void* sub_0000000143357FE0(Object_143357FE0_1* pArg1, Object_14101D360* pArg2, Object_143357FE0_4** address, Object_143365730_1* desc, unsigned char initialState, Object_143357FE0** outBuffer)
{
    Object_143357FE0* buffer = (Object_143357FE0*)sub_000000014336DD60(pArg1->p10);
    Object_143357FE0_2 tLocal2;
    Object_143357FE0_3 guard;
    sub_0000000143376F00(&guard, sub_0000000143378930(&tLocal2, pArg1, &buffer));
    pmPackedBufferDesc::Pack(&buffer->n20, desc);
    Object_143365730 tLocal4;
    void* pLocal5;
    sub_0000000143365730((Object_14101D360*)(&pLocal5), &tLocal4, desc);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        sub_000000014337EEE0(&guard);
        return pArg2;
    }
    int d3dInitialState = g_00000001481A4BF8[(unsigned long long)(unsigned int)initialState];
    Object_143357FE0_4* heap = *address;
    Object_143357FE0_5 r;
    pLocal5 = *(void**)sub_00000001433C1AB0(pArg1, &r, heap, address, &tLocal4, &d3dInitialState, buffer);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        sub_000000014337EEE0(&guard);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, buffer->p10, desc->p18);
    buffer->p18 = buffer->p10->Slot11();
    buffer->p68 = &heap->n28;
    *outBuffer = buffer;
    sub_00000001433919C0(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EEE0(&guard);
    return pArg2;
}
