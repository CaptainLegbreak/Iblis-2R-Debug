// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC83C0;
struct Object_143FC83C0_1;
struct Object_143FC83C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143FC83C0
{
    void* _unk0x00[2];
};

void* sub_0000000143FC6AC0(void*, void*);   // 0x0000000143FC6AC0
void* sub_0000000143FC6B30(void*, void*);   // 0x0000000143FC6B30

// 0x0000000143FC83C0
void* sub_0000000143FC83C0(Object_143FC83C0_1* pArg1, void* pArg2)
{
    Object_143FC83C0 tLocal1;
    sub_0000000143FC6B30(pArg2, *(void**)sub_0000000143FC6AC0(&tLocal1, &pArg1->n00));
    return pArg2;
}
