// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143780000;
struct Object_143780000
{
    void* _unk0x00[2];
};

void sub_000000014377ED60(void*, char);   // 0x000000014377ED60
int sub_000000014377FDA0(void*, void*, void*, void*);   // 0x000000014377FDA0

// 0x0000000143780000
int sub_0000000143780000(unsigned char* pArg1, void* pArg2, unsigned char nArg3)
{
    if (pArg2 > (void*)2)
    {
        sub_000000014377ED60(pArg1, nArg3);
        pArg1[2] = 0;
        return 2;
    }
    Object_143780000 tLocal1;
    sub_000000014377ED60(&tLocal1, nArg3);
    return sub_000000014377FDA0(pArg1, pArg2, &tLocal1, (void*)2);
}
