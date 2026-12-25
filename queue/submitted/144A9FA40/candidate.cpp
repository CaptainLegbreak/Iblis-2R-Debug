// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A9FA40;
struct Object_144A9FA40_1;
struct Object_144A9FA40_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_144A9FA40
{
    Object_144A9FA40_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001403C4560(void*, int);   // 0x00000001403C4560
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431F56D0(void*);   // 0x00000001431F56D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144A9FA40
void sub_0000000144A9FA40(Object_144A9FA40* pArg1)
{
    if (!sub_00000001431F56D0(&pArg1->n08))
    {
        long long nLocal1 = (long long)pArg1 + (long long)pArg1->p00->n04;
        sub_00000001403C4560((void*)nLocal1, 4);
    }
}
