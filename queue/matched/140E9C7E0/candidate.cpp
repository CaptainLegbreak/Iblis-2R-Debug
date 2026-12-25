// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E9C7E0;
struct Object_140E9C7E0_1;
struct Object_140E9C7E0
{
    void* p00;                          // 0x00
};
struct Object_140E9C7E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000140696260(void*, void*, void*);   // 0x0000000140696260
void sub_0000000140696490(void*, void*);   // 0x0000000140696490
void* sub_0000000140E9BBE0(void*);   // 0x0000000140E9BBE0

// 0x0000000140E9C7E0
void* sub_0000000140E9C7E0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    sub_0000000140696490(pArg1, &nLocal1);
    Object_140E9C7E0* pLocal2 = (Object_140E9C7E0*)pArg2;
    Object_140E9C7E0_1* pLocal3 = (Object_140E9C7E0_1*)pLocal2->p00;
    while (pLocal3)
    {
        if (sub_0000000140696260(&nLocal1, pArg3, sub_0000000140E9BBE0(&pLocal3->n08)))
        {
            break;
        }
        pLocal2 = (Object_140E9C7E0*)pLocal3;
        pLocal3 = (Object_140E9C7E0_1*)pLocal2->p00;
    }
    return pLocal2;
}
