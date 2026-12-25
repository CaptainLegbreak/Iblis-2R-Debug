// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CD8E0;
struct Object_1415CD8E0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_0000000140699980(void*);   // 0x0000000140699980
void sub_00000001415CE3E0(void*, void*);   // 0x00000001415CE3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415CD8E0
void sub_00000001415CD8E0(Object_1415CD8E0* pArg1, void* pArg2)
{
    if (sub_0000000140699980(&pArg1->n180) == pArg2)
    {
        void* pLocal1 = &pArg1->n180;
        sub_00000001415CE3E0(pLocal1, nullptr);
    }
}
