// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000140FB4090(void*);   // 0x0000000140FB4090
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140FB41C0(void*, void*);   // 0x0000000140FB41C0
void sub_0000000140FB4240(void*, void*);   // 0x0000000140FB4240
void sub_0000000140FB42C0(void*, void*);   // 0x0000000140FB42C0
void sub_0000000140FB45D0(void*, void*);   // 0x0000000140FB45D0
void sub_0000000140FB4870(void*);   // 0x0000000140FB4870
bool sub_0000000143C5CFA0(void*);   // 0x0000000143C5CFA0
bool sub_0000000143C5D030(void*);   // 0x0000000143C5D030
bool sub_0000000143C5D0C0(void*);   // 0x0000000143C5D0C0
bool sub_0000000143C5D150(void*);   // 0x0000000143C5D150

// 0x0000000140FB3A10
void sub_0000000140FB3A10(void* pArg1)
{
    sub_0000000140FB4090(pArg1);
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (!sub_0000000143C5CFA0(&tLocal1))
        sub_00000001403965F0(&tLocal1);
    sub_0000000140FB41C0(pArg1, &tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (!sub_0000000143C5D030(&tLocal2))
        sub_00000001403965F0(&tLocal2);
    sub_0000000140FB4240(pArg1, &tLocal2);
    Buffer tLocal3;
    InlineString16(&tLocal3);
    if (!sub_0000000143C5D0C0(&tLocal3))
        sub_00000001403965F0(&tLocal3);
    sub_0000000140FB42C0(pArg1, &tLocal3);
    Buffer tLocal4;
    InlineString16(&tLocal4);
    if (!sub_0000000143C5D150(&tLocal4))
        sub_00000001403965F0(&tLocal4);
    sub_0000000140FB45D0(pArg1, &tLocal4);
    sub_0000000140FB4870(pArg1);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
