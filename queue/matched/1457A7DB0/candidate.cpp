// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457A7DB0;
struct Object_1457A7DB0_1;
struct Object_1457A7DB0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1457A7DB0
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs the result is used here
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
void* sub_0000000142FE5710(void*, unsigned char, void*);   // 0x0000000142FE5710
void* sub_00000001457A9980(void*, void*, void*);   // 0x00000001457A9980
void* sub_00000001457A9A00(void*, void*, void*);   // 0x00000001457A9A00

// 0x00000001457A7DB0
void* sub_00000001457A7DB0(void* pArg1, Object_1457A7DB0* pArg2)
{
    Buffer tLocal1;
    pArg2->Slot1(&tLocal1);
    Buffer* pLocal2 = &tLocal1;
    Object_1457A7DB0_1* pLocal3 = (Object_1457A7DB0_1*)sub_0000000142FE5710(pLocal2, 46, (void*)-1);
    if (pLocal3 == (Object_1457A7DB0_1*)-1)
    {
        Buffer tLocal4;
        sub_00000001457A9980(pArg1, InlineString16(&tLocal4), pLocal2);
        FreeBuffer(tLocal4);
        FreeBuffer(tLocal1);
        return pArg1;
    }
    else
    {
        unsigned char nLocal5;
        void* pLocal6 = sub_0000000140335370(&nLocal5);
        void* pLocal7 = sub_0000000140691970(pLocal2, &pLocal3->n01);
        Buffer tLocal8;
        void* pLocal9 = sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal6);
        unsigned char nLocal10;
        void* pLocal11 = sub_0000000140335370(&nLocal10);
        void* pLocal12 = sub_000000014033DC20(pLocal2);
        Buffer tLocal13;
        void* pLocal14 = sub_00000001403840C0(&tLocal13, pLocal12, pLocal3, pLocal11);
        sub_00000001457A9A00(pArg1, pLocal14, pLocal9);
        FreeBuffer(tLocal13);
        FreeBuffer(tLocal8);
        FreeBuffer(tLocal1);
        return pArg1;
    }
    return FreeBuffer(tLocal1);
}
