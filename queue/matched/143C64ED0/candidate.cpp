// Passes the block 0x14139DC70 returns and the int argument to 0x14139E560 (tail call).

struct sub_0000000143CA1600_Record;

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA24F0(sub_0000000143CA1600_Record* pRecord, int nValue);   // 0x0000000143CA24F0

// 0x0000000143C64ED0
void sub_0000000143C64ED0(int nValue)
{
    sub_0000000143CA1600_Record* pRecord = sub_0000000143CA1600();
    sub_0000000143CA24F0(pRecord, nValue);
}
