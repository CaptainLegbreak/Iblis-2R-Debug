// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D543D0;
struct Object_143D543D0_1;
struct Object_143D785E0_This;
struct sub_0000000143CA1600_Record;
struct Object_143D785E0_This
{
    void* sub_0000000143D785E0(void*);   // 0x0000000143D785E0
    char _unk0x00[0x8];
};
struct Object_143D543D0_1
{
    void* _unk0x00[2];
};
struct Object_143D543D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_0000000141631EE0(void*, void*);   // 0x0000000141631EE0
void* sub_0000000142B00870(void*, void*);   // 0x0000000142B00870
void sub_0000000143C6D6A0(void*, void*, unsigned char);   // 0x0000000143C6D6A0
// iblis: differs this caller does not show the class behind the pointer
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D6CC60(void*, void*);   // 0x0000000143D6CC60
void* sub_0000000143D6D140(void*);   // 0x0000000143D6D140
void* sub_0000000143D6D2A0(void*);   // 0x0000000143D6D2A0
void* sub_0000000143D78570(void*, void*);   // 0x0000000143D78570
void sub_0000000143D78710(void*);   // 0x0000000143D78710
void sub_0000000143D78780(void*);   // 0x0000000143D78780
void sub_0000000143D787F0(void*);   // 0x0000000143D787F0

// 0x0000000143D543D0
void sub_0000000143D543D0(Object_143D543D0* pArg1)
{
    if (sub_0000000141631EE0(&pArg1->nB0, nullptr))
    {
        sub_000000014038C0B0(&pArg1->nB0);
        sub_0000000142B00870(&pArg1->nB0, nullptr);
    }
    void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
    void* pLocal2 = &pArg1->n08;
    void* pLocal3;
    sub_0000000143D78570(pLocal2, &pLocal3);
    Object_143D543D0_1 tLocal4;
    for (; sub_0000000143D6CC60(&pLocal3, ((Object_143D785E0_This*)(&pArg1->n08))->sub_0000000143D785E0(&tLocal4)); sub_0000000143D6D2A0(&pLocal3))
    {
        sub_0000000143C6D6A0(pLocal1, sub_0000000143D6D140(&pLocal3), 1);
    }
    sub_0000000143D78710(&pArg1->n08);
    sub_0000000143D78780(&pArg1->n30);
    sub_0000000143D78780(&pArg1->n58);
    sub_0000000143D787F0(&pArg1->n88);
}
