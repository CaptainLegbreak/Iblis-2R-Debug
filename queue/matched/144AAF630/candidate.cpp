// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144AAF630;
struct Object_144AAF630_1;
struct Object_144AAF630_2;
struct Object_144AAF630_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144AAF630_1
{
    char _unk0x00[0x10];
};
struct Object_144AAF630
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000144A69830(void*, void*);   // 0x0000000144A69830
void* sub_0000000144AB2E70(void*);   // 0x0000000144AB2E70
void* sub_0000000144AB2F10(void*);   // 0x0000000144AB2F10
bool sub_0000000144B0A520(void*, void*);   // 0x0000000144B0A520

// 0x0000000144AAF630
void sub_0000000144AAF630(Object_144AAF630* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (sub_0000000144B0A520(&pArg1->n10, &tLocal1))
        Erase(sub_0000000144AB2F10(&pArg1->n38), &tLocal1);
    Object_144AAF630_1 tLocal2;
    sub_00000001403AAC50(&tLocal2, &((Object_144AAF630_2*)sub_0000000144AB2E70(&pArg1->n00))->n20);
    void* pLocal3 = sub_0000000144AB2E70(&pArg1->n00);
    sub_0000000144A69830(pLocal3, &pArg1->n48);
    sub_00000001403AAEF0(&tLocal2);
    FreeBuffer(tLocal1);
}
