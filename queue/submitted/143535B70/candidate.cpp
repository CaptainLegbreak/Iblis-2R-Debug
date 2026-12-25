// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143535B70;
struct Object_143535B70
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143535EF0(void*);   // 0x0000000143535EF0

// 0x0000000143535B70
void sub_0000000143535B70(Object_143535B70* pArg1, int nArg2)
{
    Object_143535B70* pLocal1 = pArg1;
    for (Object_143535B70* pLocal2 = &pLocal1[(unsigned long long)(unsigned int)nArg2]; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal3 = sub_0000000140335550((void*)24, pLocal1);
        sub_0000000143535EF0(pLocal3);
    }
}
