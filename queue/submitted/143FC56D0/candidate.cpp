// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC56D0;
struct Object_143FC56D0
{
    char _unk0x00[0x148];
};

void sub_0000000143FC5620(void*, void*, unsigned char);   // 0x0000000143FC5620
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143FC57D0(void*);   // 0x0000000143FC57D0

// 0x0000000143FC56D0
void sub_0000000143FC56D0(Object_143FC56D0* pArg1, Object_143FC56D0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        unsigned char nLocal1;
        unsigned char nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000143FC57D0(pArg1);
        sub_0000000143FC5620(pLocal3, pArg3, nLocal2);
    }
}
