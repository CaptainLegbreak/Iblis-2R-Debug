// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408F9370;
struct Object_1408F9370_1;
struct Object_1408F9370
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1408F9370_1
{
    void* _unk0x00[56];
};

void sub_00000001408F8180(void*, void*, unsigned char);   // 0x00000001408F8180
void sub_00000001408F8210(void*, void*, void*, unsigned char);   // 0x00000001408F8210
void sub_00000001408F9030(void*);   // 0x00000001408F9030

// 0x00000001408F9370
void sub_00000001408F9370(Object_1408F9370* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001408F8210(pArg1->p00, (Object_1408F9370_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001408F8180(pArg1->p00, (Object_1408F9370_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001408F9030(pArg1);
}
