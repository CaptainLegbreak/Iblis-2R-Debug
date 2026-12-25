// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14393F0B0;
struct Object_14393F0B0
{
    void* _unk0x00[2];
};

void* sub_00000001431F1890(void*, float);   // 0x00000001431F1890
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431F2190(void*, unsigned short);   // 0x00000001431F2190
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001431F2530(void*);   // 0x00000001431F2530
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014393F0B0
void* sub_000000014393F0B0(void* pArg1, float fArg2)
{
    Object_14393F0B0 tLocal1;
    sub_00000001431F2190(pArg1, *(short*)sub_00000001431F1890(&tLocal1, sub_00000001431F2530(pArg1) * fArg2));
    return pArg1;
}
