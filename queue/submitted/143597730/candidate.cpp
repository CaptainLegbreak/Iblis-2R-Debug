// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143597730;
struct Object_143597730
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0

// 0x0000000143597730
bool sub_0000000143597730(Object_143597730* pArg1)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
    bool bLocal2 = pArg1->p08 != nullptr;
    sub_0000000140A26BD0(&pLocal1);
    return bLocal2;
}
