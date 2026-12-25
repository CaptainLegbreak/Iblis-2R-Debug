// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD9C60;
struct Object_142FD9C60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xA];
    unsigned char n1B;                      // 0x1B
};

void sub_0000000141AD2080(void*, float);   // 0x0000000141AD2080
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
bool sub_0000000142FD8C90(void*);   // 0x0000000142FD8C90

// 0x0000000142FD9C60
void sub_0000000142FD9C60(Object_142FD9C60* pArg1, unsigned char nArg2)
{
    if (pArg1->n1B != nArg2)
    {
        pArg1->n1B = nArg2;
        if (sub_0000000142FD8C90(pArg1))
        {
            void* pLocal1 = sub_0000000141AFAC90(&pArg1->n10);
            sub_0000000141AD2080(pLocal1, nArg2 ? 0.0f : 1.0f);
        }
    }
}
