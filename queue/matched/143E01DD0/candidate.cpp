// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E01DD0;
struct Object_143E01DD0_1;
struct Object_143E01DD0_2;
struct Object_143E02710;
struct sub_0000000143CA1600_Record;
struct Object_143E01DD0_2
{
    char _unk0x00[0x40];
};
struct Object_143E01DD0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143E01DD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FE20];
    void* p50FE20;                          // 0x50FE20
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143E02710(Object_143E02710*, void*, void*);   // 0x0000000143E02710
void* sub_0000000143E02940(void*, void*);   // 0x0000000143E02940
void* sub_0000000143E02B90(void*);   // 0x0000000143E02B90
void sub_0000000143E02D90(void*);   // 0x0000000143E02D90
void sub_0000000143E038F0(void*, void*);   // 0x0000000143E038F0

// 0x0000000143E01DD0
void sub_0000000143E01DD0(Object_143E01DD0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143E01DD0_1* pLocal1 = (Object_143E01DD0_1*)sub_0000000143DEB350(&pArg1->n08);
        Object_143E01DD0_2 tLocal2 = {};
        sub_0000000143E02B90(&tLocal2);
        sub_0000000143E038F0(&tLocal2, pLocal1->p40);
        void* pLocal3 = sub_0000000143CA1600()->p50FE20;
        void* pLocal4;
        void* pLocal5 = sub_0000000143E02940(&pLocal4, pArg1);
        sub_0000000143E02710((Object_143E02710*)pLocal3, &tLocal2, pLocal5);
        pArg1->n18 = 2;
        sub_0000000143E02D90(&tLocal2);
    }
}
