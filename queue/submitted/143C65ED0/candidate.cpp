// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C65ED0;
struct Object_143C65ED0
{
    void* _unk0x00[5];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D088];
    unsigned char tMember50D088;            // 0x50D088
};

void* sub_0000000143C66510(void*, void*);   // 0x0000000143C66510
void sub_0000000143C66670(void*);   // 0x0000000143C66670
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D16650(void*, void*, void*, void*);   // 0x0000000143D16650
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C65ED0
void sub_0000000143C65ED0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D088;
    Object_143C65ED0 tLocal2;
    Object_143C65ED0* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000143C66510(pLocal3, pArg3);
    sub_0000000143D16650(pLocal1, pArg1, pArg2, pLocal4);
    sub_0000000143C66670(pArg3);
}
