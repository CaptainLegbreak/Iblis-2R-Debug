// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143717240(void*);   // 0x0000000143717240
void* sub_0000000143717380(void*, void*, void*);   // 0x0000000143717380
void* sub_0000000143717C20();   // 0x0000000143717C20
// iblis: differs its result is read at the size this caller uses

// 0x00000001437172D0
void* sub_00000001437172D0(long long nArg1, long long nArg2)
{
    void* pLocal1 = sub_0000000143717240((void*)nArg1);
    sub_0000000143717380(pLocal1, (void*)(nArg1 + (long long)sub_0000000143717C20()), (void*)(nArg2 - (long long)sub_0000000143717C20() + 0));
    return pLocal1;
}
