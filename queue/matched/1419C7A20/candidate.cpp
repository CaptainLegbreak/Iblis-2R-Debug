// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035E1B0;
struct Object_1403FF7F0;
struct Object_1419C7A20;
struct Object_1419C7A20_1;
struct Object_1419C7A20_2;
struct Object_1419C7A20
{
    void* p00;                          // 0x00
};
struct Object_1419C7A20_1
{
    void* _unk0x00[2];
};
struct Object_1419C7A20_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x00000001419C7A20
bool sub_00000001419C7A20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    Object_1419C7A20_1 tLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_1419C7A20*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal4)))->p00))
    {
        int nLocal5 = sub_0000000140362420(pArg3, pArg4, (void*)"%s", sub_000000014035E1B0((Object_14035E1B0*)(&((Object_1419C7A20_2*)sub_00000001403574D0(&pLocal1))->n10)));
        return nLocal5 != 0;
    }
    if (!nArg5)
    {
        ((unsigned char*)pArg3)[0] = 0;
    }
    return false;
}
