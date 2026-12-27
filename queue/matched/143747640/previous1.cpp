// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143747640;
struct Object_143747640
{
    char _unk0x00[0x2];
};

void sub_00000001437476C0(void*, void*);   // 0x00000001437476C0

// 0x0000000143747640
void* sub_0000000143747640(Object_143747640* pArg1, long long nArg2, short nArg3)
{
    Object_143747640* pLocal1 = pArg1;
    while (nArg2 != 0)
    {
        Object_143747640* pLocal2 = pArg1;
        sub_00000001437476C0(pLocal2, &nArg3);
        ++pArg1;
        --nArg2;
    }
    return pLocal1;
}
