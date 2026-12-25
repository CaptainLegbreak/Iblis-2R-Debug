// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E03930;
struct Object_143E03930_1;
struct sub_0000000143CA1600_Record;
struct Object_143E03930_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    void* p60;                              // 0x60
};
struct Object_143E03930
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51AA50];
    unsigned char tMember51AA50;            // 0x51AA50
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CC7F40(void*, void*, void*);   // 0x0000000143CC7F40
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143E03C20(void*, void*);   // 0x0000000143E03C20
void* sub_0000000143E03CB0(void*);   // 0x0000000143E03CB0
void sub_0000000143E03EB0(void*);   // 0x0000000143E03EB0

// 0x0000000143E03930
void sub_0000000143E03930(Object_143E03930* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143E03C20(&pArg1->n40, sub_0000000143E03CB0(&pLocal1));
    sub_0000000143E03EB0(&pLocal1);
    Object_143E03930_1* pLocal2 = (Object_143E03930_1*)sub_0000000143DEB350(&pArg1->n08);
    if (pLocal2)
    {
        void* pLocal3 = &sub_0000000143CA1600()->tMember51AA50;
        void* pLocal4 = pLocal2->p60;
        sub_0000000143CC7F40(pLocal3, &pLocal2->n40, pLocal4);
    }
}
