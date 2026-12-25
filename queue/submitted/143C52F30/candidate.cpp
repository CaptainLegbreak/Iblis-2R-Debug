// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C52F30;
struct Object_143C52F30_1;
struct sub_0000000143CA1600_Record;
struct Object_143C52F30_1
{
    char _unk0x00[0x28];
};
struct Object_143C52F30
{
    unsigned char n00;                      // 0x00
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void* sub_0000000143C558F0(void*, unsigned char);   // 0x0000000143C558F0
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
void sub_0000000143C8AF10(void*, void*, void*);   // 0x0000000143C8AF10
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C52F30
void sub_0000000143C52F30(void* pArg1)
{
    Object_143C52F30 tLocal1 = {};
    Object_143C52F30_1 tLocal2;
    sub_0000000143C558F0(&tLocal2, tLocal1.n00);
    void* pLocal3 = &sub_0000000143CA1600()->tMember50D468;
    sub_0000000143C8AF10(pLocal3, pArg1, &tLocal2);
    sub_0000000143C593A0(&tLocal2);
}
