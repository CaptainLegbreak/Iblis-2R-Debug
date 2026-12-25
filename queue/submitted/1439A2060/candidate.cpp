// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_00000001431F2530(void*);   // 0x00000001431F2530
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001439A2330(void*);   // 0x00000001439A2330
bool sub_00000001439A2400(void*);   // 0x00000001439A2400
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001439A24D0(void*);   // 0x00000001439A24D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439A2060
void* sub_00000001439A2060(short nArg1)
{
    if (sub_00000001439A24D0(&nArg1) || sub_00000001439A2400(&nArg1))
        return nullptr;
    if (sub_00000001439A2330(&nArg1))
        return (void*)0xFFFFFFFF;
    return (void*)(long long)sub_00000001431F2530(&nArg1);
}
