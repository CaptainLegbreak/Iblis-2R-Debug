// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E3D80;
struct Object_1439E3D80_1;
struct Object_1439E3D80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1439E3D80_1
{
    long long _unk0x00[4];
};

void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80

// 0x00000001439E3D80
void* sub_00000001439E3D80(Object_1439E3D80* pArg1, unsigned long long nArg2)
{
    pArg1->p00 = sub_00000001439DAA80((void*)(nArg2 * 32));
    pArg1->p08 = pArg1->p00;
    pArg1->p10 = (Object_1439E3D80_1*)pArg1->p00 + (nArg2);
    return pArg1;
}
