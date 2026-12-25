// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033EEA0;
struct Object_14033EEA0
{
    char _unk0x00[0x1008];
    unsigned char n1008;                // 0x1008
};

void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
void store_14033F860(void*, unsigned char, int);   // 0x000000014033F860
// iblis: differs a member of the C++ library whose name can't be written here

// 0x000000014033EEA0
void sub_000000014033EEA0(Object_14033EEA0* pArg1)
{
    if (false)
    {
        unsigned long long nLocal1 = 0;
        for (; nLocal1 != 128; ++nLocal1)
        {
            void* pLocal2 = (char*)pArg1 + 4112 + nLocal1;
            store_14033F860(pLocal2, 0, 0);
        }
        return;
    }
    void* pLocal3 = &pArg1->n1008;
    sub_000000014033F6B0(pLocal3, 0, 0);
}
