// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437001F0;
struct Object_1437001F0_1;
struct Object_1437001F0_1
{
    char _unk0x00[0x38];
};
struct Object_1437001F0
{
    void* _unk0x00[7];
};

void* sub_0000000143700EB0(void*);   // 0x0000000143700EB0
void sub_0000000143701250();   // 0x0000000143701250

// 0x00000001437001F0
void* OsMemoryGetTrackingStats(Object_1437001F0_1* pArg1)
{
    sub_0000000143701250();
    Object_1437001F0 tLocal1 = {};
    *pArg1 = *(Object_1437001F0_1*)sub_0000000143700EB0(&tLocal1);
    return pArg1;
}
