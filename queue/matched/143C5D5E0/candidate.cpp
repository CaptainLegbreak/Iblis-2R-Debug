// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000143C5D9E0(void*, void*);   // 0x0000000143C5D9E0
void* sub_0000000143C5F160(void*);   // 0x0000000143C5F160

// 0x0000000143C5D5E0
bool sub_0000000143C5D5E0(void* pArg1)
{
    void* pLocal1 = sub_0000000143C5F160(pArg1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"cl_button", (unsigned long long)sub_0000000140335370(&nLocal3));
    bool bLocal4 = sub_0000000143C5D9E0(&tLocal2, pLocal1);
    FreeBuffer(tLocal2);
    return bLocal4;
}
