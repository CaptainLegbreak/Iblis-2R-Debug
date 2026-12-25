// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AFB10;
struct Object_1419AFB10_1;
struct Object_1419AFB10_1
{
    char _unk0x00[0x10];
};
struct Object_1419AFB10
{
    char _unk0x00[0x10];
};

void* sub_00000001419AC190(void*, void*, void*);   // 0x00000001419AC190
// iblis: differs its result is used here
void* sub_00000001419ACE50(void*);   // 0x00000001419ACE50
void* sub_00000001419AF6B0(void*);   // 0x00000001419AF6B0

// 0x00000001419AFB10
void* sub_00000001419AFB10(void* pArg1, void* pArg2, Object_1419AFB10_1* pArg3, void* pArg4)
{
    Object_1419AFB10* pLocal1 = (Object_1419AFB10*)sub_00000001419ACE50(&pArg1);
    Object_1419AFB10* pLocal2 = (Object_1419AFB10*)sub_00000001419ACE50(&pArg2);
    sub_00000001419AC190(pLocal1, pLocal2, sub_00000001419AF6B0(pArg3));
    return &pArg3[pLocal2 - pLocal1];
}
