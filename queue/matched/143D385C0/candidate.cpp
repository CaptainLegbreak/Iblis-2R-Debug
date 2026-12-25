// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C98AC0;
struct Object_143C98AC0_1;
struct Object_143D385C0;
struct Object_143D385C0_1;
struct Object_143D385C0_1
{
    char _unk0x00[0xDB0];
};
struct Object_143D385C0
{
    char _unk0x00[0xDB0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C98AC0(Object_143C98AC0*, Object_143C98AC0_1*);   // 0x0000000143C98AC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D38960(void*);   // 0x0000000143D38960
void* sub_0000000143D3ADB0(void*);   // 0x0000000143D3ADB0

// 0x0000000143D385C0
void* sub_0000000143D385C0(Object_143D385C0_1* pArg1, Object_143D385C0_1* pArg2, Object_143D385C0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0xDB0, sub_0000000143D38960(pArg3));
        void* pLocal2 = sub_0000000143D3ADB0(pArg1);
        sub_0000000143C98AC0((Object_143C98AC0*)pLocal1, (Object_143C98AC0_1*)pLocal2);
    }
    return pArg3;
}
