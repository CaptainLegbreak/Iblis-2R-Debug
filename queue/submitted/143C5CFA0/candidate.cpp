// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000143CA1600_Record;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510258];
    unsigned char n510258;                  // 0x510258
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CB9CA0(void*, void*, void*);   // 0x0000000143CB9CA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C5CFA0
bool sub_0000000143C5CFA0(void* pArg1)
{
    bool bLocal1 = false;
    void* pLocal2 = &sub_0000000143CA1600()->n510258;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"cl_button", (unsigned long long)sub_0000000140335370(&nLocal4));
    bLocal1 = sub_0000000143CB9CA0(pLocal2, &tLocal3, pArg1);
    FreeBuffer(tLocal3);
    return bLocal1;
}
