// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF0140;
struct Object_142DF0140
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000141B470C0(void*, unsigned char, unsigned char);   // 0x0000000141B470C0
void* sub_0000000142DE7680(void*, int);   // 0x0000000142DE7680
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DE76C0(void*, int);   // 0x0000000142DE76C0
int sub_0000000142DF70D0(void*);   // 0x0000000142DF70D0

// 0x0000000142DF0140
void* sub_0000000142DF0140(Object_142DF0140* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < sub_0000000142DF70D0(&pArg1->n10); ++nLocal1)
    {
        void* pLocal2;
        void* pLocal3;
        if (!(pLocal2 = (pLocal3 = &pArg1->n10, sub_0000000142DE76C0(pLocal3, nLocal1)), sub_0000000141B470C0(pLocal2, 1, 0)))
        {
            Object_142DF0140* pLocal4 = pArg1;
            return sub_0000000142DE7680(pLocal4, nLocal1);
        }
    }
    return nullptr;
}
