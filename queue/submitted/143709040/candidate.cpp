// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143709040;
struct Object_143709040
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_0000000143709AB0(void*, void*);   // 0x0000000143709AB0

// 0x0000000143709040
unsigned char sub_0000000143709040(void* pArg1, int nArg2, char* pArg3)
{
    for (char cLocal1 = 0; cLocal1 < 8; ++cLocal1)
    {
        void* pLocal2;
        void* pLocal3;
        if (*(unsigned char*)(pLocal3 = pArg1, sub_0000000143709AB0(pLocal3, (void*)(long long)cLocal1)) && ((Object_143709040*)(pLocal2 = pArg1, sub_0000000143709AB0(pLocal2, (void*)(long long)cLocal1)))->n08 == nArg2)
        {
            *pArg3 = cLocal1;
            return 1;
        }
    }
    return 0;
}
