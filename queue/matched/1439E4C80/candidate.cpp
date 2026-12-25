// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E4C80;
struct Object_1439E4C80_1;
struct Object_1439E4C80
{
    Object_1439E4C80_1* p00;            // 0x00
};
struct Object_1439E4C80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

void store_14033F860(void*, unsigned char, int);   // 0x000000014033F860
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001439E4C80
void sub_00000001439E4C80(Object_1439E4C80* pArg1)
{
    if (pArg1->p00)
    {
        pArg1->p00->p10 = 0;
        void* pLocal1 = &pArg1->p00->n08;
        store_14033F860(pLocal1, 1, 3);
    }
}
