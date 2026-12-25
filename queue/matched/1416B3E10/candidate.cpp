// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416B3E10;
struct Object_1416B3E10
{
    virtual void Slot0();
    virtual void Slot1();
};
struct sub_00000001415FBD30_Object
{
    char _unk0x00[0xB88];
    Object_1416B3E10 tB88;                  // 0xB88
    char _unk0xB90[0x2C10];
    unsigned char n37A0;                    // 0x37A0
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140FC34A0(void*);   // 0x0000000140FC34A0
void sub_00000001415D9E10(sub_00000001415FBD30_Object*);   // 0x00000001415D9E10
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890

// 0x00000001416B3E10
void sub_00000001416B3E10(sub_00000001415FBD30_Object* pArg1)
{
    sub_00000001415D9E10(pArg1);
    (&pArg1->tB88)->Slot1();
    Erase(&pArg1->n37A0, sub_0000000140FC34A0(pArg1));
    sub_00000001416B4890(pArg1, 0);
}
