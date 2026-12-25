// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_1403883C0;
struct Object_1413AD020;
struct Object_1413AD020_1;
struct Object_1413AD020
{
    char _unk0x00[0x11B0];
    unsigned char n11B0;                // 0x11B0
};
struct Object_1413AD020_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

struct Vector_1403883C0
{
    Element_1403883C0& operator[](unsigned long long);   // 0x00000001403883C0
    void* _unk0x00[1];
};
void* sub_000000014039A190(void*);   // 0x000000014039A190
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001413AD020
void* sub_00000001413AD020(unsigned char nArg1, int nArg2)
{
    Object_1413AD020* pLocal1 = (Object_1413AD020*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_000000014039A190(&pLocal1->n11B0))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n11B0;
    return &((Object_1413AD020_1*)&((Vector_1403883C0*)pLocal2)->operator[]((long long)nArg2))->n02;
}
