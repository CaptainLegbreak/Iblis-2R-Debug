// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBD610;
struct Object_143DBD610_1;
struct Object_143DBD610_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143DBD610
{
    Object_143DBD610_1* p00;                // 0x00
    char _unk0x08[0x340];
    unsigned char n348;                     // 0x348
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void sub_0000000143D1E540(void*, void*);   // 0x0000000143D1E540
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DBD610
bool sub_0000000143DBD610(Object_143DBD610* pArg1, void* pArg2)
{
    if (pArg1->p00)
    {
        void* pLocal1 = &pArg1->p00->nF0;
        sub_0000000143D1E540(pLocal1, pArg2);
        return sub_000000014033ABD0(&pArg1->n348, 1);
    }
}
