// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140892770;
struct Object_1408B8690;
struct Object_1408B8690
{
    char _unk0x00[0x5B8];
    unsigned char n5B8;                 // 0x5B8
    char _unk0x5B9[0x6F];
    unsigned char n628;                 // 0x628
};

void* sub_00000001403575C0(void*, void*);   // 0x00000001403575C0
void sub_000000014088CFE0(Object_140892770*);   // 0x000000014088CFE0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50

// 0x00000001408B8690
void sub_00000001408B8690(Object_1408B8690* pArg1)
{
    void* pLocal1 = sub_00000001403575C0(&pArg1->n628, &pArg1->n5B8);
    sub_00000001415B0B50(pArg1, &pLocal1);
    sub_000000014088CFE0((Object_140892770*)pArg1);
}
