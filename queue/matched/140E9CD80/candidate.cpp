// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E9CD80;
struct Object_140E9CD80
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};


// 0x0000000140E9CD80
float sub_0000000140E9CD80(Object_140E9CD80* pArg1)
{
    return (float)(unsigned long long)pArg1->p10 / (float)(unsigned long long)pArg1->p00;
}
