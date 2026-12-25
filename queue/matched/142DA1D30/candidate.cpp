// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DA34D0;
struct PopcornFrameData;
struct Object_142DA1D30;
struct Object_142DA1D30
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_0000000142DA34D0(Object_142DA34D0*);   // 0x0000000142DA34D0
void Finish(PopcornFrameData*);   // 0x000000014316FAD0

// 0x0000000142DA1D30
bool sub_0000000142DA1D30(Object_142DA1D30* pArg1)
{
    Finish((PopcornFrameData*)sub_0000000142DA34D0((Object_142DA34D0*)pArg1));
    return sub_000000014033ABD0(&pArg1->n88, 0);
}
