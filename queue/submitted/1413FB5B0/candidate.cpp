// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413FB5B0;
struct Object_1413FB5B0
{
    void* _unk0x00[3];
};

void sub_00000001412B1CE0(void*, void*);   // 0x00000001412B1CE0
void* sub_00000001413D71C0(void*, void*);   // 0x00000001413D71C0

// 0x00000001413FB5B0
void* sub_00000001413FB5B0(void* pArg1, void* pArg2)
{
    Object_1413FB5B0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001412B1CE0(pArg2, sub_00000001413D71C0(pArg1, pLocal1));
    return pArg2;
}
