// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F28070;
struct Object_143F28070
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    char _unk0x178[0x38];
    void* p1B0;                             // 0x1B0
};

bool sub_000000014074C0B0(void*);   // 0x000000014074C0B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143FB4C10(void*, unsigned char, unsigned char);   // 0x0000000143FB4C10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F28070
void sub_0000000143F28070(Object_143F28070* pArg1)
{
    if (pArg1->p170 && pArg1->p1B0)
    {
        void* pLocal1 = pArg1->p170;
        bool bLocal2 = sub_000000014074C0B0(pArg1->p1B0);
        sub_0000000143FB4C10(pLocal1, bLocal2, 0);
    }
}
