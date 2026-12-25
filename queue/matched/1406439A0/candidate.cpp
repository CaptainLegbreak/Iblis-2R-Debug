// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406439A0;
struct Object_1406439A0_1;
struct Object_1406439A0_1
{
    char _unk0x00[0x108];
};
struct Object_1406439A0
{
    char _unk0x00[0x108];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472350(void*);   // 0x0000000140472350
void* sub_0000000140476C60(void*, void*);   // 0x0000000140476C60
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140644E40(void*);   // 0x0000000140644E40

// 0x00000001406439A0
void* sub_00000001406439A0(Object_1406439A0_1* pArg1, Object_1406439A0_1* pArg2, Object_1406439A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)264, sub_0000000140472350(pArg3));
        void* pLocal2 = sub_0000000140644E40(pArg1);
        sub_0000000140476C60(pLocal1, pLocal2);
    }
    return pArg3;
}
