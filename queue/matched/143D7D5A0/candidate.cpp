// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D7D5A0;
struct Object_143D7D5A0_1;
struct Object_143D7D5A0_2;
struct Object_143D7D5A0_3;
struct sub_0000000143CA1600_Record;
struct Object_143D7D5A0_3
{
    char _unk0x00[0x18];
};
struct Object_143D7D5A0_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143D7D5A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D7D5A0
{
    char _unk0x00[0x30];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void sub_0000000143C6D310(void*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
int sub_0000000143D1CC30(void*, void*, void*);   // 0x0000000143D1CC30

// 0x0000000143D7D5A0
void sub_0000000143D7D5A0(Object_143D7D5A0_2** pArg1, Object_143D7D5A0_1* pArg2)
{
    bool bLocal1 = false;
    Object_143D7D5A0 tLocal2;
    sub_00000001404AAC70(&tLocal2, pArg2);
    if (*pArg1)
    {
        Object_143D7D5A0_3 tLocal3;
        sub_0000000143C7A760(&tLocal3);
        void* pLocal4 = &(*pArg1)->nF0;
        sub_0000000143D1CC30(pLocal4, &pArg2->n08, &tLocal3);
        bLocal1 = sub_0000000143C89F40(&tLocal3) == (void*)1;
        sub_0000000143C7C240(&tLocal3);
    }
    void* pLocal5 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6D310(pLocal5, &tLocal2, bLocal1, 0);
    sub_0000000140356AD0(&tLocal2);
}
