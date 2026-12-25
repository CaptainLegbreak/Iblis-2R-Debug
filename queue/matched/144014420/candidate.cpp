// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C0B0;
struct Object_144014420;
struct Object_144014420
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x30];
    unsigned char n40;                  // 0x40
};

bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0

// 0x0000000144014420
bool sub_0000000144014420(Object_144014420* pArg1)
{
    return pArg1->n40 && sub_000000014074C0B0((Object_14074C0B0*)pArg1->p08);
}
