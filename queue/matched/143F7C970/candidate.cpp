// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F7C970;
struct Object_143F7C970
{
    char sz00[256];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
int sub_0000000143FBE830();   // 0x0000000143FBE830
int sub_0000000143FBECA0(int, void*);   // 0x0000000143FBECA0

// 0x0000000143F7C970
void* sub_0000000143F7C970(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143FBE830();
    Object_143F7C970 tLocal2 = { "" };
    sub_0000000143FBECA0(nLocal1, &tLocal2);
    unsigned char nLocal3;
    sub_00000001403353E0(pArg2, (void const*)(&tLocal2), (unsigned long long)sub_0000000140335370(&nLocal3));
    return pArg2;
}
