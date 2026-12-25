// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000143CA1600_Record;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000143C8AD10(void*, void*);   // 0x0000000143C8AD10
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143E213A0(void*, void*, void*, void*);   // 0x0000000143E213A0

// 0x0000000143DC4DA0
void sub_0000000143DC4DA0(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143E213A0(pArg1, &tLocal1, &tLocal2, nullptr))
    {
        void* pLocal3 = &sub_0000000143CA1600()->tMember50D468;
        sub_0000000143C8AD10(pLocal3, &tLocal2);
    }
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
