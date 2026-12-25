// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_140949CD0;

struct Vector_140949CD0
{
    Element_140949CD0& operator[](unsigned long long);   // 0x0000000140949CD0
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014095DDA0(void*);   // 0x000000014095DDA0

// 0x0000000140924A60
void* sub_0000000140924A60(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = (void*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_000000014095DDA0(pLocal1) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = pLocal1;
    return &((Vector_140949CD0*)pLocal2)->operator[]((long long)nArg2);
}
