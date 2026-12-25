// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>
#include <intrin.h>

typedef struct Object_143421A90 Object_143421A90;
typedef struct Object_143421A90_1 Object_143421A90_1;
typedef struct Object_143421A90_2 Object_143421A90_2;
typedef struct Object_143421A90_3 Object_143421A90_3;
typedef struct Object_143422880 Object_143422880;
typedef struct Object_14345BFD0 Object_14345BFD0;
struct Object_143421A90_3
{
    void* _unk0x00[2];
};
struct Object_143421A90_2
{
    void* _unk0x00[2];
};
struct Object_143421A90_1
{
    void* _unk0x00[2];
};
struct Object_143421A90
{
    void* _unk0x00[2];
};
struct Object_14345BFD0
{
    char _unk0x00[0x40];
};
struct Object_143422880
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    void* pD0;                              // 0xD0
};

extern char g_00000001481D8C70[];   // 0x00000001481D8C70
void* sub_0000000140C5D640(void*);   // 0x0000000140C5D640
char sub_0000000143421720(int);   // 0x0000000143421720
void sub_0000000143422880(Object_143422880*);   // 0x0000000143422880
void sub_0000000143422A10(void*, void*, char);   // 0x0000000143422A10
void* sub_0000000143424D20(void*, void*, int, void*);   // 0x0000000143424D20
void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
void* sub_00000001434251B0(void*, void*, void*);   // 0x00000001434251B0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143451F40(void*, void*);   // 0x0000000143451F40
void* sub_000000014345BFD0(Object_14345BFD0*, unsigned char, void*);   // 0x000000014345BFD0
void sub_000000014345C080(void*, void*, int, void*);   // 0x000000014345C080

// 0x0000000143421A90
void* sub_0000000143421A90(Object_143422880* pArg1, void* pArg2, void* pArg3, char* pArg4, void* pArg5)
{
    Object_14345BFD0 tLocal1;
    Object_143421A90 tLocal2;
    Object_143421A90_1 tLocal3;
    Object_143421A90_2 tLocal4;
    Object_143421A90_3 tLocal5;
    Object_143421A90* pLocal6;
    void* pLocal7;
    Object_143421A90_1* pLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    __stosb((unsigned char*)pArg1, 0, 8);
    sub_0000000140C5D640(pArg1);
    pArg1->p00 = g_00000001481D8C70;
    pArg1->p28 = &pArg1->n30;
    pArg1->pD0 = 0;
    if (!pArg2 && !pArg3 && !pArg4)
    {
        sub_0000000143422A10(pArg1, 0, 0);
        goto Label50;
    }
    nLocal12 = 0;
    nLocal13 = 0;
    nLocal10 = 0;
    nLocal11 = 0;
    nLocal14 = 0;
    nLocal9 = 0;
    if (pArg2)
    {
        nLocal10 = strlen((const char*)pArg2);
        if (nLocal10 < 0 || nLocal10 > 0x15555555)
        {
            sub_0000000143422880(pArg1);
            goto Label50;
        }
        nLocal13 = nLocal10;
    }
    sub_0000000143424D20(&tLocal1, pArg2, nLocal10, &nLocal12);
    if (pArg3)
    {
        nLocal11 = strlen((const char*)pArg3);
        if (nLocal11 < 0 || nLocal11 > 0x15555555)
        {
            sub_0000000143422880(pArg1);
            sub_0000000143424FA0(&tLocal1);
            goto Label50;
        }
        nLocal13 += nLocal11;
    }
    if (pArg4)
    {
        while (pArg4[0] == 95)
        {
            ++pArg4;
        }
        nLocal14 = strlen(pArg4);
        if (nLocal14 < 0 || nLocal14 > 0x15555555)
        {
            sub_0000000143422880(pArg1);
            sub_0000000143424FA0(&tLocal1);
            goto Label50;
        }
        while (nLocal14 > 1 && pArg4[nLocal14 - 1] == 95)
        {
            --nLocal14;
        }
    }
    if (nLocal14 > 0)
        nLocal13 += nLocal14;
    if (nLocal14 > 0)
        nLocal13 += 2;
    else if (nLocal11 > 0)
        ++nLocal13;
    if (pArg5)
    {
        nLocal9 = strlen((const char*)pArg5);
        if (nLocal9 < 0 || nLocal9 > 0x15555555)
        {
            sub_0000000143422880(pArg1);
            sub_0000000143424FA0(&tLocal1);
            goto Label50;
        }
        nLocal13 = nLocal13 + nLocal9 + 1;
    }
    if (nLocal14 != 0 || nLocal11 != 0)
        sub_000000014345BFD0(&tLocal1, 95, &nLocal12);
    if (nLocal11 != 0)
    {
        pLocal8 = &tLocal3;
        tLocal5 = *(Object_143421A90_3*)sub_0000000143451F40(pLocal8, pArg3);
        sub_00000001434251B0(&tLocal1, &tLocal5, &nLocal12);
    }
    if (nLocal14 != 0)
    {
        pLocal7 = sub_000000014345BFD0(&tLocal1, 95, &nLocal12);
        sub_000000014345C080(pLocal7, pArg4, nLocal14, &nLocal12);
    }
    if (nLocal9 != 0)
    {
        if (strchr((const char*)pArg5, 61))
            sub_000000014345BFD0(&tLocal1, 64, &nLocal12);
        else
        {
            sub_000000014345BFD0(&tLocal1, 95, &nLocal12);
            if (nLocal14 == 0)
                sub_000000014345BFD0(&tLocal1, 95, &nLocal12);
        }
        pLocal6 = &tLocal2;
        tLocal4 = *(Object_143421A90_2*)sub_0000000143451F40(pLocal6, pArg5);
        sub_00000001434251B0(&tLocal1, &tLocal4, &nLocal12);
    }
    if (sub_0000000143421720(nLocal12))
    {
        sub_0000000143422880(pArg1);
        sub_0000000143424FA0(&tLocal1);
        goto Label50;
    }
    sub_0000000143422A10(pArg1, sub_0000000143425350(&tLocal1), 0);
    sub_0000000143424FA0(&tLocal1);
Label50:
    return pArg1;
}
