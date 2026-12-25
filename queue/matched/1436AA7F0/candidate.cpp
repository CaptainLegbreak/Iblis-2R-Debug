// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367D6A0;
struct Object_1436AA7F0;
struct Object_1436AA7F0_1;
struct Object_1436AA7F0
{
    char _unk0x00[0x3BE];
    unsigned char n3BE;                 // 0x3BE
};
struct Object_1436AA7F0_1
{
    char _unk0x00[0x18];
    Object_1436AA7F0* p18;              // 0x18
};

int sub_000000014367D6A0(Object_14367D6A0*, void**);   // 0x000000014367D6A0

// 0x00000001436AA7F0
int sub_00000001436AA7F0(Object_1436AA7F0_1* pArg1, void* pArg2)
{
    if (pArg1->p18->n3BE)
    {
        return 0;
    }
    return sub_000000014367D6A0((Object_14367D6A0*)pArg1, (void**)pArg2);
}
