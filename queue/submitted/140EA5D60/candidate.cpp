// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA5D60;
struct Object_140EA5D60
{
    void* _unk0x00[2];
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140EA5B90(void*, void*, void*);   // 0x0000000140EA5B90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EA5D60
unsigned char sub_0000000140EA5D60(void* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 244)
    {
        if (sub_00000001409A5180(pArg4, 10, 1) == 1)
            return 1;
        Object_140EA5D60 tLocal1;
        if (sub_0000000140EA5B90(pArg1, pArg3, &tLocal1))
            return 1;
    }
    return 0;
}
