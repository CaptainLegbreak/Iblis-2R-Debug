// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427D50;
struct Object_143427C30;
struct Object_143427C30
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void sub_0000000143427D50(Object_143427D50*, int);   // 0x0000000143427D50
int sub_0000000143428540(void*, void*, int, char);   // 0x0000000143428540

// 0x0000000143427C30
unsigned char sub_0000000143427C30(void* pArg1, Object_143427C30* pArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < sub_00000001433FEE50(pArg2); ++nLocal2)
    {
        int nLocal3 = sub_0000000143428540(pArg1, (void*)((long long*)pArg2->p10)[nLocal2], 0, 0);
        if (nLocal3 >= 0)
        {
            sub_0000000143427D50((Object_143427D50*)pArg1, nLocal3);
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
