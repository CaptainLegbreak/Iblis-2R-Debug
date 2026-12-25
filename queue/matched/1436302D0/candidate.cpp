// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143633B70;
struct Object_143633B70_1;
struct Object_143633B70
{
    char _unk0x00[0x48];
};

void* sub_0000000143631300(void*);   // 0x0000000143631300
void* sub_0000000143633B70(Object_143633B70*, Object_143633B70_1*);   // 0x0000000143633B70
bool sub_0000000143634110(void*, void*, void*);   // 0x0000000143634110
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436302D0
void* sub_00000001436302D0(Object_143633B70* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143634110(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000143633B70(&pArg1[nArg3], (Object_143633B70_1*)sub_0000000143631300(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000143633B70(&pArg1[nArg3], (Object_143633B70_1*)sub_0000000143631300(pArg4));
}
