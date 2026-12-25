// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14490F670;
struct Object_14490F670_1;
struct Object_14490F670
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                  // 0x98
};
struct Object_14490F670_1
{
    unsigned char n00;                  // 0x00
};

void SetChannelMemberAttributes(void*, void*, void*, void*, void*, void*);   // 0x00000001448C5830
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x000000014490F670
void sub_000000014490F670(Object_14490F670* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n98);
    SetChannelMemberAttributes(pLocal1, &((Object_14490F670_1*)(&pArg1->n08))->n00, &pArg1->n30, &pArg1->n58, &pArg1->n80, pLocal2);
}
