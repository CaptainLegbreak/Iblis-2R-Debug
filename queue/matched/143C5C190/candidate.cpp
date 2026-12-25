// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void* sub_0000000143C5FA40(void*, void*);   // 0x0000000143C5FA40
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143C60160(void*);   // 0x0000000143C60160
int sub_0000000143C8A690(void*, int);   // 0x0000000143C8A690
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C5C190
int sub_0000000143C5C190(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D468;
    int nLocal2;
    int nLocal3 = sub_0000000143C60160(sub_0000000143C5FA40(&nLocal2, pArg1));
    return sub_0000000143C8A690(pLocal1, nLocal3);
}
