// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA2010;
struct Object_143FA2010_1;
struct Object_143FA2010_1
{
    void* _unk0x00[5];
};
struct Object_143FA2010
{
    void* _unk0x00[5];
};

void sub_0000000143FA20D0(void*, void*, void*);   // 0x0000000143FA20D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143FA23A0(void*, void*, void*);   // 0x0000000143FA23A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0

// 0x0000000143FA2010
void sub_0000000143FA2010(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA2010 tLocal1;
    Object_143FA2010* pLocal2 = &tLocal1;
    sub_0000000143FA20D0(pArg1, pArg2, sub_0000000143FA3730(pLocal2, pArg3));
    Object_143FA2010_1 tLocal3;
    Object_143FA2010_1* pLocal4 = &tLocal3;
    sub_0000000143FA23A0(pArg1, pArg2, sub_0000000143FA3730(pLocal4, pArg3));
    sub_0000000143FA41F0(pArg3);
}
