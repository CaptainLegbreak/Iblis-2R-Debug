// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143780120;
struct Object_143780120
{
    void* _unk0x00[2];
};

void sub_000000014377EE60(void*, short);   // 0x000000014377EE60
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014377FDA0(void*, void*, void*, void*);   // 0x000000014377FDA0

// 0x0000000143780120
int sub_0000000143780120(unsigned char* pArg1, void* pArg2, unsigned short nArg3)
{
    if (pArg2 > (void*)4)
    {
        sub_000000014377EE60(pArg1, nArg3);
        pArg1[4] = 0;
        return 4;
    }
    Object_143780120 tLocal1;
    sub_000000014377EE60(&tLocal1, nArg3);
    return sub_000000014377FDA0(pArg1, pArg2, &tLocal1, (void*)4);
}
