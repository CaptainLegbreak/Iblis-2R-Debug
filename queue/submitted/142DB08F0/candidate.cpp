// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DB08F0;
struct Object_142DB08F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

int sub_0000000141A44AB0(void*);   // 0x0000000141A44AB0
void* sub_0000000141B041D0(void*);   // 0x0000000141B041D0
void sub_0000000142179BE0(void*, void*, int, int);   // 0x0000000142179BE0
void sub_00000001424F9C00(void*);   // 0x00000001424F9C00

// 0x0000000142DB08F0
void sub_0000000142DB08F0(void* pArg1, Object_142DB08F0* pArg2, float fArg3)
{
    int nLocal1 = sub_0000000141A44AB0(&pArg2->n10);
    void* pLocal2 = sub_0000000141B041D0(&pArg2->n10);
    sub_0000000142179BE0(pLocal2, &fArg3, nLocal1, 4);
    sub_00000001424F9C00(pArg2);
}
