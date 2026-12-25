// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427D50;
struct Object_143428540;
struct Object_143427CC0;
struct Object_143427CC0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void sub_0000000143427D50(Object_143427D50*, int);   // 0x0000000143427D50
int sub_0000000143428540(Object_143428540*, void*, int, char);   // 0x0000000143428540

// 0x0000000143427CC0
unsigned char sub_0000000143427CC0(Object_143427CC0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = sub_00000001433FEE50(pArg1) - 1;
    for (; nLocal2 >= 0; --nLocal2)
    {
        int nLocal3 = sub_0000000143428540((Object_143428540*)pArg2, (void*)((long long*)pArg1->p10)[nLocal2], 0, 0);
        if (nLocal3 < 0)
        {
            sub_0000000143427D50((Object_143427D50*)pArg1, nLocal2);
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}
