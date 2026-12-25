// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451CD7F0;
struct Object_1452097B0;
struct Object_1452097B0_1;
struct Object_1452097B0_2;
struct Object_1452097B0_3;
struct Object_1452097B0_3
{
    char _unk0x00[0x28];
};
struct Object_1452097B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5();
};
struct Object_1452097B0_1
{
    char _unk0x00[0x28];
    Object_1451CD7F0* p28;                  // 0x28
    char _unk0x30[0x70];
    Object_1452097B0_2 tA0;                 // 0xA0
};
struct Object_1452097B0
{
    char _unk0x00[0x120];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_00000001451CD7F0(Object_1451CD7F0*, void*, void*);   // 0x00000001451CD7F0
void sub_000000014520AEC0(void*, void*);   // 0x000000014520AEC0
void* sub_000000014520C430(void*, void*);   // 0x000000014520C430
void* sub_0000000145210230(void*, void*);   // 0x0000000145210230
void* sub_0000000145211690(void*, void*);   // 0x0000000145211690
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001452124F0(void*);   // 0x00000001452124F0
void* sub_0000000145212900(void*, void*);   // 0x0000000145212900
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452097B0
void sub_00000001452097B0(Object_1452097B0_1* pArg1, void* pArg2)
{
    Object_1452097B0 tLocal1;
    sub_0000000145212900(&pArg1->tA0, sub_0000000145211690(&tLocal1, pArg2));
    sub_00000001452124F0(&tLocal1);
    Buffer tLocal2;
    sub_000000014520AEC0(&tLocal2, (&pArg1->tA0)->Slot5());
    Object_1451CD7F0* pLocal3 = pArg1->p28;
    Object_1452097B0_3 tLocal4;
    void* pLocal5;
    sub_000000014520C430(&tLocal4, *(void**)sub_0000000145210230(&pLocal5, pArg1));
    sub_00000001451CD7F0(pLocal3, &tLocal2, &tLocal4);
    sub_0000000140C8B890(&tLocal4);
    FreeBuffer(tLocal2);
}
