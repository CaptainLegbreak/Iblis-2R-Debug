// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EEBD20;
struct Object_143EEBD20_1;
struct Object_143EEBD20_1
{
    char _unk0x00[0x1E8];
};
struct Object_143EEBD20
{
    char _unk0x00[0x1E8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143EEBDE0(void*);   // 0x0000000143EEBDE0
void* sub_0000000143EECD50(void*, void*);   // 0x0000000143EECD50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EEBD20
void* sub_0000000143EEBD20(Object_143EEBD20_1* pArg1, Object_143EEBD20_1* pArg2, Object_143EEBD20* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)488, sub_0000000143EEBDE0(pArg3));
        sub_0000000143EECD50(pLocal1, pArg1);
    }
    return pArg3;
}
