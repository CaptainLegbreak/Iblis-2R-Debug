// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516E360;
struct Object_145232340;
struct Object_145232340_1;
struct Object_145232340_2;
struct Object_145232340_3;
struct Object_145232340_3
{
    char _unk0x00[0x38];
};
struct Object_145232340_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_145232340_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3(void*);
};
struct Object_145232340
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                     // 0x3E8
};

void sub_00000001450398C0();   // 0x00000001450398C0
float sub_0000000145157E50(void*);   // 0x0000000145157E50
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
bool sub_0000000145233FD0(void*);   // 0x0000000145233FD0
void* sub_0000000145250550(void*);   // 0x0000000145250550
void* sub_0000000145250570(void*);   // 0x0000000145250570

// 0x0000000145232340
int sub_0000000145232340(Object_145232340* pArg1)
{
    if (!sub_0000000145233FD0(pArg1))
    {
        if (0 != 1)
            sub_00000001450398C0();
        return 0;
    }
    Object_145232340_1* pLocal1 = (Object_145232340_1*)sub_0000000145250550(&((Object_145232340_2*)sub_0000000145250570(&pArg1->n3E8))->n10);
    Object_145232340_3 tLocal2;
    unsigned short nLocal3 = sub_000000014516E360((Object_14516E360*)pLocal1->Slot3(&tLocal2));
    sub_0000000145157E50(&tLocal2);
    return nLocal3;
}
