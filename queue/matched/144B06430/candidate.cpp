// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B06430;
struct Object_144B06430
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

bool sub_0000000144B0C450(void*, void*, void*, void*);   // 0x0000000144B0C450

// 0x0000000144B06430
bool sub_0000000144B06430(Object_144B06430* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n28;
    return sub_0000000144B0C450(pLocal1, pArg2, pArg3, pArg4);
}
