// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14534C6C0)(void*, void*, void*);
struct Object_14534C6C0;
struct Object_14534C860;
struct Object_14534C6C0
{
    char _unk0x00[0x20];
    Fn_14534C6C0 p20;                       // 0x20
};

void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80
void* sub_000000014534C860(Object_14534C860**, int);   // 0x000000014534C860

// 0x000000014534C6C0
void* sub_000000014534C6C0(Object_14534C6C0* pArg1, int* pArg2, int* pArg3)
{
    if (pArg1->p20)
    {
        void* pLocal1 = pArg1->p20(pArg1, pArg2, pArg3);
        if (!pLocal1)
            return nullptr;
        void* pLocal2 = sub_000000014534C860((Object_14534C860**)pArg1, *pArg2 + 1);
        if (!pLocal2)
        {
            *pArg3 = 7;
            return nullptr;
        }
        sub_000000014533DD80((unsigned short*)pLocal1, (unsigned char*)pLocal2, *pArg2 + 1);
        return pLocal2;
    }
    else
    {
        *pArg3 = 16;
        return nullptr;
    }
}
