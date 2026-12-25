// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143673880_3;
struct Object_143671FC0;
struct Object_143671FC0
{
    char _unk0x00[0x18A];
    unsigned char n18A;                 // 0x18A
};

void sub_0000000143672860(void*);   // 0x0000000143672860
int sub_0000000143677250(Object_143673880_3*, unsigned char, void*, int, int*);   // 0x0000000143677250

// 0x0000000143671FC0
int sub_0000000143671FC0(Object_143671FC0* pArg1, void* pArg2)
{
    if (pArg1->n18A)
    {
        return 8;
    }
    int nLocal1 = sub_0000000143677250((Object_143673880_3*)pArg1, 1, (void*)0xFFFFFFFFFFFFFFFFULL, 0, (int*)pArg2);
    if (nLocal1 <= 0)
    {
        sub_0000000143672860(pArg1);
    }
    return nLocal1;
}
