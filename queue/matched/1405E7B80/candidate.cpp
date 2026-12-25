// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405E7B80;
struct Object_1405E7B80
{
    char _unk0x00[0x184C];
    float f184C;                        // 0x184C
    float f1850;                        // 0x1850
};

bool sub_00000001405E8020(void*, int, float, float);   // 0x00000001405E8020

// 0x00000001405E7B80
bool sub_00000001405E7B80(Object_1405E7B80* pArg1, int nArg2)
{
    return sub_00000001405E8020(pArg1, nArg2, pArg1->f184C, pArg1->f1850);
}
