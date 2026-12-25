// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000144AFF360(void*, void*);   // 0x0000000144AFF360

// 0x0000000144A52350
unsigned char sub_0000000144A52350(void* pArg1, void* pArg2)
{
    if (!pArg1)
        return 0;
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal2));
    bool bLocal3 = sub_0000000144AFF360(&tLocal1, pArg2);
    FreeBuffer(tLocal1);
    return bLocal3;
}
