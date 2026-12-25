// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D6290;
struct Object_1416D6290
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001416D7990(int);   // 0x00000001416D7990
int sub_00000001431FB030(void*, int);   // 0x00000001431FB030

// 0x00000001416D6290
bool sub_00000001416D6290(int nArg1, int nArg2)
{
    return sub_00000001431FB030(((Object_1416D6290*)sub_00000001416D7990(nArg2))->p10, nArg1) || nArg1 == 0xE07E;
}
