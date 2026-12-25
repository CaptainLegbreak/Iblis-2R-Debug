// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14534C5F0)(void*, void*, void*);
struct Object_14534C5F0;
struct Object_14534C860;
struct Object_14534C5F0
{
    char _unk0x00[0x28];
    Fn_14534C5F0 p28;                       // 0x28
};

void sub_000000014533DCE0(void*, void*, int);   // 0x000000014533DCE0
void* sub_000000014534C860(Object_14534C860**, int);   // 0x000000014534C860

// 0x000000014534C5F0
void* sub_000000014534C5F0(Object_14534C5F0* pArg1, int* pArg2, int* pArg3)
{
    void* pLocal1 = nullptr;
    int nLocal2 = 0;
    if (pArg1->p28)
    {
        void* pLocal3 = pArg1->p28(pArg1, &nLocal2, pArg3);
        if (pLocal3)
        {
            pLocal1 = sub_000000014534C860((Object_14534C860**)pArg1, (int)((long long)(nLocal2 + 1) << 1));
            if (!pLocal1)
                *pArg3 = 7;
            else
                sub_000000014533DCE0(pLocal3, pLocal1, nLocal2 + 1);
        }
    }
    else
        *pArg3 = 16;
    if (pArg2)
        *pArg2 = nLocal2;
    return pLocal1;
}
