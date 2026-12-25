// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CB8CD0;
struct Object_143CB8CD0
{
    void* _unk0x00[2];
};

void* sub_0000000143CB8850(void*, void*);   // 0x0000000143CB8850
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CB88F0(void*, void*);   // 0x0000000143CB88F0
void* sub_0000000143CB8FA0(void*);   // 0x0000000143CB8FA0

// 0x0000000143CB8CD0
void* sub_0000000143CB8CD0(void* pArg1, void* pArg2)
{
    Object_143CB8CD0 tLocal1;
    sub_0000000143CB8850(pArg2, sub_0000000143CB88F0(&tLocal1, sub_0000000143CB8FA0(pArg1)));
    return pArg2;
}
