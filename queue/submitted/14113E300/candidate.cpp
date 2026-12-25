// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_14113E300;
struct Object_14113E300_1;
struct Object_14113E300_2;
struct Object_14113E300_3;
struct UnitTranslationLayer;
#pragma pack(push, 1)
struct Object_14113E300_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_14113E300_2
{
    void* _unk0x00[2];
};
struct Object_14113E300_1
{
    void* _unk0x00[2];
};
struct Object_14113E300
{
    void* _unk0x00[12];
};
struct UnitTranslationLayer
{
    void* ReinstanceUnit(void*, void*, void*, void*);   // 0x0000000141141D30
};

extern Object_14113E300_2 g_0000000145E49368;   // 0x0000000145E49368
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs the result is used here
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
void sub_0000000141142A70(void*, void*, void*, void*, void*, void*, int, void*, unsigned char);   // 0x0000000141142A70

// 0x000000014113E300
void* sub_000000014113E300(UnitTranslationLayer* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, Object_14113E300_3* pArg6, Object_14113E300* pArg7)
{
    if (sub_000000014067AF70(pArg5))
    {
        Object_14113E300 tLocal1;
        tLocal1 = *pArg7;
        Object_14113E300 tLocal2;
        tLocal2 = tLocal1;
        Object_14113E300_1 tLocal3;
        Object_14113E300_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000140675AB0(pLocal4, pArg5);
        void* pLocal6 = sub_000000014113E6F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg5)));
        Object_14113E300 tLocal7;
        tLocal7 = tLocal2;
        pArg1->ReinstanceUnit(pArg2, pLocal6, pLocal5, &tLocal7);
        sub_0000000140679190(pArg5);
        return pArg2;
    }
    else
    {
        unsigned char nLocal8 = 1;
        Object_14113E300 tLocal9;
        tLocal9 = *pArg7;
        Object_14113E300_2 tLocal10;
        tLocal10 = g_0000000145E49368;
        Object_14113E300_3 tLocal11;
        tLocal11 = *pArg6;
        sub_0000000141142A70(pArg1, pArg2, pArg3, &tLocal11, &tLocal10, nullptr, nArg4, &tLocal9, 1);
        sub_0000000140679190(pArg5);
        return pArg2;
    }
    return sub_0000000140679190(pArg5);
}
