// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C63BD0;
struct Object_143C63BD0_1;
struct Object_143C63BD0_2;
struct Object_143C63BD0_3;
struct Object_143D077B0;
struct Object_143D07A50;
struct sub_0000000143CA1600_Record;
struct Object_143C63BD0_3
{
    char _unk0x00[0x40];
};
struct Object_143C63BD0_2
{
    char _unk0x00[0xF0];
};
struct Object_143C63BD0_1
{
    char _unk0x00[0x40];
};
struct Object_143C63BD0
{
    char _unk0x00[0x40];
};
struct Object_143D07A50
{
    char _unk0x00[0xF0];
};
struct Object_143D077B0
{
    char _unk0x00[0xF0];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void* sub_0000000143C643D0(void*);   // 0x0000000143C643D0
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C64450(void*);   // 0x0000000143C64450
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07300(void*, void*, void*);   // 0x0000000143D07300
void* sub_0000000143D077B0(Object_143D077B0*, int, void*, unsigned char, unsigned char);   // 0x0000000143D077B0
void* sub_0000000143D07A50(Object_143D07A50*, int, void*, unsigned char, unsigned char, void*);   // 0x0000000143D07A50
void* sub_0000000143D07B60(void*, int, void*, unsigned char, unsigned char, void*, void*);   // 0x0000000143D07B60

// 0x0000000143C63BD0
void sub_0000000143C63BD0(void* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (sub_00000001404B6780(pArg4))
    {
        if (sub_00000001404B6780(pArg5))
        {
            void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
            void* pLocal2 = pArg7;
            void* pLocal3 = *(void**)sub_00000001404B67A0(pArg5);
            Object_143C63BD0 tLocal4;
            void* pLocal5 = sub_0000000143C643D0(sub_0000000143D07300(&tLocal4, pLocal3, pLocal2));
            void* pLocal6 = pArg6;
            void* pLocal7 = *(void**)sub_00000001404B67A0(pArg4);
            Object_143C63BD0_1 tLocal8;
            void* pLocal9 = sub_0000000143C643D0(sub_0000000143D07300(&tLocal8, pLocal7, pLocal6));
            Object_143C63BD0_2 tLocal10;
            void* pLocal11 = sub_0000000143D07B60(&tLocal10, 14, pArg1, nArg2, nArg3, pLocal9, pLocal5);
            sub_0000000143C6DE80(pLocal1, pLocal11);
            sub_0000000143C643E0(&tLocal10);
            sub_0000000143C64450(&tLocal8);
            sub_0000000143C64450(&tLocal4);
        }
        else
        {
            void* pLocal12 = &sub_0000000143CA1600()->tMember510300;
            void* pLocal13 = pArg6;
            void* pLocal14 = *(void**)sub_00000001404B67A0(pArg4);
            Object_143D07A50 tLocal15;
            Object_143C63BD0_3 tLocal16;
            void* pLocal17 = sub_0000000143D07A50(&tLocal15, 13, pArg1, nArg2, nArg3, sub_0000000143C643D0(sub_0000000143D07300(&tLocal16, pLocal14, pLocal13)));
            sub_0000000143C6DE80(pLocal12, pLocal17);
            sub_0000000143C643E0(&tLocal15);
            sub_0000000143C64450(&tLocal16);
        }
    }
    else if (sub_000000014033EFC0(pArg1) > nullptr)
    {
        void* pLocal18 = &sub_0000000143CA1600()->tMember510300;
        Object_143D077B0 tLocal19;
        void* pLocal20 = sub_0000000143D077B0(&tLocal19, 12, pArg1, nArg2, nArg3);
        sub_0000000143C6DE80(pLocal18, pLocal20);
        sub_0000000143C643E0(&tLocal19);
    }
    sub_00000001404B6510(pArg4);
    sub_00000001404B6510(pArg5);
    sub_00000001403A6F00(pArg6);
    sub_00000001403A6F00(pArg7);
}
