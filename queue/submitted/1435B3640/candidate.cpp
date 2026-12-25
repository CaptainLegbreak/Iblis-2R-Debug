// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435B3640;
struct Object_1435B3640
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

struct Object_1435ED230
{
    int sub_00000001435ED230(void**, unsigned int, unsigned int);   // 0x00000001435ED230
    void* _unk0x00[1];
};

// 0x00000001435B3640
int sub_00000001435B3640(Object_1435B3640* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    return ((Object_1435ED230*)pArg1->p20)->sub_00000001435ED230((void**)pArg2, nArg3, nArg4);
}
