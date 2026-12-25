// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143C657D0();   // 0x0000000143C657D0

// 0x0000000143DDD130
void* sub_0000000143DDD130()
{
    void* pLocal1 = (void*)"Unknown Auth State";
    switch (sub_0000000143C657D0())
    {
    case 0:
        pLocal1 = (void*)"Authenticated";
        break;
    case 3:
        pLocal1 = (void*)"Connecting";
        break;
    case 2:
        pLocal1 = (void*)"Disconnected";
        break;
    case 4:
        pLocal1 = (void*)"Error";
        break;
    case 1:
        pLocal1 = (void*)"Upgrade Available";
    }
    return pLocal1;
}
