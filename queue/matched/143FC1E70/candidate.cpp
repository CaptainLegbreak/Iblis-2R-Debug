// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC1E70;
struct Object_143FC1E70
{
    char _unk0x00[0x144];
};

void sub_0000000143FC1DC0(void*, void*, unsigned char);   // 0x0000000143FC1DC0
void* sub_0000000143FC1F70(void*);   // 0x0000000143FC1F70

// 0x0000000143FC1E70
void sub_0000000143FC1E70(Object_143FC1E70* pArg1, Object_143FC1E70* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000143FC1F70(pArg1);
        sub_0000000143FC1DC0(pLocal3, pArg3, nLocal2);
    }
}
