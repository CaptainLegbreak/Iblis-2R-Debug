// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E5FF0;
struct Object_1439E5FF0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
};

void store_14033F860(void*, unsigned char, int);   // 0x000000014033F860
// iblis: differs a member of the C++ library whose name can't be written here

// 0x00000001439E5FF0
void sub_00000001439E5FF0(Object_1439E5FF0* pArg1)
{
    void* pLocal1 = &pArg1->n30;
    store_14033F860(pLocal1, 1, 0);
    void* pLocal2 = &pArg1->n31;
    store_14033F860(pLocal2, 1, 0);
}
