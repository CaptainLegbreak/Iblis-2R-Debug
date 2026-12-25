// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14301FF30;
struct PopcornAsset;
struct Object_14301FF30
{
    void* _unk0x00[2];
};
struct PopcornAsset
{
    void TryCreateFromStream(void*, void*, void*);   // 0x0000000142FDFB10
};

void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_0000000141384770(void*);   // 0x0000000141384770
bool sub_00000001413AE720(void*);   // 0x00000001413AE720

// 0x000000014301FF30
bool sub_000000014301FF30(void* pArg1, void* pArg2, void* pArg3)
{
    PopcornAsset* pLocal1 = (PopcornAsset*)sub_0000000141384770(pArg1);
    Object_14301FF30 tLocal2;
    Object_14301FF30* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000141104E90(pLocal3, nullptr);
    pLocal1->TryCreateFromStream(pArg2, pArg3, pLocal4);
    bool bLocal5 = sub_00000001413AE720(sub_0000000141384770(pArg1));
    sub_00000001410932A0(pArg1);
    return bLocal5;
}
