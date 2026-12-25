// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886640;
struct UNIT;
struct Object_14385CF10;
struct Object_14385CF10_1;
struct Object_14385CF10_2;
struct Object_14385CF10
{
    void* _unk0x00[2];
};
struct Object_14385CF10_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14385CF10_2
{
    Object_14385CF10_1* p00;            // 0x00
};

void Library_140885F00(void*, void*);   // 0x0000000140885F00
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_0000000140886640(Object_140886640*, void*, unsigned char);   // 0x0000000140886640
void* sub_0000000140887180(void*);   // 0x0000000140887180
// iblis: differs the result is used here
bool sub_000000014088B0C0(UNIT*);   // 0x000000014088B0C0
void* sub_000000014088BF10(void*);   // 0x000000014088BF10
void* sub_000000014385C550(void*, void*, void*, int, int);   // 0x000000014385C550

// 0x000000014385CF10
void* sub_000000014385CF10(Object_14385CF10_2* pArg1, void* pArg2)
{
    Object_14385CF10 tLocal1;
    sub_0000000140886640((Object_140886640*)(&tLocal1), pArg1, 1);
    if (!sub_000000014088B0C0((UNIT*)(&((char*)pArg1)[pArg1->p00->n04])))
    {
        sub_000000014385C550(sub_000000014088BF10(&((char*)pArg1)[pArg1->p00->n04]), pArg2, 0, 1, 1);
        sub_0000000140887180(&tLocal1);
        return pArg2;
    }
    else
    {
        Library_140885F00(pArg2, (void*)0xFFFFFFFFFFFFFFFFULL);
        sub_0000000140887180(&tLocal1);
        return pArg2;
    }
    return sub_0000000140887180(&tLocal1);
}
