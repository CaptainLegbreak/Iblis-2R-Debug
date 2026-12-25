// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C00D0;

int sub_00000001442C00D0(Object_1442C00D0*);   // 0x00000001442C00D0
int sub_00000001442C0180(void*, int);   // 0x00000001442C0180

// 0x00000001442C7860
unsigned char sub_00000001442C7860(void* pArg1)
{
    unsigned char aLocal1[1];
    *(unsigned char*)((char*)&aLocal1 + 0) = 1;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 2;
    unsigned char nLocal4 = 3;
    int nLocal5;
    if (sub_00000001442C00D0((Object_1442C00D0*)pArg1))
    {
        nLocal5 = 4;
    }
    else
    {
        nLocal5 = aLocal1[sub_00000001442C0180(pArg1, 2)];
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal5 + 0));
}
