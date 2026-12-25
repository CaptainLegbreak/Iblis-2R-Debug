// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDFB0;
struct Object_1433D7F40;
struct Object_1433D7F40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_00000001433DB5C0(void*, void*, int, int);   // 0x00000001433DB5C0
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0

// 0x00000001433D7F40
bool sub_00000001433D7F40(Object_1433D7F40* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p08;
    return sub_00000001433DDFB0((Object_1433DDFB0*)sub_00000001433DB5C0(pLocal1, pArg2, 0, nArg3));
}
