// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD2180;
struct Object_140AD2180_1;
struct Object_140AD2180
{
    char _unk0x00[0x388];
    Object_140AD2180_1* p388;           // 0x388
};
struct Object_140AD2180_1
{
    char _unk0x00[0x166];
    unsigned char n166;                 // 0x166
};


// 0x0000000140AD2180
void* sub_0000000140AD2180(Object_140AD2180* pArg1)
{
    void* pLocal1 = 0;
    if (pArg1->p388)
    {
        pLocal1 = &pArg1->p388->n166;
    }
    return pLocal1;
}
