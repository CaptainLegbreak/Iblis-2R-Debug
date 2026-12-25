// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record14143B310Strc;
struct Object_14090CB00;
struct Object_14090CB00
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_00000001409AD160(D2Record14143B310Strc*);   // 0x00000001409AD160

// 0x000000014090CB00
int sub_000000014090CB00(Object_14090CB00* pArg1)
{
    return (unsigned char)sub_00000001409AD160((D2Record14143B310Strc*)pArg1->p18) >= 3;
}
