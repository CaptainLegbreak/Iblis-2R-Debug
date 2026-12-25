// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346F3D0;
struct Object_14346F3D0_1;
struct Object_14346F3D0_2;
struct sub_000000014349F9C0_Object;
struct Object_14346F3D0_2
{
    void* _unk0x00[2];
};
struct Object_14346F3D0_1
{
    void* _unk0x00[2];
};
struct Object_14346F3D0
{
    char _unk0x00[0x40];
};

void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
void* sub_00000001434251B0(void*, void*, void*);   // 0x00000001434251B0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143426AC0(void*);   // 0x0000000143426AC0
void* sub_0000000143451F40(void*, void*);   // 0x0000000143451F40
char sub_0000000143468F30(int);   // 0x0000000143468F30
void* sub_000000014349FFB0(sub_000000014349F9C0_Object*, int, int*, void**);   // 0x000000014349FFB0

// 0x000000014346F3D0
int sub_000000014346F3D0(sub_000000014349F9C0_Object* pArg1, unsigned int nArg2, void* pArg3)
{
    unsigned int nLocal1 = nArg2;
    Object_14346F3D0 tLocal2;
    sub_0000000143426AC0(&tLocal2);
    int nLocal3 = 0;
    Object_14346F3D0_1 tLocal4;
    Object_14346F3D0_1* pLocal5 = &tLocal4;
    Object_14346F3D0_2 tLocal6;
    tLocal6 = *(Object_14346F3D0_2*)sub_0000000143451F40(pLocal5, pArg3);
    sub_00000001434251B0(&tLocal2, &tLocal6, &nLocal3);
    if (sub_0000000143468F30(nLocal3))
    {
        int nLocal7 = -1;
        sub_0000000143424FA0(&tLocal2);
        return nLocal7;
    }
    char* pLocal8 = (char*)sub_0000000143425350(&tLocal2);
    int nLocal9 = nLocal1 >> 28;
    while (*pLocal8 && nLocal1 != -1 && (nLocal9 == 2 || nLocal9 == 5 || nLocal9 == 4 || nLocal9 == 8 || nLocal9 == 9))
    {
        char* pLocal10 = (char*)sub_0000000140AD1FB0(pLocal8, 47);
        if (pLocal10)
        {
            *pLocal10 = 0;
            ++pLocal10;
        }
        else
            pLocal10 = (char*)sub_0000000140AD1FB0(pLocal8, 0);
        char* pLocal11 = pLocal8;
        int nLocal12;
        nLocal1 = (unsigned int)sub_000000014349FFB0(pArg1, nLocal1, &nLocal12, (void**)(&pLocal11));
        nLocal9 = nLocal1 >> 28;
        pLocal8 = pLocal10;
    }
    if (*pLocal8)
    {
        int nLocal13 = -1;
        sub_0000000143424FA0(&tLocal2);
        return nLocal13;
    }
    unsigned int nLocal14 = nLocal1;
    sub_0000000143424FA0(&tLocal2);
    return nLocal14;
}
