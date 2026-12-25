// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AE450;
struct Object_142B12010;
struct Object_142B12010
{
    void* _unk0x00[2];
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450

// 0x0000000142B12010
bool sub_0000000142B12010(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014067B010(pArg2);
    Object_142B12010 tLocal2;
    bool bLocal3 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal1, &tLocal2))) < nArg3;
    sub_0000000141066C60(&tLocal2);
    return bLocal3;
}
