// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D1220;
struct Object_1432D1220_1;
struct Object_1432D1220
{
    void* p00;                          // 0x00
};
struct Object_1432D1220_1
{
    char _unk0x00[0xD9];
    unsigned char nD9;                  // 0xD9
};

bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void* sub_00000001432DA0C0(void*, void***);   // 0x00000001432DA0C0

// 0x00000001432D1220
bool sub_00000001432D1220(Object_1432D1220_1* pArg1, Object_1432D1220* pArg2)
{
    void* pLocal1 = sub_00000001432DA0C0(pArg1, (void***)pArg2->p00);
    return !sub_0000000140FB2D00(&pArg1->nD9, pLocal1, (void*)32);
}
