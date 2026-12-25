// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C3F30;
struct Object_1436C3F30
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};


// 0x00000001436C3F30
bool sub_00000001436C3F30(Object_1436C3F30* pArg1)
{
    return (pArg1 && pArg1->n00 & 1 && pArg1->p08 && pArg1->n10 > 0) == false ? 0 : 1;
}
