// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145366BF0;
struct Object_145366BF0_1;
struct Object_145366BF0_1
{
    char _unk0x00[0x10];
};
struct Object_145366BF0
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    short* p20;                             // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
void* sub_00000001403C0420(void*);   // 0x00000001403C0420
void sub_0000000145366380(void*);   // 0x0000000145366380

// 0x0000000145366BF0
void* sub_0000000145366BF0(Object_145366BF0* pArg1, Object_145366BF0_1* pArg2, Object_145366BF0_1* sp, int which)
{
    sub_0000000145366380(pArg1);
    if (which & 8)
    {
        void* gnext = &pArg1->p08[(long long)sub_00000001403C0420(sp)];
        if (gnext > pArg1->p18)
        {
            sub_00000001403BEFD0(pArg2, (void*)-1);
            return pArg2;
        }
        pArg1->p10 = gnext;
    }
    if (which & 0x10)
    {
        void* pnext = &pArg1->p20[(long long)sub_00000001403C0420(sp)];
        if (pnext > pArg1->p30)
        {
            sub_00000001403BEFD0(pArg2, (void*)-1);
            return pArg2;
        }
        pArg1->p28 = pnext;
    }
    *pArg2 = *sp;
    return pArg2;
}
