// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D383B0;
struct Object_143D383B0_1;
struct Object_143D383B0_1
{
    char _unk0x00[0xD28];
};
struct Object_143D383B0
{
    char _unk0x00[0xD28];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143D38930(void*);   // 0x0000000143D38930
void* sub_0000000143D3AC10(void*);   // 0x0000000143D3AC10
void* sub_0000000143D3EEC0(void*, void*);   // 0x0000000143D3EEC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D383B0
void* sub_0000000143D383B0(Object_143D383B0_1* pArg1, Object_143D383B0_1* pArg2, Object_143D383B0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0xD28, sub_0000000143D38930(pArg3));
        void* pLocal2 = sub_0000000143D3AC10(pArg1);
        sub_0000000143D3EEC0(pLocal1, pLocal2);
    }
    return pArg3;
}
