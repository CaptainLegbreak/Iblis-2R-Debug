// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886640;
struct Object_14385CE00;
struct Object_14385C6B0;
struct Object_14385C6B0_1;
struct Object_14385C6B0_2;
struct Object_14385C6B0
{
    Object_14385C6B0_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_14385C6B0_1
{
    void* _unk0x00[3];
};
struct Object_14385C6B0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void* sub_0000000140886640(Object_140886640*, void*, unsigned char);   // 0x0000000140886640
void sub_0000000140887180(void*);   // 0x0000000140887180
bool sub_0000000140887660(void*);   // 0x0000000140887660
void* sub_000000014088BF10(void*);   // 0x000000014088BF10
void setstate_14088C740(void*, int, unsigned char);   // 0x000000014088C740
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014385CE00(Object_14385CE00*, void*, void*);   // 0x000000014385CE00

// 0x000000014385C6B0
void* sub_000000014385C6B0(Object_14385C6B0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal2 = 0;
    pArg1->p08 = 0;
    Object_14385C6B0_1 tLocal3;
    sub_0000000140886640((Object_140886640*)(&tLocal3), pArg1, 1);
    if (sub_0000000140887660(&tLocal3) && (long long)pArg3 > 0)
    {
        void* pLocal4 = sub_000000014385CE00((Object_14385CE00*)sub_000000014088BF10(&((char*)pArg1)[pArg1->p00->n04]), pArg2, pArg3);
        pArg1->p08 = pLocal4;
        if (pLocal4 != pArg3)
        {
            nLocal2 |= 3;
        }
    }
    setstate_14088C740(&((char*)pArg1)[pArg1->p00->n04], nLocal2, 0);
    void* pLocal1 = pArg1;
    sub_0000000140887180(&tLocal3);
    return pLocal1;
}
