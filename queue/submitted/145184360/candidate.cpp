// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14517BF50;
struct Object_145184360;
struct Object_145184360_1;
struct Object_145184360_2;
struct Object_145184360_2
{
    char _unk0x00[0x38];
};
struct Object_145184360_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*);
};
struct Object_145184360
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_0000000145192030(void*, void*);   // 0x0000000145192030
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x0000000145184360
void* sub_0000000145184360(Object_145184360* pArg1, void* pArg2)
{
    InlineString16(&pArg1->n00);
    void* pLocal1 = &pArg1->n28;
    sub_0000000145192030(pLocal1, pArg2);
    InlineString16(&pArg1->n38);
    void* pLocal2 = &pArg1->n28;
    Object_14517BF50 tLocal3;
    sub_00000001451A0BC0(pLocal2, &tLocal3);
    if (sub_0000000145195260(&tLocal3))
    {
        Object_145184360_1* pLocal4 = (Object_145184360_1*)(&tLocal3)->operator->();
        Object_145184360_2 tLocal5;
        void* pLocal6 = pLocal4->Slot4(&tLocal5);
        Buffer tLocal7;
        String_000000014005D040(&pArg1->n38, sub_000000014515EF10(pLocal6, &tLocal7));
        FreeBuffer(tLocal7);
        sub_0000000145157E50(&tLocal5);
    }
    sub_000000014517B5E0(&tLocal3);
    return pArg1;
}
