// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Element_1409C4DE0;
struct Object_1409AF8E0;
struct Object_1409AF8E0
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
};

struct Vector_1409C4DE0
{
    Element_1409C4DE0& operator[](unsigned long long);   // 0x00000001409C4DE0
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001409AF8E0
void* sub_00000001409AF8E0(unsigned char nArg1, int nArg2)
{
    Object_1409AF8E0* pLocal1 = (Object_1409AF8E0*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1878;
    return &((Vector_1409C4DE0*)pLocal2)->operator[]((long long)nArg2);
}
