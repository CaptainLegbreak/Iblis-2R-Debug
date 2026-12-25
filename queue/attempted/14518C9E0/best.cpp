// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403363A0;
struct Object_1452F6320;
struct Object_14518C9E0;
struct Object_14518C9E0_1;
struct Object_14518C9E0_2;
struct Object_14518C9E0_3;
struct Object_14518C9E0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14518C9E0
{
    Object_14518C9E0_1 a00[28];
};
struct Object_14518C9E0_2
{
    void* _unk0x00[5];
};
struct Object_14518C9E0_3
{
    void* _unk0x00[5];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001451927A0(void*);   // 0x00000001451927A0
int sub_00000001452F6320(Object_1452F6320*, void*, long long, int, int, void*, long long);   // 0x00000001452F6320

// 0x000000014518C9E0
int sub_000000014518C9E0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_14518C9E0 tLocal1;
    VectorConstructorIterator((long long)(&tLocal1), 8, 27, (void(*)(void*))sub_00000001451927A0);
    void* pLocal2 = sub_000000014033EFC0(pArg2);
    void* pLocal3 = sub_000000014033DC20(pArg2);
    int nLocal4 = sub_00000001452F6320((Object_1452F6320*)pArg1, pLocal3, (long long)pLocal2, nArg4, nArg5, &tLocal1, 27);
    if (nLocal4 < 0)
    {
        return nLocal4;
    }
    int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        if (tLocal1.a00[nLocal5].n00 != -1 && tLocal1.a00[nLocal5].n04 != -1)
        {
            Object_14518C9E0_2 tLocal6;
            sub_00000001403363A0((Object_1403363A0*)pArg3, sub_000000014039A230(pArg2, &tLocal6, (void*)(long long)tLocal1.a00[nLocal5].n00, (void*)(long long)(tLocal1.a00[nLocal5].n04 - tLocal1.a00[nLocal5].n00)));
            FreeBuffer(*(Buffer*)(&tLocal6));
        }
        else
        {
            Object_14518C9E0_3 tLocal7;
            int nLocal8;
            sub_00000001403353E0(&tLocal7, gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal8));
            sub_00000001403363A0((Object_1403363A0*)pArg3, &tLocal7);
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
    }
    return nLocal4;
}
