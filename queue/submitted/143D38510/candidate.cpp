// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D38510;
struct Object_143D38510_1;
struct Object_143D3DE00;
struct Object_143D3DE00_1;
struct Object_143D38510_1
{
    char _unk0x00[0x228];
};
struct Object_143D38510
{
    char _unk0x00[0x228];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D38950(void*);   // 0x0000000143D38950
void* sub_0000000143D3ADA0(void*);   // 0x0000000143D3ADA0
void* sub_0000000143D3DE00(Object_143D3DE00*, Object_143D3DE00_1*);   // 0x0000000143D3DE00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D38510
void* sub_0000000143D38510(Object_143D38510_1* pArg1, Object_143D38510_1* pArg2, Object_143D38510* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)552, sub_0000000143D38950(pArg3));
        void* pLocal2 = sub_0000000143D3ADA0(pArg1);
        sub_0000000143D3DE00((Object_143D3DE00*)pLocal1, (Object_143D3DE00_1*)pLocal2);
    }
    return pArg3;
}
