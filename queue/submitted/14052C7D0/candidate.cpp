// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FF7F0;
struct Object_14052C7D0;
struct Object_14052C7D0_1;
struct Object_14052C7D0_2;
struct Object_14052C7D0_3;
struct Object_14052C7D0
{
    void* p00;                          // 0x00
};
struct Object_14052C7D0_1
{
    void* _unk0x00[2];
};
struct Object_14052C7D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052C7D0_3
{
    float f00;                          // 0x00
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
bool sub_0000000140533860(void*, void*);   // 0x0000000140533860
float sub_0000000140533A80(void*, void*);   // 0x0000000140533A80

// 0x000000014052C7D0
bool sub_000000014052C7D0(void* pArg1, void* pArg2, Object_14052C7D0_3* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14052C7D0_1 tLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_14052C7D0*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal4)))->p00))
    {
        unsigned char nLocal5;
        if (!sub_0000000140533860(&nLocal5, &((Object_14052C7D0_2*)sub_00000001403574D0(&pLocal1))->n10))
        {
            if (!nArg4)
            {
                pArg3->f00 = 0.0f;
            }
            return false;
        }
        bool nLocal6;
        pArg3->f00 = sub_0000000140533A80(&nLocal6, &((Object_14052C7D0_2*)sub_00000001403574D0(&pLocal1))->n10);
        return true;
    }
    if (!nArg4)
    {
        pArg3->f00 = 0.0f;
    }
    return false;
}
