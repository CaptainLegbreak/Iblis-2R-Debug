// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCB900;
struct Object_142DE9DB0;
struct Object_142DCB900
{
    char _unk0x00[0x7F0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000142DAC540(void*, void*);   // 0x0000000142DAC540
void* sub_0000000142DCC2E0(void*);   // 0x0000000142DCC2E0
void* sub_0000000142DDC7B0(void*, void*);   // 0x0000000142DDC7B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142DE9670(void*);   // 0x0000000142DE9670
void* sub_0000000142DE9DB0(Object_142DE9DB0**);   // 0x0000000142DE9DB0

// 0x0000000142DCB900
void* sub_0000000142DCB900(void* pArg1, void* pArg2, Object_142DCB900* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142DAC540(&pArg1, &pArg2); ++pArg3, sub_0000000142DE9DB0((Object_142DE9DB0**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x7F0, sub_0000000142DCC2E0(pArg3));
        void* pLocal2 = sub_0000000142DE9670(&pArg1);
        sub_0000000142DDC7B0(pLocal1, pLocal2);
    }
    return pArg3;
}
