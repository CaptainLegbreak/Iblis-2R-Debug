// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143631EC0;
struct Object_143631EC0_1;
#pragma pack(push, 1)
struct Object_143631EC0_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_143631EC0
{
    char _unk0x00[0xC];
};

void sub_0000000143630C60(void*, void*, void*, void*, unsigned char);   // 0x0000000143630C60
void* sub_0000000143631320(void*);   // 0x0000000143631320

// 0x0000000143631EC0
void sub_0000000143631EC0(Object_143631EC0* pArg1, Object_143631EC0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143631EC0_1 tLocal1;
        tLocal1 = *(Object_143631EC0_1*)sub_0000000143631320(pArg2);
        *pArg2 = *(Object_143631EC0*)sub_0000000143631320(pArg1);
        sub_0000000143630C60(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000143631320(&tLocal1), nArg3);
    }
}
