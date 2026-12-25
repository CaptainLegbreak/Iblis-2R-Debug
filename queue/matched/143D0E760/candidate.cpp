// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0E760;
struct Object_143D0E760
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int sub_0000000143D0D880(void*);   // 0x0000000143D0D880
void* sub_0000000143DA96B0(void*);   // 0x0000000143DA96B0

// 0x0000000143D0E760
void* sub_0000000143D0E760(void* pArg1)
{
    void* pLocal1 = nullptr;
    switch (sub_0000000143D0D880(pArg1))
    {
    case 6:
        pLocal1 = (void*)"Error";
        break;
    case 7:
        pLocal1 = (void*)"Canceled";
        break;
    case 0:
        pLocal1 = (void*)"Disconnected";
        break;
    case 2:
    case 4:
        pLocal1 = sub_0000000143DA96B0(((Object_143D0E760*)pArg1)->p18);
        break;
    case 5:
        pLocal1 = (void*)"Authenticated";
        break;
    case 3:
        pLocal1 = (void*)"Account Linking";
    }
    return pLocal1;
}
