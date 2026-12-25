// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC8410;
struct Object_143FC8410_1;
struct Object_143FC8410_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143FC8410
{
    void* _unk0x00[2];
};

void* sub_0000000143FC6AC0(void*, void*);   // 0x0000000143FC6AC0
void* sub_0000000143FC6B30(void*, void*);   // 0x0000000143FC6B30

// 0x0000000143FC8410
void* sub_0000000143FC8410(Object_143FC8410_1* pArg1, void* pArg2)
{
    Object_143FC8410 tLocal1;
    sub_0000000143FC6B30(pArg2, *(void**)sub_0000000143FC6AC0(&tLocal1, pArg1->p08));
    return pArg2;
}
