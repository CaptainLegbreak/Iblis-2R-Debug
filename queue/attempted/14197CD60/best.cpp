// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140398240;
struct Object_14197CD60;
struct Object_14197CD60_1;
struct Object_14197CD60
{
    long long _unk0x00[5];
};
struct Object_14197CD60_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149A3F820[];   // 0x0000000149A3F820
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000140398240(Object_140398240*, unsigned char);   // 0x0000000140398240
void* size(void*);   // 0x00000001403E5730
void* sub_00000001419825E0(void*, void*);   // 0x00000001419825E0

// 0x000000014197CD60
void* sub_000000014197CD60(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_14197CD60 tLocal1;
    InlineString16(&tLocal1);
    sub_0000000140336510(&tLocal1, (void*)((long long)size(pArg2) * 2 + (long long)(nArg3 ? 2 : 0)));
    if (nArg3)
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"0x");
    }
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < size(pArg2); ++nLocal2)
    {
        unsigned char nLocal3 = ((Object_14197CD60_1*)sub_00000001419825E0(pArg2, (void*)nLocal2))->n00;
        sub_0000000140398240((Object_140398240*)(&tLocal1), ((unsigned char*)g_0000000149A3F820)[nLocal3 >> 4 & 15]);
        sub_0000000140398240((Object_140398240*)(&tLocal1), ((unsigned char*)g_0000000149A3F820)[nLocal3 & 15]);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
