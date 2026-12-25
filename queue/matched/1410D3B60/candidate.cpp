// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D3B60;
struct Object_1410D3B60_1;
struct Object_1410D3B60_1
{
    void* _unk0x00[2];
};
struct Object_1410D3B60
{
    char _unk0x00[0x10];
};

unsigned char sub_00000001410CDF30(unsigned char, void*, void*);   // 0x00000001410CDF30
void* sub_00000001410E2B80(void*);   // 0x00000001410E2B80
void* sub_000000014110C7F0(void*, void*);   // 0x000000014110C7F0

// 0x00000001410D3B60
void sub_00000001410D3B60(Object_1410D3B60* pArg1, Object_1410D3B60* pArg2, unsigned char nArg3)
{
    Object_1410D3B60* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1410D3B60* pLocal2 = pLocal1;
        Object_1410D3B60_1 tLocal3;
        tLocal3 = *(Object_1410D3B60_1*)sub_00000001410E2B80(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001410CDF30(nArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            sub_000000014110C7F0(pLocal2, sub_00000001410E2B80((char*)pLocal2 - 16));
            --pLocal2;
        }
        sub_000000014110C7F0(pLocal2, sub_00000001410E2B80(&tLocal3));
    }
}
