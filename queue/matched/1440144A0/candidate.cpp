// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C0B0;
struct Object_1440144A0;
struct Object_1440144A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x29];
    unsigned char n41;                  // 0x41
};

bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0

// 0x00000001440144A0
bool sub_00000001440144A0(Object_1440144A0* pArg1)
{
    return pArg1->n41 && sub_000000014074C0B0((Object_14074C0B0*)pArg1->p10);
}
