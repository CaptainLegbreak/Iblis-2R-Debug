// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145799B20;
struct Object_145799B20_1;
struct Object_145799B20_1
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_145799B20
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000145799250(void*);   // 0x0000000145799250
void* sub_000000014579C880(void*, void*);   // 0x000000014579C880
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40
void* sub_00000001457E84B0(void*, void*, unsigned char);   // 0x00000001457E84B0

// 0x0000000145799B20
void* sub_0000000145799B20(void* pArg1, Object_145799B20_1* pArg2, void* pArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Object_145799B20 tLocal2;
    Array_14107D940(&tLocal2);
    if (pArg2->Slot1())
    {
        Buffer tLocal3;
        String_000000014005D040(&tLocal1, sub_00000001457E84B0(pArg2, &tLocal3, 0));
        FreeBuffer(tLocal3);
        Buffer tLocal4;
        sub_0000000145799250(sub_000000014579C880(pArg2, &tLocal4));
        FreeBuffer(tLocal4);
    }
    (void)(!sub_00000001403975D0(&tLocal1) || sub_00000001457E5D40(pArg3));
    sub_0000000140335390(pArg1, &tLocal1);
    sub_0000000140335530(&tLocal2);
    FreeBuffer(tLocal1);
    return pArg1;
}
