// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDFB0;
struct Object_1433D7DF0;
struct Object_1433D7DF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001433DB5C0(void*, void*, int, int);   // 0x00000001433DB5C0
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0

// 0x00000001433D7DF0
bool sub_00000001433D7DF0(Object_1433D7DF0* pArg1, unsigned short nArg2)
{
    void* pLocal1 = pArg1->p08;
    return sub_00000001433DDFB0((Object_1433DDFB0*)sub_00000001433DB5C0(pLocal1, &nArg2, 0, 1));
}
