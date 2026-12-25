// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143517660;
struct Object_143517660
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x0000000143517660
void sub_0000000143517660(Object_143517660* pArg1)
{
    void* pLocal1 = sub_0000000143519E20(&pArg1->n38);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < pLocal1; ++nLocal2)
    {
        sub_00000001435190A0(&pArg1->n38, (void*)nLocal2);
    }
}
