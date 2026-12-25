// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1433D9AC0;
struct Object_1433DDCB0;
struct Object_1433DA5D0;
struct Object_1433DA5D0
{
    long long _unk0x00[8];
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
void* sub_00000001433D9AC0(Object_1433D9AC0*, int, unsigned int, int);   // 0x00000001433D9AC0
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
int sub_00000001433DA780(void*, void*);   // 0x00000001433DA780
void sub_00000001433DDA40(void*, void*, int, int);   // 0x00000001433DDA40
void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_00000001433DE190(void*);   // 0x00000001433DE190

// 0x00000001433DA5D0
void* sub_00000001433DA5D0(void* pArg1, void* pArg2)
{
    Object_1433DA5D0 tLocal1;
    sub_00000001433D9AC0((Object_1433D9AC0*)(&tLocal1), Length(pArg1), 0, 0);
    if ((char)sub_0000000140C614D0((Object_140C614D0*)(&tLocal1)))
    {
        sub_00000001433DA220(pArg2, &tLocal1);
        sub_00000001433DA3A0(&tLocal1);
        return pArg2;
    }
    void* pLocal2 = sub_00000001433DDCB0((Object_1433DDCB0*)pArg1);
    int nLocal3 = Length(pArg1);
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (;;)
    {
        if (nLocal5 == nLocal3)
        {
            sub_00000001433DDA40(&tLocal1, pLocal2, nLocal4, nLocal3 - nLocal4);
            break;
        }
        int nLocal6 = ((unsigned short*)pLocal2)[nLocal5];
        ++nLocal5;
        if (nLocal6 == 92)
        {
            sub_00000001433DDA40(&tLocal1, pLocal2, nLocal4, nLocal5 - 1 - nLocal4);
            int nLocal7 = sub_00000001433DA780(pArg1, &nLocal5);
            if (nLocal7 < 0)
            {
                sub_00000001433DE190(&tLocal1);
                break;
            }
            sub_00000001433D9210(&tLocal1, nLocal7);
            nLocal4 = nLocal5;
        }
    }
    sub_00000001433DA220(pArg2, &tLocal1);
    sub_00000001433DA3A0(&tLocal1);
    return pArg2;
}
