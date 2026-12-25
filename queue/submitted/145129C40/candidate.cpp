// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145129C40;
struct Object_145129C40
{
    void* _unk0x00[2];
};

void* sub_00000001450C46E0(void*, unsigned char);   // 0x00000001450C46E0
void* sub_00000001450D1290(void*, void*);   // 0x00000001450D1290

// 0x0000000145129C40
void* sub_0000000145129C40(void* pArg1, unsigned char* pArg2)
{
    Object_145129C40 tLocal1;
    return sub_00000001450D1290(pArg1, sub_00000001450C46E0(&tLocal1, *pArg2));
}
