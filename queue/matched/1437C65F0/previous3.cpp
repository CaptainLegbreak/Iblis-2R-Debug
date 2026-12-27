// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143544910(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435471D0(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143548A30(void*, int);   // 0x0000000143548A30
// iblis: differs the types here are placeholders, and the code is the same
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
int sub_00000001437C7400(void*);   // 0x00000001437C7400
void sub_00000001437C7450(void*, int);   // 0x00000001437C7450

// 0x00000001437C65F0
void sub_00000001437C65F0(void* pArg1, void* fmt, void* arg_list)
{
    void* temp = arg_list;
    unsigned int size = (unsigned int)sub_00000001435471D0(pArg1);
    int capacity = sub_00000001437C7400(pArg1);
    int needed = size + (int)bcVSNPrintf((void*)((long long)sub_0000000143544910(pArg1) + (unsigned long long)size), (void*)(unsigned long long)(capacity - size), fmt, arg_list) + 1;
    if (needed > capacity)
    {
        sub_00000001437C7450(pArg1, needed);
        bcVSNPrintf((void*)((long long)sub_0000000143544910(pArg1) + (unsigned long long)size), (void*)(unsigned long long)(sub_00000001437C7400(pArg1) - size), fmt, temp);
    }
    sub_0000000143548A30(pArg1, needed - 1);
    temp = nullptr;
}
