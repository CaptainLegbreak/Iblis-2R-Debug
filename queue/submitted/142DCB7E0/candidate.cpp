// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCB7E0;
struct Object_142DCB7E0
{
    char _unk0x00[0x70];
};

bool sub_0000000142DAC480(void*, void*);   // 0x0000000142DAC480
void* sub_0000000142DE9630(void*);   // 0x0000000142DE9630
void* sub_0000000142DE9D50(void*);   // 0x0000000142DE9D50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DCB7E0
void* sub_0000000142DCB7E0(void* pArg1, void* pArg2, Object_142DCB7E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142DAC480(&pArg1, &pArg2); ++pArg3, sub_0000000142DE9D50(&pArg1))
    {
        *pArg3 = *(Object_142DCB7E0*)sub_0000000142DE9630(&pArg1);
    }
    return pArg3;
}
