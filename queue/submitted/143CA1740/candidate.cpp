// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140FC3E90_Object;
struct sub_0000000143CA1600_Record;
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x50D1F7];
    unsigned char tMember50D230;            // 0x50D230
    char _unk0x50D231[0x3CA7F];
    unsigned char tMember549CB0;            // 0x549CB0
};
struct sub_0000000140FC3E90_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void sub_0000000143CA17D0(char*);   // 0x0000000143CA17D0
void sub_0000000143CE6920(void*);   // 0x0000000143CE6920
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D05580(void*);   // 0x0000000143D05580
void sub_0000000143DA8BE0(void*);   // 0x0000000143DA8BE0
int sub_0000000143DD0A70();   // 0x0000000143DD0A70
void sub_000000014487E520(void*);   // 0x000000014487E520
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CA1740
void sub_0000000143CA1740(sub_0000000143CA1600_Record* pArg1)
{
    sub_0000000143DD0A70();
    sub_0000000140FC3E90_Object* pLocal1 = sub_0000000140FC3E90();
    pLocal1->Slot3();
    sub_0000000143CA17D0((char*)pArg1);
    sub_0000000143DA8BE0(&pArg1->n38);
    sub_000000014487E520(&pArg1->n38);
    sub_0000000143CE6920(&pArg1->tMember549CB0);
    pArg1->n08 = 0;
    sub_0000000143D05580(&pArg1->tMember50D230);
}
