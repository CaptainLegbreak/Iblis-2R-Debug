// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E1F9E0;
struct Object_143E1F9E0_1;
struct Object_143E1F9E0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143E1F9E0
{
    void* _unk0x00[2];
};

extern char g_000000014B7A9060[];   // 0x000000014B7A9060
bool sub_0000000143E202E0(void*, void*);   // 0x0000000143E202E0
void* sub_0000000143E20330(void*);   // 0x0000000143E20330
void* sub_0000000143E210B0(void*, void*);   // 0x0000000143E210B0
void* sub_0000000143E21160(void*, void*, void*);   // 0x0000000143E21160

// 0x0000000143E1F9E0
void* sub_0000000143E1F9E0(unsigned int nArg1)
{
    void* pLocal1 = nullptr;
    if (nArg1 == 0)
        pLocal1 = (void*)"succeeded.";
    else
    {
        if (nArg1 >= 0xBB8 && nArg1 <= 0xBDA)
            nArg1 = 0xBB8;
        void* pLocal2;
        sub_0000000143E21160(g_000000014B7A9060, &pLocal2, &nArg1);
        Object_143E1F9E0 tLocal3;
        if (sub_0000000143E202E0(&pLocal2, sub_0000000143E210B0(g_000000014B7A9060, &tLocal3)))
            pLocal1 = ((Object_143E1F9E0_1*)sub_0000000143E20330(&pLocal2))->p08;
        else
            pLocal1 = (void*)"because of an unhandled error.";
    }
    return pLocal1;
}
