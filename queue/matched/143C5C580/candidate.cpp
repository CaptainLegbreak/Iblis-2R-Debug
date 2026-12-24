// Forwarder: calls 0x14139C8E0 on the record 0x14139DC70 returns with the two arguments. Written from the disassembly.

struct sub_0000000143CA1600_Record;

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA1960(sub_0000000143CA1600_Record* pRecord, void* pFirst, void* pSecond);   // 0x0000000143CA1960

// 0x0000000143C5C580
void sub_0000000143C5C580(void* pFirst, void* pSecond)
{
    sub_0000000143CA1600_Record* pRecord = sub_0000000143CA1600();
    sub_0000000143CA1960(pRecord, pFirst, pSecond);
}
