// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AE6F0;
struct Object_1434AE6F0
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
};

int sub_00000001434CC6E0(void*, int);   // 0x00000001434CC6E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434AE6F0
int sub_00000001434AE6F0(Object_1434AE6F0* pArg1)
{
    unsigned char* pLocal1 = pArg1->p10;
    int nLocal2 = *pLocal1;
    ++pLocal1;
    int nLocal3 = nLocal2;
    return sub_00000001434CC6E0(pLocal1, nLocal3 >> 1);
}
