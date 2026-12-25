// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6E6A0;
struct Object_143D6E6A0_1;
struct Object_143D6E6A0_2;
struct sub_0000000143CA1600_Record;
struct Object_143D6E6A0_2
{
    char _unk0x00[0xF0];
};
struct Object_143D6E6A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_143D6E6A0
{
    char _unk0x00[0xF0];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07540(void*, int, void*, void*);   // 0x0000000143D07540

// 0x0000000143D6E6A0
void sub_0000000143D6E6A0(Object_143D6E6A0_1* pArg1, int* pArg2)
{
    if (*pArg2 == 0)
        return;
    if (*pArg2 == 3)
    {
        void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
        Object_143D6E6A0 tLocal2;
        void* pLocal3 = sub_0000000143D07540(&tLocal2, 15, &pArg1->n00, &pArg1->n30);
        sub_0000000143C6DE80(pLocal1, pLocal3);
        sub_0000000143C643E0(&tLocal2);
        return;
    }
    void* pLocal4 = &sub_0000000143CA1600()->tMember510300;
    Object_143D6E6A0_2 tLocal5;
    void* pLocal6 = sub_0000000143D07540(&tLocal5, 11, &pArg1->n00, &pArg1->n30);
    sub_0000000143C6DE80(pLocal4, pLocal6);
    sub_0000000143C643E0(&tLocal5);
}
