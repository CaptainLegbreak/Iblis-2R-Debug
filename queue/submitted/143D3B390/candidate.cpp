// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3B390;
struct Object_143D3B390
{
    char _unk0x00[0x90];
};

void sub_0000000143CACC80(void*);   // 0x0000000143CACC80
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D39270(void*);   // 0x0000000143D39270
void* sub_0000000143D3FB70(void*, void*);   // 0x0000000143D3FB70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D41DF0(void*, void*);   // 0x0000000143D41DF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D3B390
void sub_0000000143D3B390(void* pArg1, void* pArg2)
{
    Object_143D3B390 tLocal1;
    sub_0000000143D3FB70(&tLocal1, sub_0000000143D39270(pArg1));
    sub_0000000143D41DF0(pArg1, sub_0000000143D39270(pArg2));
    sub_0000000143D41DF0(pArg2, sub_0000000143D39270(&tLocal1));
    sub_0000000143CACC80(&tLocal1);
}
