// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376FD40;
struct Object_14376FD40
{
    void* p00;                          // 0x00
};

void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
int sub_00000001437B8610(void*, void*, int, void*);   // 0x00000001437B8610

// 0x000000014376FD40
int sub_000000014376FD40(void* pArg1, Object_14376FD40* pArg2, int nArg3)
{
    void* pLocal2 = sub_00000001433B29D0(pArg1);
    void* pLocal3;
    int nLocal1 = sub_00000001437B8610(pLocal2, &pLocal3, nArg3, 0);
    if (pArg2)
    {
        pArg2->p00 = (void*)((long long)((char*)pLocal3 - (char*)pLocal2) >> 1);
    }
    return nLocal1;
}
