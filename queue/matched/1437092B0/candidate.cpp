// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437092B0;
struct Object_1437092B0_1;
struct Object_1437092B0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1437092B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

bool sub_0000000143709500(void*, char);   // 0x0000000143709500
void* sub_0000000143709AB0(void*, void*);   // 0x0000000143709AB0

// 0x00000001437092B0
unsigned char sub_00000001437092B0(void* pArg1, void* pArg2)
{
    Object_1437092B0 tLocal1;
    tLocal1.p08 = (void*)-1;
    if (pArg2 != (void*)-1)
    {
        for (char cLocal2 = 0; cLocal2 < 8; ++cLocal2)
        {
            if (sub_0000000143709500(pArg1, cLocal2) && ((Object_1437092B0_1*)(tLocal1.p00 = pArg1, sub_0000000143709AB0(tLocal1.p00, (void*)(long long)cLocal2)))->p10 == pArg2)
                return cLocal2;
        }
    }
    return 255;
}
