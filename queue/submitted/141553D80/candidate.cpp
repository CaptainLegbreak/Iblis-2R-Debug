// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141553D80;
struct Object_141553D80
{
    char _unk0x00[0x40];
};

void sub_0000000141553B20(void*, void*, unsigned char);   // 0x0000000141553B20
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141554040(void*);   // 0x0000000141554040

// 0x0000000141553D80
void sub_0000000141553D80(Object_141553D80* pArg1, Object_141553D80* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000141554040(pArg1);
        sub_0000000141553B20(pLocal3, pArg3, nLocal2);
    }
}
