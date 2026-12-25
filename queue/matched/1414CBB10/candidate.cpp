// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CD040;
struct Object_1414CBB10;
struct Object_1414CBB10_1;
struct Object_1414CBB10
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1414CBB10_1
{
    void* p00;                          // 0x00
};

void* sub_00000001414ADB10(void*, void*);   // 0x00000001414ADB10
bool sub_00000001414CD040(Object_1414CD040*);   // 0x00000001414CD040

// 0x00000001414CBB10
void* sub_00000001414CBB10(Object_1414CBB10* pArg1)
{
    if (!sub_00000001414CD040((Object_1414CD040*)pArg1))
    {
        return sub_00000001414ADB10(&pArg1->n18, (void*)8);
    }
    return ((Object_1414CBB10_1*)sub_00000001414ADB10(pArg1, (void*)32))->p00;
}
