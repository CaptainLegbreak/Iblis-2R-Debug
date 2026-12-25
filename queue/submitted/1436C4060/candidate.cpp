// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C4060;
struct Object_1436C4060_1;
struct Object_1436C4060
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1436C4060_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};

bool sub_00000001436C3F30(void*);   // 0x00000001436C3F30
int sub_00000001436E3340(void*, int, void*, void*);   // 0x00000001436E3340

// 0x00000001436C4060
bool sub_00000001436C4060(Object_1436C4060_1* pArg1, void* pArg2)
{
    Object_1436C4060* pLocal1 = (Object_1436C4060*)pArg2;
    pLocal1->n08 = 0;
    if (sub_00000001436C3F30(pArg1))
    {
        void* pLocal2 = pArg1->p08;
        void* pLocal3 = &((char*)pLocal2)[pArg1->n10];
        int nLocal4 = pLocal1->n10 - 1 - pLocal1->n0C;
        pLocal1->n08 = sub_00000001436E3340(pLocal1->p00, nLocal4, pLocal2, pLocal3);
        ++pLocal1->n0C;
    }
    return (!pLocal1->n08) == false ? 0 : 1;
}
