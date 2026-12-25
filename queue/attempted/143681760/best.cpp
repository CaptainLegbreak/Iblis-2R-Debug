// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143681760;
struct Object_143681760
{
    char ac00[1];                           // 0x00
    unsigned char an01[1];                  // 0x01
};

int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0

// 0x0000000143681760
void* sub_0000000143681760(Object_143681760** pArg1, void* pArg2, long long nArg3)
{
    char* pLocal1 = nullptr;
    if (sub_000000014369FBC0(*pArg1, pArg2, (void*)nArg3) && (*pArg1)->ac00[nArg3] == 58)
    {
        pLocal1 = (char*)(&(*pArg1)->an01[nArg3]);
        for (; *pLocal1 == 32; ++pLocal1)
        {
        }
    }
    return pLocal1;
}
