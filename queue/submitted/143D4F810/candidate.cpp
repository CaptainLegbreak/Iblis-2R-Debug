// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143D66750_Arg;
struct Object_143D4F810;
struct Object_143D4F810_1;
struct Object_143D4F810_2;
struct sub_0000000143CA1600_Record;
struct sub_0000000143D66750_Arg
{
    sub_0000000143D66750_Arg(void*, void*);   // 0x0000000143D66750
    sub_0000000143D66750_Arg(const sub_0000000143D66750_Arg&);
    char _unk0x00[0x58];
};
struct Object_143D4F810_2
{
    char _unk0x00[0xF0];
};
struct Object_143D4F810_1
{
    char _unk0x00[0x28];
};
struct Object_143D4F810
{
    char _unk0x00[0x28];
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
bool sub_0000000143D512C0(void*, void*, void*);   // 0x0000000143D512C0
void* sub_0000000143D59270(void*, sub_0000000143D66750_Arg);   // 0x0000000143D59270
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void sub_0000000143D6C4C0(void*);   // 0x0000000143D6C4C0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void sub_00000001448C2110(void*, void*, void*, void*, void*);   // 0x00000001448C2110
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0
void sub_0000000144B95D40(void*);   // 0x0000000144B95D40
// iblis: differs a destructor, called for a part of the object

// 0x0000000143D4F810
void sub_0000000143D4F810(void** pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    if (*pArg1)
    {
        void* pLocal2 = sub_0000000143D5EA80(*pArg1);
        Object_143D4F810 tLocal3;
        sub_0000000144B95CF0(&tLocal3);
        if (sub_0000000143D512C0(pArg1, pArg2, &tLocal3))
        {
            nLocal1 = 1;
            Object_143D4F810_1 tLocal4;
            sub_0000000143D59270(&tLocal4, sub_0000000143D66750_Arg(pArg2, pArg3));
            sub_00000001448C2110(pLocal2, sub_0000000143D73AB0(pLocal2), &tLocal3, pArg3, &tLocal4);
            sub_0000000143D6C4C0(&tLocal4);
        }
        sub_0000000144B95D40(&tLocal3);
    }
    if (!nLocal1)
    {
        void* pLocal5 = &sub_0000000143CA1600()->tMember510300;
        Object_143D4F810_2 tLocal6;
        void* pLocal7 = sub_0000000143D07540(&tLocal6, 11, pArg2, pArg3);
        sub_0000000143C6DE80(pLocal5, pLocal7);
        sub_0000000143C643E0(&tLocal6);
    }
}
