// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143179730;
struct Object_143179730
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x3F];
    unsigned char n138;                     // 0x138
};

extern char g_0000000149AA23B0[];   // 0x0000000149AA23B0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141384130(void*);   // 0x0000000141384130
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
bool sub_0000000142AA0BF0(void*);   // 0x0000000142AA0BF0
void sub_00000001431754C0(void*, void*, void*, void*);   // 0x00000001431754C0

// 0x0000000143179730
void sub_0000000143179730(Object_143179730** pArg1, ...)
{
    void* pLocal1 = sub_0000000142AA0BF0(&(*pArg1)->n138) ? sub_000000014033DC20(sub_0000000141119B50(sub_000000014143DE40(&(*pArg1)->n138))) : (void*)"<unknown skeleton>";
    void* pLocal2 = sub_0000000141384130(&(*pArg1)->nF8) ? sub_000000014033DC20(sub_0000000141119B50(sub_000000014110FCC0(&(*pArg1)->nF8))) : (void*)"<unknown model>";
    sub_00000001431754C0(g_0000000149AA23B0, (void*)"An effect was cleaned up before an animation for one of its instances finished loading. Please provide an engineer with detailed repro steps.", &pLocal2, &pLocal1);
}
