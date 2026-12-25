// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E22820;
struct Object_142E22820
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142DE96D0(void*);   // 0x0000000142DE96D0
bool sub_0000000142E22730(void*);   // 0x0000000142E22730
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142E68360(void*);   // 0x0000000142E68360
void* sub_0000000142E69C60(void*);   // 0x0000000142E69C60

// 0x0000000142E22820
unsigned char sub_0000000142E22820(Object_142E22820* pArg1)
{
    void* pLocal1 = sub_0000000142DE96D0(&pArg1->n08);
    void** pLocal2 = (void**)sub_0000000142E68360(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000142E69C60(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void** pLocal4;
        if (!(pLocal4 = pLocal2, sub_0000000142E22730(*pLocal4)))
            return 0;
    }
    return 1;
}
