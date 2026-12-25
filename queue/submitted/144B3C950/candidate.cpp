// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B3C9C0;
struct Object_144B3C950;
struct Object_144B3C950_1;
struct Object_144B3C950_2;
struct Object_144B3C950
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};
struct Object_144B3C950_1
{
    void* p00;                          // 0x00
};
struct Object_144B3C950_2
{
    char _unk0x00[0xB4];
    int nB4;                            // 0xB4
};

void* sub_0000000144B39F30(int, int, int);   // 0x0000000144B39F30
void* sub_0000000144B3C0B0(void*);   // 0x0000000144B3C0B0
unsigned char sub_0000000144B3C9C0(Object_144B3C9C0*);   // 0x0000000144B3C9C0

// 0x0000000144B3C950
bool sub_0000000144B3C950(Object_144B3C950* pArg1)
{
    Object_144B3C950_1* pLocal1 = (Object_144B3C950_1*)(&pArg1->n10);
    pLocal1->p00 = sub_0000000144B39F30(((Object_144B3C950_2*)sub_0000000144B3C0B0(&pArg1->n30))->nB4, 0, 6);
    if (pLocal1->p00 == (void*)-1)
    {
        return false;
    }
    sub_0000000144B3C9C0((Object_144B3C9C0*)pArg1);
    return true;
}
