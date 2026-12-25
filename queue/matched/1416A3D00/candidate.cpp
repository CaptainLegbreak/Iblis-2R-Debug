// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A3D00;
struct Object_1416A3D00_1;
struct sub_00000001415F2B80_Object;
struct Object_1416A3D00_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1416A3D00
{
    virtual void Slot0();
    virtual void Slot1();
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x167];
    Object_1416A3D00 t200;                  // 0x200
    char _unk0x208[0x228];
    Object_1416A3D00_1 t430;                // 0x430
};

void sub_000000014051D480(void*);   // 0x000000014051D480
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001416A5970(void*, unsigned char);   // 0x00000001416A5970
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416A3D00
void sub_00000001416A3D00(sub_00000001415F2B80_Object* pArg1)
{
    (&pArg1->t200)->Slot1();
    (&pArg1->t430)->Slot1();
    sub_000000014051D480(&pArg1->n98);
    sub_00000001416A5970(pArg1, 0);
    sub_00000001415B01F0(pArg1);
}
