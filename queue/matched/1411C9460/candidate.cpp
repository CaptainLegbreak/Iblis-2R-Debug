// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C9460;
struct Object_1411C9460_1;
struct Object_1411C9460_2;
struct Object_1411C9460_2
{
    char _unk0x00[0xD0];
};
struct Object_1411C9460_1
{
    char _unk0x00[0xD0];
};
struct Object_1411C9460
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406D5030(void*);   // 0x00000001406D5030
void sub_00000001406E8950(void*, void*, void*);   // 0x00000001406E8950
void* sub_00000001406E8A80(void*);   // 0x00000001406E8A80
void sub_00000001406EB8A0(void*, void*, void*);   // 0x00000001406EB8A0
void* sub_000000014121FB50(void*, void*);   // 0x000000014121FB50
void* sub_00000001413B1190(void*, void*);   // 0x00000001413B1190
void sub_00000001413B32D0(void*, void*, void*, void*);   // 0x00000001413B32D0
void* sub_00000001413C1960(void*, void*, void*, void*);   // 0x00000001413C1960
void* sub_00000001413C2F40(void*, void*, void*, void*);   // 0x00000001413C2F40
void sub_00000001413C3EB0();   // 0x00000001413C3EB0
void* sub_00000001413CF1C0(void*, void*);   // 0x00000001413CF1C0
void* sub_00000001413EE2C0(void*);   // 0x00000001413EE2C0

// 0x00000001411C9460
void* sub_00000001411C9460(Object_1411C9460* pArg1, Object_1411C9460_1* pArg2)
{
    void* pLocal1 = sub_00000001406E8A80(pArg1);
    Object_1411C9460* pLocal2 = pArg1;
    Object_1411C9460_1** pLocal3 = (Object_1411C9460_1**)(&pLocal2->n08);
    Object_1411C9460_1** pLocal4 = (Object_1411C9460_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE2C0(pArg1))
        sub_00000001413C3EB0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1190(pArg1, pLocal7);
    Object_1411C9460_2* pLocal9 = (Object_1411C9460_2*)sub_00000001413CF1C0(pLocal1, pLocal8);
    Object_1411C9460_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411C9460_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_000000014121FB50(pLocal1, sub_00000001406D5030(&pLocal9[nLocal5]));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C2F40(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1960(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1960(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001406E8950(pArg1, pLocal11, pLocal10);
        sub_00000001406EB8A0(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B32D0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
