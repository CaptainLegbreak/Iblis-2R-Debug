// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B06480;
struct Object_144B06480
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

bool sub_0000000144B0C4C0(void*, void*, void*);   // 0x0000000144B0C4C0

// 0x0000000144B06480
bool sub_0000000144B06480(Object_144B06480* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n28;
    return sub_0000000144B0C4C0(pLocal1, pArg2, pArg3);
}
