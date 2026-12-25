// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6F2A0;
struct sub_0000000143CA1600_Record;
struct Object_143D6F2A0
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void sub_0000000143C6D6A0(void*, void*, unsigned char);   // 0x0000000143C6D6A0
// iblis: differs this caller does not show the class behind the pointer
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143D6F2A0
void sub_0000000143D6F2A0(Object_143D6F2A0* pArg1, int* pArg2)
{
    if (*pArg2 != 0 && pArg1->n30 && pArg1->n00 != 7 && *pArg2 != 0x2711 && *pArg2 != 0x2712)
    {
        void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
        sub_0000000143C6D6A0(pLocal1, &pArg1->n00, 0);
    }
}
