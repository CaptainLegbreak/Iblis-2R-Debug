// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436F59C0;
struct Object_1436F59C0
{
    char _unk0x00[0xBF];
    unsigned char nBF;                  // 0xBF
};

extern int g_000000014B085C24;   // 0x000000014B085C24
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F59C0
bool sub_00000001436F59C0(void* window)
{
    if (((Object_1436F59C0*)sub_00000001436F34F0(sub_00000001436FE890(window)))->nBF)
    {
        return true;
    }
    g_000000014B085C24 = 0;
    return false;
}
