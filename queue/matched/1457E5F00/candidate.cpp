// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_00000001457E6770(void*, void*, int);   // 0x00000001457E6770
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457E5F00
int sub_00000001457E5F00(void* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"CurrentMajorVersionNumber", (unsigned long long)sub_0000000140335370(&nLocal2));
    int nLocal3 = sub_00000001457E6770(pArg1, &tLocal1, 0);
    FreeBuffer(tLocal1);
    return nLocal3;
}
