// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0DB60_Arg4;
struct Object_143E1F6E0;
struct sub_0000000143CA1600_Record;
struct Object_143D0DB60_Arg4
{
    char _unk0x00[0x10];
};
struct Object_143E1F6E0
{
    void* _unk0x00[2];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D060];
    unsigned char tMember50D060;            // 0x50D060
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D0DB60(void*, unsigned char, unsigned char, Object_143D0DB60_Arg4, void*);   // 0x0000000143D0DB60

// 0x0000000143E1F6E0
void sub_0000000143E1F6E0(unsigned char nArg1, unsigned char nArg2, Object_143E1F6E0* pArg3, void* pArg4)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D060;
    Object_143E1F6E0 tLocal2;
    tLocal2 = *pArg3;
    sub_0000000143D0DB60(pLocal1, nArg1, nArg2, *(Object_143D0DB60_Arg4*)(&tLocal2), pArg4);
}
