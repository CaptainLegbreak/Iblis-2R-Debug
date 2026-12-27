// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AE390;
struct Object_1433AE390_1;
struct Object_1433AE390_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_1433AE390
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0

// 0x00000001433AE390
void sub_00000001433AE390(Object_1433AE390_1* pArg1, Object_1433AE390* buffer_)
{
    Object_1433AE390* buffer = buffer_;
    sub_0000000143365CF0(pArg1->p58, buffer->p68);
}
