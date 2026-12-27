// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143701580();   // 0x0000000143701580
long long sub_00000001437015A0();   // 0x00000001437015A0

// 0x0000000143701650
void* OsGetAsyncTimeMsPrecise()
{
    return (void*)((unsigned long long)((long long)sub_0000000143701580() * 1000 + 0) / sub_00000001437015A0());
}
