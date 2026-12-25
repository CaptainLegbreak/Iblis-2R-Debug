// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404778F0;
struct Object_1457C2210;
struct Object_1457C2210
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0

// 0x00000001457C2210
bool sub_00000001457C2210(Object_1457C2210* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n08;
    Erase(sub_00000001404778F0((Object_1404778F0*)pLocal1, pArg2), pArg3);
    return true;
}
