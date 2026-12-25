// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE450;
struct Object_142B148A0;
struct Object_142B148A0_1;
struct Object_142B148A0_2;
struct Object_142B148A0_3;
struct Object_142B148A0_3
{
    void* _unk0x00[2];
};
struct Object_142B148A0_2
{
    void* _unk0x00[3];
};
struct Object_142B148A0_1
{
    void* _unk0x00[2];
};
struct Object_142B148A0
{
    void* _unk0x00[2];
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000142B148A0
bool sub_0000000142B148A0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014067B010(pArg2);
    Object_142B148A0 tLocal2;
    int nLocal3 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal1, &tLocal2)));
    sub_0000000141066C60(&tLocal2);
    void* pLocal4 = sub_000000014067B010(pArg3);
    Object_142B148A0_1 tLocal5;
    int nLocal6 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal4, &tLocal5)));
    sub_0000000141066C60(&tLocal5);
    if (nLocal3 != nLocal6)
        return nLocal3 < nLocal6;
    void* pLocal7 = sub_000000014067B010(pArg3);
    Object_142B148A0_2 tLocal8;
    void* pLocal9 = sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal7, &tLocal8)));
    void* pLocal10 = sub_000000014067B010(pArg2);
    Object_142B148A0_3 tLocal11;
    void* pLocal12 = sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal10, &tLocal11)));
    bool bLocal13 = bcStrCmp(pLocal12, pLocal9) < 0;
    sub_0000000141066C60(&tLocal11);
    sub_0000000141066C60(&tLocal8);
    return bLocal13;
}
