// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143BCDFE0(int, void*, void*);   // 0x0000000143BCDFE0
bool sub_0000000143BCE470(void*);   // 0x0000000143BCE470
void* sub_0000000143BD4100(int, int, void*);   // 0x0000000143BD4100
void* sub_0000000144E749C0(int, void*, void*);   // 0x0000000144E749C0
int sub_0000000144E74CE0(void*);   // 0x0000000144E74CE0
bool sub_0000000144E74D20(void*);   // 0x0000000144E74D20
bool sub_0000000144E74E10(void*);   // 0x0000000144E74E10
bool sub_0000000144E74E60(void*);   // 0x0000000144E74E60
bool sub_0000000144E74EB0(void*);   // 0x0000000144E74EB0
bool sub_0000000144E74F50(void*);   // 0x0000000144E74F50
void* sub_0000000144E74FA0(void*);   // 0x0000000144E74FA0
void* sub_0000000144E74FC0(void*);   // 0x0000000144E74FC0
void* sub_0000000144E752E0(void*);   // 0x0000000144E752E0
int sub_0000000144E75440(void*);   // 0x0000000144E75440
void* sub_0000000144E754A0(void*);   // 0x0000000144E754A0
void* sub_00000001456F9950(void*, void*);   // 0x00000001456F9950

// 0x0000000144E71980
void* SerializeWithCachedSizesToArray(void* pArg1, void* pArg2)
{
    if (sub_0000000144E74F50(pArg1))
        pArg2 = sub_0000000143BD4100(1, sub_0000000144E75440(pArg1), pArg2);
    if (sub_0000000144E74EB0(pArg1))
        pArg2 = sub_0000000143BCDFE0(2, sub_0000000144E752E0(pArg1), pArg2);
    if (sub_0000000144E74E10(pArg1))
        pArg2 = sub_0000000143BCDFE0(3, sub_0000000144E74FA0(pArg1), pArg2);
    if (sub_0000000144E74D20(pArg1))
        pArg2 = sub_0000000143BD4100(4, sub_0000000144E74CE0(pArg1), pArg2);
    if (sub_0000000144E74E60(pArg1))
        pArg2 = sub_0000000144E749C0(10, sub_0000000144E74FC0(pArg1), pArg2);
    if (!sub_0000000143BCE470(sub_0000000144E754A0(pArg1)))
        pArg2 = sub_00000001456F9950(sub_0000000144E754A0(pArg1), pArg2);
    return pArg2;
}
