// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F2A00;
struct Object_1431F2A00_1;
struct Object_1431F2A00_1
{
    void* _unk0x00[2];
};
struct Object_1431F2A00
{
    char _unk0x00[0x10];
};

void* sub_0000000142FBC320(void*, void*, float);   // 0x0000000142FBC320
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431F2A00
void* sub_00000001431F2A00(Object_1431F2A00* pArg1, void* pArg2, float fArg3)
{
    Object_1431F2A00 tLocal1;
    Object_1431F2A00_1 tLocal2;
    tLocal1 = *(Object_1431F2A00*)sub_0000000142FBC320(&tLocal2, pArg2, 1.0f / fArg3);
    *pArg1 = tLocal1;
    return pArg1;
}
