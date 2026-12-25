// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EE6E60_1;
struct Object_142EDFEA0;
struct Object_142EDFEA0_1;
struct Object_142EDFEA0_2;
struct Object_142EDFEA0_3;
struct Object_142EDFEA0
{
    long long n00;                      // 0x00
};
struct Object_142EDFEA0_1
{
    char _unk0x00[1];
};
struct Object_142EDFEA0_2
{
    long long _unk0x00[2];
};
struct Object_142EDFEA0_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void sub_0000000142EDEE30(void**, long long, long long, void**, void*);   // 0x0000000142EDEE30
void* sub_0000000142EE17A0(void*);   // 0x0000000142EE17A0
bool sub_0000000142EE6E60(Object_142EE6E60_1*, void*, void*);   // 0x0000000142EE6E60

// 0x0000000142EDFEA0
void sub_0000000142EDFEA0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000142EE6E60((Object_142EE6E60_1*)pArg5, (void*)((long long*)pArg1)[nLocal2], (void*)((long long*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_142EDFEA0*)sub_0000000142EE17A0((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_142EDFEA0*)sub_0000000142EE17A0((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    Object_142EDFEA0_3 tLocal3;
    *(Object_142EDFEA0_2*)(&tLocal3) = *(Object_142EDFEA0_2*)pArg5;
    void* pLocal4 = sub_0000000142EE17A0(pArg4);
    *(Object_142EDFEA0_2*)(&tLocal3.n18) = *(Object_142EDFEA0_2*)(&tLocal3);
    sub_0000000142EDEE30((void**)pArg1, (long long)pLocal1, nArg2, (void**)pLocal4, &tLocal3.n18);
}
