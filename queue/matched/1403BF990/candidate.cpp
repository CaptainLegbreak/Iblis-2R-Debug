// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BF990;
struct Object_1403BF990
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

bool sub_00000001403C3130(void*);   // 0x00000001403C3130
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403BF990
void* sub_00000001403BF990(bool* pArg1, Object_1403BF990** pArg2)
{
    *pArg1 = sub_00000001403C3130((void*)((long long)pArg2 + (long long)(*pArg2)->n04));
    return pArg1;
}
