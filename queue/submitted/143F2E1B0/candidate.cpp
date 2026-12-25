// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F2E1B0;
struct Object_143F2E1B0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27F];
    void* p3E8;                             // 0x3E8
    char _unk0x3F0[0x8];
    unsigned char n3F8;                     // 0x3F8
};

void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void sub_0000000143FB5070(void*, void*);   // 0x0000000143FB5070

// 0x0000000143F2E1B0
void sub_0000000143F2E1B0(Object_143F2E1B0* pArg1)
{
    if (pArg1->n3F8 && pArg1->p3E8 && sub_0000000143F31BA0(&pArg1->n168))
    {
        void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
        void* pLocal2 = sub_00000001408F4AF0(pArg1->p3E8);
        sub_0000000143FB5070(pLocal1, pLocal2);
    }
}
