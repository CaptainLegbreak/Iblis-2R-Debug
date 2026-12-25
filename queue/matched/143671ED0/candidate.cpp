// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143673880_3;
struct Object_143671ED0;
struct Object_143671ED0
{
    char _unk0x00[0x18A];
    unsigned char n18A;                 // 0x18A
};

void sub_0000000143672860(void*);   // 0x0000000143672860
int sub_0000000143677250(Object_143673880_3*, unsigned char, void*, int, int*);   // 0x0000000143677250

// 0x0000000143671ED0
int sub_0000000143671ED0(Object_143671ED0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18A)
    {
        return 8;
    }
    int nLocal1 = sub_0000000143677250((Object_143673880_3*)pArg1, 0, pArg2, 0, (int*)pArg3);
    if (nLocal1 <= 0)
    {
        sub_0000000143672860(pArg1);
    }
    return nLocal1;
}
