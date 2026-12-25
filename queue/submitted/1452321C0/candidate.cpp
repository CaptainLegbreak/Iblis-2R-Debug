// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516E360;
struct Object_1452321C0;
struct Object_1452321C0_1;
struct Object_1452321C0_2;
struct Object_1452321C0_2
{
    char _unk0x00[0x38];
};
struct Object_1452321C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(void*);
};
struct Object_1452321C0
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
};

void sub_00000001450398C0();   // 0x00000001450398C0
float sub_0000000145157E50(void*);   // 0x0000000145157E50
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
bool sub_0000000145233F60(void*);   // 0x0000000145233F60
void* sub_0000000145250510(void*);   // 0x0000000145250510

// 0x00000001452321C0
unsigned short GetPort(Object_1452321C0* pArg1)
{
    if (!sub_0000000145233F60(pArg1))
    {
        if (0 != 1)
            sub_00000001450398C0();
        return 0;
    }
    Object_1452321C0_1* pLocal1 = (Object_1452321C0_1*)sub_0000000145250510(&pArg1->n250);
    Object_1452321C0_2 tLocal2;
    unsigned short nLocal3 = sub_000000014516E360((Object_14516E360*)pLocal1->Slot2(&tLocal2));
    sub_0000000145157E50(&tLocal2);
    return nLocal3;
}
