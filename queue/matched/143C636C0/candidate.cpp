// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6CC00_1;
struct sub_0000000143CA1600_Record;
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

unsigned char sub_0000000143C6CC00(Object_143C6CC00_1*, void*, void*, void*, void*, void*, void*, void*, unsigned char*);   // 0x0000000143C6CC00
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C636C0
unsigned char sub_0000000143C636C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_143C6CC00_1* pLocal1 = (Object_143C6CC00_1*)(&sub_0000000143CA1600()->tMember510300);
    return sub_0000000143C6CC00(pLocal1, pArg1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7, (unsigned char*)pArg8);
}
