// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D91F0;
struct Object_1443D91F0
{
    char _unk0x00[0x1CD30];
    void* p1CD30;                           // 0x1CD30
    char _unk0x1CD38[0x82C0];
    unsigned char n24FF8;                   // 0x24FF8
};

int sub_00000001443A7730(void*);   // 0x00000001443A7730
void sub_00000001443EBA90(void*);   // 0x00000001443EBA90

// 0x00000001443D91F0
void sub_00000001443D91F0(Object_1443D91F0* pArg1)
{
    sub_00000001443A7730(&pArg1->n24FF8);
    sub_00000001443EBA90(pArg1->p1CD30);
}
