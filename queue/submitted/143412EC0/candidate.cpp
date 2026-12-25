// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143412EC0)(void*, void*, int, void*, int, void*);
struct Object_143412EC0;
struct Object_143412EC0
{
    short an00[1];                          // 0x00
    char _unk0x02[0x25E];
};

int sub_0000000143403A10(void*);   // 0x0000000143403A10
void* sub_0000000143405170(void*, void*, int);   // 0x0000000143405170
int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
char sub_0000000143415940(int);   // 0x0000000143415940
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143412EC0
int sub_0000000143412EC0(void* pArg1, Object_143412EC0* pArg2, int nArg3, Object_143412EC0* pArg4, int nArg5, Fn_143412EC0 pArg6, int* pArg7)
{
    if (sub_0000000143415940(*pArg7))
        return 0;
    if (nArg3 < 0 || !pArg2 && nArg3 > 0 || !pArg4 || nArg5 < -1)
    {
        *pArg7 = 1;
        return 0;
    }
    if (nArg5 == -1)
        nArg5 = sub_0000000143403A10(pArg4);
    Object_143412EC0 tLocal1;
    Object_143412EC0* pLocal2;
    if (pArg2 && (pArg4 >= pArg2 && (void*)pArg4 < (void*)(&pArg2->an00[nArg3]) || pArg2 >= pArg4 && (void*)pArg2 < (void*)(&pArg4->an00[nArg5])))
    {
        if (nArg3 <= 300)
            pLocal2 = &tLocal1;
        else
        {
            pLocal2 = (Object_143412EC0*)sub_000000014533DA20((void*)(long long)(nArg3 << 1));
            if (!pLocal2)
            {
                *pArg7 = 7;
                return 0;
            }
        }
    }
    else
        pLocal2 = pArg2;
    int nLocal3 = pArg6(pArg1, pLocal2, nArg3, pArg4, nArg5, pArg7);
    if (pLocal2 != pArg2)
    {
        if (nLocal3 > 0)
        {
            int nLocal4 = nLocal3 <= nArg3 ? nLocal3 : nArg3;
            if (nLocal4 > 0)
                sub_0000000143405170(pArg2, pLocal2, nLocal4);
        }
        if (pLocal2 != &tLocal1)
            sub_000000014533DB30(pLocal2);
    }
    return sub_00000001434064F0(pArg2, nArg3, nLocal3, pArg7);
}
