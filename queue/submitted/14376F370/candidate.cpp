// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376F370;
struct Object_14376F370_1;
struct Object_14376F370
{
    Object_14376F370_1* p00;            // 0x00
};
struct Object_14376F370_1
{
    void* p00;                          // 0x00
};


// 0x000000014376F370
bool sub_000000014376F370(Object_14376F370* pArg1)
{
    return !pArg1->p00 || pArg1->p00->p00 == pArg1;
}
