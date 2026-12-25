// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C65030;
struct sub_0000000143CA1600_Record;
struct Object_143C65030
{
    void* _unk0x00[3];
};

void* sub_0000000140385260(void*, void*);   // 0x0000000140385260
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140386ED0(void*);   // 0x0000000140386ED0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA2730(void*, void*);   // 0x0000000143CA2730
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C65030
void sub_0000000143C65030(void* pArg1)
{
    sub_0000000143CA1600_Record* pLocal1 = sub_0000000143CA1600();
    Object_143C65030 tLocal2;
    Object_143C65030* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000140385260(pLocal3, pArg1);
    sub_0000000143CA2730(pLocal1, pLocal4);
    sub_0000000140386ED0(pArg1);
}
