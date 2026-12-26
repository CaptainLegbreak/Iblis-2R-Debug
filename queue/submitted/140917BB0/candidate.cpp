// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14091D3F0;
struct Object_140922940_1;
struct Object_140917BB0;
struct Object_140917BB0_1;
struct Object_140917BB0
{
    int nKey;                           // 0x00
    int _unk0x04;
    long long a08[19];                  // 0x08
};
struct Object_140917BB0_1
{
    void* _unk0x00[3];
};

void* sub_0000000140917B10(Object_140922940_1*, int);   // 0x0000000140917B10
void* sub_000000014091D3F0(Object_14091D3F0*, void*);   // 0x000000014091D3F0
void sub_000000014091DFE0(void*, void*);   // 0x000000014091DFE0
void* sub_000000014091E1D0(void*);   // 0x000000014091E1D0
void* sub_000000014091E200(void*, void*);   // 0x000000014091E200
void sub_000000014091E510(void*);   // 0x000000014091E510
void sub_000000014091E530(void*);   // 0x000000014091E530

// 0x0000000140917BB0
void* sub_0000000140917BB0(void* pArg1, int nArg2)
{
    if (!sub_0000000140917B10((Object_140922940_1*)pArg1, nArg2))
    {
        Object_140917BB0 tLocal2;
        tLocal2.nKey = nArg2;
        Object_140917BB0_1 tLocal3;
        sub_000000014091DFE0(tLocal2.a08, sub_000000014091E1D0(&tLocal3));
        char aLocal5[160];
        void* pLocal4 = sub_000000014091D3F0((Object_14091D3F0*)pArg1, sub_000000014091E200(aLocal5, &tLocal2));
        sub_000000014091E530(aLocal5);
        sub_000000014091E530(&tLocal2);
        sub_000000014091E510(&tLocal3);
        return pLocal4;
    }
    return 0;
}
